/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.app.Activity
import android.content.Context
import org.ironfoxoss.unifiedpush.PushScope
import org.unifiedpush.android.connector.UnifiedPush

/**
 * Default implementation of [DistributorManager]
 */
class DefaultDistributorManager : DistributorManager {
  /**
   * Check if the distributor is still installed
   *
   * If the distributor has been uninstalled, [UnifiedPushProcessor.onUnregistered] is called for
   * all known chanel
   */
  override fun isAvailable(context: Context): Boolean {
    return UnifiedPush.getAckDistributor(context) != null
  }

  /**
   * Register [scope] with [appServerKey]
   */
  override fun registerScope(context: Context, scope: PushScope, appServerKey: String?) {
    UnifiedPush.register(
      context,
      instance = scope,
      vapid = appServerKey,
      messageForDistributor = scope
    )
  }

  /**
   * Unregister [scope]
   */
  override fun unregisterScope(context: Context, scope: PushScope) {
    UnifiedPush.unregister(context, instance = scope)
  }

  /**
   * Register a default instance, may be useful when we are linked to a distributor
   * but we don't have any active subscription yet
   */
  override fun registerDefaultRegistration(context: Context) {
    UnifiedPush.register(
      context,
      messageForDistributor = "Default registration",
    )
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
  override fun useDefaultDistributor(activity: Activity, callback: (Boolean) -> Unit) {
    UnifiedPush.tryUseDefaultDistributor(activity, callback)
  }

  /**
   * Ask user UnifiedPush distributor, then call [callback].
   *
   * The callback is called with `true` if we have successfully
   * selected a distributor.
   *
   * If [UnifiedPushProcessor] is already initialized, the user have toggling off/on
   * UnifiedPush, we register all known instances to the new distributor
   */
  override fun pickDistributor(activity: Activity, callback: (Boolean) -> Unit) {
    UnifiedPush.tryPickDistributor(activity, callback)
  }

  /**
   * Remove current distributor
   */
  override fun removeCurrentDistributor(context: Context) {
    UnifiedPush.removeDistributor(context)
  }
}
