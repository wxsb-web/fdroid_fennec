/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

typealias AppServerKey = String
typealias PushScope = String

/**
 * The subscription information from the WebPush server that can be used to send push messages.
 */
data class AutoPushSubscription(
  val scope: PushScope,
  val endpoint: String,
  val publicKey: String,
  val authKey: String,
  val appServerKey: AppServerKey?,
)
