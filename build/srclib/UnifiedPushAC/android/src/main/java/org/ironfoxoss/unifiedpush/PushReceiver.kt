/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.content.Context
import android.content.Intent
import org.unifiedpush.android.connector.FailedReason
import org.unifiedpush.android.connector.MessagingReceiver
import org.unifiedpush.android.connector.data.PushEndpoint
import org.unifiedpush.android.connector.data.PushMessage

/**
 * Implementation of UnifiedPush [MessagingReceiver]
 */
class PushReceiver : MessagingReceiver() {
  override fun onMessage(context: Context, message: PushMessage, instance: String) {
    UnifiedPushProcessor.requireInstance.onMessage(
      scope = instance,
      message = message,
    )
  }

  override fun onNewEndpoint(context: Context, endpoint: PushEndpoint, instance: String) {
    UnifiedPushProcessor.requireInstance.onNewEndpoint(
      scope = instance,
      newEndpoint = endpoint,
    )
  }

  override fun onRegistrationFailed(context: Context, reason: FailedReason, instance: String) {
    UnifiedPushProcessor.requireInstance.onError(reason.toPushError())
  }

  override fun onUnregistered(context: Context, instance: String) {
    UnifiedPushProcessor.requireInstance.onUnregistered(scope = instance)
  }

  override fun onReceive(context: Context, intent: Intent) {
    UnifiedPushProcessor.requireInstance.withCoroutine {
        super.onReceive(context, intent)
    }
  }

  private fun FailedReason.toPushError(): PushError {
    return when (this) {
      FailedReason.NETWORK -> PushError.Network("Push Service needs network to register")
      FailedReason.INTERNAL_ERROR -> PushError.ServiceUnavailable("Unknown error")
      FailedReason.ACTION_REQUIRED -> PushError.ServiceUnavailable("Push Service waits for a user action")
      FailedReason.VAPID_REQUIRED -> PushError.Registration("Push Service requires VAPID")
    }
  }
}
