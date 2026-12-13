package org.ironfoxoss.unifiedpush

import android.app.Notification
import android.app.NotificationChannel
import android.app.NotificationManager
import android.content.Context
import android.os.Build
import android.os.Build.VERSION.SDK_INT
import androidx.core.app.NotificationCompat
import androidx.core.content.getSystemService
import mozilla.components.support.base.ids.SharedIdsHelper
import mozilla.components.ui.icons.R as iconsR

@Suppress("LargeClass")
object UnifiedPushNotification {
  private const val NOTIFICATION_CHANNEL_ID = "unifiedpush.generic"

  fun getNotificationId(context: Context): Int {
    return SharedIdsHelper.getIdForTag(context, NOTIFICATION_CHANNEL_ID)
  }

  /**
   * Build the notification to be displayed when the push services have been uninstalled.
   */
  fun createMissingServiceNotification(
    context: Context,
  ): Notification {
    val channelId = ensureChannelExists(context)
    val title = context.getString(R.string.up_ac_title)
    val content = context.getString(R.string.up_ac_notification_text)

    return NotificationCompat.Builder(context, channelId)
      .setStyle(
        NotificationCompat.BigTextStyle()
          .bigText(content)
      )
      .setSmallIcon(iconsR.drawable.mozac_ic_warning_24)
      .setContentTitle(title)
      .setContentText(content)
      .setPriority(NotificationCompat.PRIORITY_DEFAULT)
      .build()
  }


  /**
   * Make sure a notification channel for download notification exists.
   *
   * Returns the channel id to be used for download notifications.
   */
  private fun ensureChannelExists(context: Context): String {
    if (SDK_INT >= Build.VERSION_CODES.O) {
      val notificationManager: NotificationManager = context.getSystemService()!!

      val channel = NotificationChannel(
        NOTIFICATION_CHANNEL_ID,
        context.applicationContext.getString(R.string.up_ac_title),
        NotificationManager.IMPORTANCE_DEFAULT,
      )

      notificationManager.createNotificationChannel(channel)
    }

    return NOTIFICATION_CHANNEL_ID
  }
}
