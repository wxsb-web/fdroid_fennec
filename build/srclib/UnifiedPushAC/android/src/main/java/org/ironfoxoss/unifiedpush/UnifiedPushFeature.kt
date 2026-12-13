/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.app.Activity
import android.content.Context
import android.database.SQLException
import kotlinx.coroutines.CoroutineExceptionHandler
import kotlinx.coroutines.CoroutineScope
import kotlinx.coroutines.SupervisorJob
import kotlinx.coroutines.asCoroutineDispatcher
import kotlinx.coroutines.delay
import kotlinx.coroutines.flow.MutableSharedFlow
import kotlinx.coroutines.flow.filter
import kotlinx.coroutines.flow.firstOrNull
import kotlinx.coroutines.flow.takeWhile
import kotlinx.coroutines.launch
import kotlinx.coroutines.plus
import kotlinx.coroutines.withTimeoutOrNull
import mozilla.components.support.base.log.logger.Logger
import mozilla.components.support.base.utils.NamedThreadFactory
import org.ironfoxoss.unifiedpush.AutoPushSubscription
import org.ironfoxoss.unifiedpush.PushScope
import org.ironfoxoss.unifiedpush.Pusher
import org.unifiedpush.android.connector.data.PushEndpoint
import org.unifiedpush.android.connector.data.PushMessage
import java.util.UUID
import java.util.concurrent.Executors
import java.util.concurrent.TimeoutException
import kotlin.coroutines.CoroutineContext
import kotlin.time.Duration
import kotlin.time.Duration.Companion.seconds

/**
 * Implementation of a [UnifiedPushProcessor] that should live as a singleton by being installed
 * in the Application's onCreate. It receives messages from UnifiedPush service and forwards them
 * to the web engine.
 *
 * Implementation of a [Pusher], that receives request from web engine and allow push event to be
 * Observable
 *
 * ```kotlin
 * class Application {
 *      override fun onCreate() {
 *          val feature = UnifiedPushFeature(context)
 *      }
 * }
 * ```
 *
 * Observe for subscription information changes for each registered scope, and for push messages:
 *
 * ```kotlin
 * feature.register(object: PushObserver {
 *     override fun onSubscriptionChanged(scope: PushScope) { }
 *     override fun onMessageReceived(scope: PushScope, message: ByteArray?) { }
 * })
 *
 * feature.subscribe("push_subscription_scope_id")
 * ```
 *
 * @param context the application [Context].
 * @param disableRateLimit to disable rate-limit logic.
 * @param coroutineContext An instance of [CoroutineContext] used for executing async push tasks.
 * @param timeoutSubscriptionCallback Duration until [subscribe] fail if it doesn't receive an endpoint
 * @param db [SubscriptionsDB] to track known subscription
 * @param up [DistributorManager] to interact with UnifiedPush distributor, default to [DefaultDistributorManager]
 */

