/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import org.ironfoxoss.unifiedpush.PushScope
import org.unifiedpush.android.connector.data.PushEndpoint
import org.unifiedpush.android.connector.data.PushMessage

/**
 * A push notification processor that handles subscription and new messages from the UnifiedPush Service.
 * Starting Push in the Application's onCreate is recommended.
 */
interface UnifiedPushProcessor {
  /**
   * New endpoint is received for [scope], notify the scope if any subscription parameter is updated
   */
  fun onNewEndpoint(scope: PushScope, newEndpoint: PushEndpoint)

  /**
   * A new push message has been received.
   * The message contains the decrypted payload as sent by the
   * application server.
   */
  fun onMessage(scope: PushScope, message: PushMessage)

  /**
   * An error has occurred during the registration.
   */
  fun onError(error: PushError)

  /**
   * The subscription has been removed from the distributor
   */
  fun onUnregistered(scope: PushScope)

  /**
   * Run [block] within the Processor coroutine scope
   */
  fun withCoroutine(block: ()->Unit)

  companion object {
    /**
     * Initialize and installs the UnifiedPushProcessor into the application.
     * This needs to be called in the application's onCreate before a push service has started.
     */
    fun install(processor: UnifiedPushProcessor) {
      instance = processor
    }

    val isInit: Boolean
      get() = instance != null

    @Volatile
    private var instance: UnifiedPushProcessor? = null

    internal fun reset() {
      instance = null
    }
    val requireInstance: UnifiedPushProcessor
      get() = instance ?: throw IllegalStateException(
        "You need to call UnifiedPushProcessor.install() on your Push instance from Application.onCreate().",
      )
  }
}

/**
 *  Various error types.
 */
sealed class PushError(override val message: String) : Exception() {
  data class Registration(override val message: String) : PushError(message)
  data class Network(override val message: String) : PushError(message)

  /**
   * @property cause Original exception from DB code.
   */
  data class DB(
    override val cause: Throwable?,
    override val message: String = cause?.message.orEmpty(),
  ) : PushError(message)
  data class ServiceUnavailable(override val message: String) : PushError(message)
}
