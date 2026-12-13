/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import mozilla.components.support.base.observer.Observable
import mozilla.components.support.base.observer.ObserverRegistry

/**
 * Push features implementing a [Pusher] handle registrations and messages from a Service,
 * They handle subscriptions for scopes, and are observers for update to these subscriptions.
 */
abstract class Pusher : PushSubscriptionProcessor, Observable<PushObserver> by ObserverRegistry() {
  /**
   * A flag to disable our rate-limit logic. This is useful when debugging.
   */
  abstract val disableRateLimit: Boolean
}