@Suppress("LargeClass")
class UnifiedPushFeature(
  private val context: Context,
  override val disableRateLimit: Boolean = true,
  coroutineContext: CoroutineContext = Executors.newSingleThreadExecutor(
    NamedThreadFactory("UnifiedPushFeature"),
  ).asCoroutineDispatcher(),
  private val timeoutSubscriptionCallback: Duration = 5.seconds,
  private val db: SubscriptionsDB = SubscriptionsDB(context),
  private val up: DistributorManager = DefaultDistributorManager(),
) : UnifiedPushProcessor, Pusher() {
  private val logger = Logger("UnifiedPushFeature")
  private val coroutineScope = CoroutineScope(coroutineContext) + SupervisorJob() + exceptionHandler { onError(it) }
  private val subscriptionFlow = MutableSharedFlow<Pair<UUID, AutoPushSubscription>>()
  private val ackFlow = MutableSharedFlow<UUID>()

  init {
    UnifiedPushProcessor.install(this)
  }

  fun isAvailable(context: Context): Boolean {
    return up.isAvailable(context)
  }

  /**
   * Starts the push feature and initialization work needed. Register all known instances
   */
  override fun initialize() {
    coroutineScope.launch {
      registerKnownInstances(context)
    }
  }

  /**
   * Un-subscribes from all push message channels and reset [UnifiedPushProcessor].
   *
   * This should only be done on an account logout or app data deletion.
   */
  override fun shutdown() {
    coroutineScope.launch {
      db.removeAll()
      // Removes all instances and the distributor
      up.removeCurrentDistributor(context)
      // We can reset UnifiedPushProcessor, because we can't receive any push event anymore
      UnifiedPushProcessor.reset()
    }
  }

  /**
   * Run [block] with all registered [PushScope] and appServerKey
   */
  override fun forEachScopes(block: (PushScope, String?) -> Unit) {
    coroutineScope.launch {
      db.listSubscriptions().forEach { block(it.scope, it.appServerKey) }
    }
  }

  /**
   * New endpoint is received for [scope], notify the scope if any subscription parameter is updated
   */
  override fun onNewEndpoint(scope: PushScope, newEndpoint: PushEndpoint) {
    logger.info("Got new endpoint for $scope")
    val pubKeySet = newEndpoint.pubKeySet ?: run {
      logger.warn("Received push endpoint without public keys")
      return
    }
    val subscription = AutoPushSubscription(
      scope = scope,
      endpoint = newEndpoint.url,
      publicKey = pubKeySet.pubKey,
      authKey = pubKeySet.auth,
      appServerKey = null, // The VAPID key is retrieved by the subscriber if needed
    )
    val id = UUID.randomUUID()
    var waitAck = true
    // If a registration is updated, we notify observer, if a callback isn't already
    // registered for this scope
    if (db.updateEndpoint(
        scope,
        subscription.endpoint,
        subscription.publicKey,
        subscription.authKey,
      )
    ) {
      coroutineScope.launch {
        ackFlow
          .takeWhile { waitAck }
          .filter { it == id }
          .firstOrNull()
          ?: run {
            logger.info("Notifying about subscription change")
            notifyObservers { onSubscriptionChanged(scope) }
          }
      }
    }
    coroutineScope.launch {
      subscriptionFlow.emit(id to subscription)
      delay(100)
      waitAck = false
      ackFlow.emit(id)
    }
  }

  /**
   * A new push message has been received.
   * The message contains the decrypted payload as sent by the
   * application server.
   */
  override fun onMessage(scope: PushScope, message: PushMessage) {
    coroutineScope.launch {
      if (message.decrypted) {
        logger.info("New push message decrypted.")
        notifyObservers { onMessageReceived(scope, message.content) }
      } else {
        logger.warn("Couldn't decrypt push message.")
      }
    }
  }

  /**
   * An error has occurred during the registration.
   */
  override fun onError(error: PushError) {
    logger.error("${error.javaClass.simpleName} error: $error")
  }

  /**
   * The subscription has been removed from the distributor
   */
  override fun onUnregistered(scope: PushScope) {
    logger.info("Registration for $scope removed")
    coroutineScope.launch {
      db.removeEndpoint(scope)
    }
  }

  /**
   * Run [block] within the Processor coroutine scope
   */
  override fun withCoroutine(block: () -> Unit) {
    coroutineScope.launch {
      block()
    }
  }

  /**
   * Subscribes for push notifications and invokes the [onSubscribe] callback with the subscription information.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param appServerKey An optional key provided by the application server.
   * @param onSubscribeError The callback invoked with an [Exception] if the call does not successfully complete.
   * @param onSubscribe The callback invoked when a subscription for the [scope] is created.
   */
  override fun subscribe(
    scope: PushScope,
    appServerKey: String?,
    onSubscribeError: (Exception) -> Unit,
    onSubscribe: ((AutoPushSubscription) -> Unit),
  ) {
    coroutineScope.launch {
      try {
        db.add(
          SubscriptionsDB.Subscription(
            scope = scope,
            appServerKey = appServerKey,
          ),
        )
      } catch (e: SQLException) {
        onSubscribeError(e)
        return@launch
      }
      withTimeoutOrNull(timeoutSubscriptionCallback) {
        subscriptionFlow.filter { sub ->
          sub.second.scope == scope
        }.firstOrNull()
      }?.let { sub ->
        ackFlow.emit(sub.first)
        logger.info("Got a registration for the subscription")
        onSubscribe(sub.second.copy(appServerKey = appServerKey))
      } ?: run {
        logger.info("No registration received for the subscription")
        onSubscribeError(TimeoutException())
      }
    }
    coroutineScope.launch {
      up.registerScope(context, scope, appServerKey)
    }
  }

  /**
   * Un-subscribes from a valid subscription and invokes the [onUnsubscribe] callback with the result.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param onUnsubscribeError The callback invoked with an [Exception] if the call does not successfully complete.
   * @param onUnsubscribe The callback invoked when a subscription for the [scope] is removed.
   */
  override fun unsubscribe(
    scope: PushScope,
    onUnsubscribeError: (Exception) -> Unit,
    onUnsubscribe: (Boolean) -> Unit,
  ) {
    coroutineScope.launch {
      try {
        db.remove(scope)
        onUnsubscribe(true)
        up.unregisterScope(context, scope)
      } catch (e: SQLException) {
        onUnsubscribeError(e)
      }
    }
  }

  /**
   * Checks if a subscription for the [scope] already exists.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param appServerKey An optional key provided by the application server.
   * @param block The callback invoked when a subscription for the [scope] is found, otherwise null. Note: this will
   * not execute on the calls thread.
   */
  override fun getSubscription(
    scope: PushScope,
    appServerKey: String?,
    block: (AutoPushSubscription?) -> Unit,
  ) {
    coroutineScope.launch {
      block(db.getSubscription(scope, appServerKey)?.toPushSubscription())
    }
  }

  /**
   * Re-subscribe all known registrations
   */
  override fun renewRegistration() {
    logger.warn("Forcing registration renewal.")
    coroutineScope.launch {
      registerKnownInstances(context)
    }
  }

  private fun exceptionHandler(onError: (PushError) -> Unit) = CoroutineExceptionHandler { _, e ->
    when (e) {
      is SQLException,
      -> onError(PushError.DB(e, e.message.orEmpty()))
      else -> logger.warn("Internal error occurred in UnifiedPushFeature.", e)
    }
  }

  private fun registerKnownInstances(context: Context) {
    up.registerDefaultRegistration(context)
    db.listSubscriptions().forEach {
      up.registerScope(context, it.scope, it.appServerKey)
    }
  }

  /**
   * Use user default UnifiedPush distributor, then call [callback].
   *
   * The callback is called with `true` if we have successfully
   * selected a distributor.
   *
   * If [UnifiedPushProcessor] is already initialized, the user have toggling off/on
   * UnifiedPush, we register all known instances to the new distributor
   */
  fun useDefaultDistributor(activity: Activity, callback: (Boolean) -> Unit) {
    up.useDefaultDistributor(activity) { success ->
      if (success && UnifiedPushProcessor.isInit) {
        coroutineScope.launch {
          registerKnownInstances(context)
        }
      }
      callback(success)
    }
  }

  /**
   * Remove current UnifiedPush distributor
   */
  fun removeCurrentDistributor(context: Context) {
    up.removeCurrentDistributor(context)
  }
}

fun SubscriptionsDB.Subscription.toPushSubscription(): AutoPushSubscription? {
  if (endpoint == null || publicKey == null || authKey == null) {
    return null
  }
  return AutoPushSubscription(
    scope,
    endpoint,
    publicKey,
    authKey,
    appServerKey,
  )
}
