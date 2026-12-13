/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

/**
 * Observers that want to receive updates for new subscriptions and messages.
 */
interface PushObserver {
  /**
   * A subscription for the scope is available.
   */
  fun onSubscriptionChanged(scope: PushScope) = Unit

  /**
   * A messaged has been received for the [scope].
   */
  fun onMessageReceived(scope: PushScope, message: ByteArray?) = Unit
}
