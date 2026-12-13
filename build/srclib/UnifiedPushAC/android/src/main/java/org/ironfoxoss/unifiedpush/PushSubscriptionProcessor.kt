/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

/**
 * A push subscriptions processor that handles (un)subscriptions for a given scope.
 */
interface PushSubscriptionProcessor {
  /**
   * Start the push processor and any service associated.
   */
  fun initialize()

  /**
   * Removes all push subscriptions from the device.
   */
  fun shutdown()

  /**
   * Requests the PushSubscriptionProcessor to renew its registration with its provider.
   */
  fun renewRegistration()

  /**
   * Run [block] with all registered [PushScope] and appServerKey
   */
  fun forEachScopes(block: (PushScope, String?) -> Unit)

  /**
   * Subscribes for push notifications and invokes the [onSubscribe] callback with the subscription information.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param appServerKey An optional key provided by the application server.
   * @param onSubscribeError The callback invoked with an [Exception] if the call does not successfully complete.
   * @param onSubscribe The callback invoked when a subscription for the [scope] is created.
   */
  fun subscribe(
    scope: PushScope,
    appServerKey: String? = null,
    onSubscribeError: (Exception) -> Unit = {},
    onSubscribe: ((AutoPushSubscription) -> Unit) = {},
  )

  /**
   * Un-subscribes from a valid subscription and invokes the [onUnsubscribe] callback with the result.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param onUnsubscribeError The callback invoked with an [Exception] if the call does not successfully complete.
   * @param onUnsubscribe The callback invoked when a subscription for the [scope] is removed.
   */
  fun unsubscribe(
    scope: PushScope,
    onUnsubscribeError: (Exception) -> Unit = {},
    onUnsubscribe: (Boolean) -> Unit = {},
  )

  /**
   * Checks if a subscription for the [scope] already exists.
   *
   * @param scope The subscription identifier which usually represents the website's URI.
   * @param appServerKey An optional key provided by the application server.
   * @param block The callback invoked when a subscription for the [scope] is found, otherwise null. Note: this will
   * not execute on the calls thread.
   */
  fun getSubscription(
    scope: PushScope,
    appServerKey: String? = null,
    block: (AutoPushSubscription?) -> Unit,
  )
}
