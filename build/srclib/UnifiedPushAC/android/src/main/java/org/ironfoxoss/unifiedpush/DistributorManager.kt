/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.app.Activity
import android.content.Context
import org.ironfoxoss.unifiedpush.PushScope

/**
 * Interface with functions to interact with an UnifiedPush distributor
 */
interface DistributorManager {
  /**
   * Check if the distributor is still installed
   */
  fun isAvailable(context: Context): Boolean

  /**
   * Register [scope] with [appServerKey]
   */
  fun registerScope(context: Context, scope: PushScope, appServerKey: String?)

  /**
   * Unregister [scope]
   */
  fun unregisterScope(context: Context, scope: PushScope)

  /**
   * Register a default instance, may be useful when we are linked to a distributor
   * but we don't have any active subscription yet
   */
  fun registerDefaultRegistration(context: Context)

  /**
   * Use user default UnifiedPush distributor, then call [callback].
   *
   * The callback is called with `true` if we have successfully
   * selected a distributor.
   *
   * If [UnifiedPushProcessor] is already initialized, the user have toggling off/on
   * UnifiedPush, we register all known instances to the new distributor
   */
  fun useDefaultDistributor(activity: Activity, callback: (Boolean) -> Unit)

  /**
   * Ask user UnifiedPush distributor, then call [callback].
   *
   * The callback is called with `true` if we have successfully
   * selected a distributor.
   *
   * If [UnifiedPushProcessor] is already initialized, the user have toggling off/on
   * UnifiedPush, we register all known instances to the new distributor
   */
  fun pickDistributor(activity: Activity, callback: (Boolean) -> Unit)

  /**
   * Remove current distributor
   */
  fun removeCurrentDistributor(context: Context)
}
