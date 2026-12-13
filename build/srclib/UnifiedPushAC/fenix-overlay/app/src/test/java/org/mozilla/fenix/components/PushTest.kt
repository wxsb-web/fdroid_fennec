package org.mozilla.fenix.components

import androidx.test.ext.junit.runners.AndroidJUnit4
import kotlinx.coroutines.test.runTest
import mozilla.components.feature.push.AutoPushFeature
import mozilla.components.support.base.android.NotificationsDelegate
import mozilla.components.support.test.any
import mozilla.components.support.test.eq
import mozilla.components.support.test.mock
import mozilla.components.support.test.robolectric.testContext
import mozilla.components.support.test.whenever
import org.ironfoxoss.unifiedpush.PushScope
import org.ironfoxoss.unifiedpush.UnifiedPushFeature
import org.junit.Assert.assertFalse
import org.junit.Assert.assertTrue
import org.junit.Test
import org.junit.runner.RunWith
import org.mockito.Mockito.verify
import org.mockito.ArgumentMatchers.anyInt
import org.mozilla.fenix.helpers.perf.TestStrictModeManager

@RunWith(AndroidJUnit4::class)
class PushTest {

  @Test
  fun `UnifiedPush feature is disabled when the distributor is uninstalled, and a notification is shown`() = runTest {
    val notificationsDelegate = mock<NotificationsDelegate>()
    val unifiedPushFeature = mock<UnifiedPushFeature>()
    // The distributor isn't available anymore
    whenever(unifiedPushFeature.isAvailable(any())).thenReturn(false)
    val settings = testContext.settings()
    settings.useUnifiedPush = true
    assertTrue(settings.useUnifiedPush)
    Push(
      testContext,
      strictMode = TestStrictModeManager(),
      notificationsDelegate = notificationsDelegate,
      iUnifiedPushFeature = unifiedPushFeature
    ).feature
    assertFalse(settings.useUnifiedPush)
    verify(notificationsDelegate).notify(any(), anyInt(), any(), any(), any(), eq(false))
  }

  @Test
  fun `AutoPush subscriptions are migrated to UnifiedPush when UnifiedPush is enabled`() = runTest {
    val unifiedPushFeature = mock<UnifiedPushFeature>()
    val autoPushFeature = mock<AutoPushFeature>()
    whenever(unifiedPushFeature.isAvailable(any())).thenReturn(true)
    whenever(autoPushFeature.forEachScopes(any())).then { i ->
      i.getArgument<(PushScope, String?) -> Unit>(0)("test", "test")
    }
    val settings = testContext.settings()
    // UnifiedPush is enabled
    settings.useUnifiedPush = true
    assertTrue(settings.useUnifiedPush)
    Push(
      testContext,
      strictMode = TestStrictModeManager(),
      notificationsDelegate = mock(),
      iUnifiedPushFeature = unifiedPushFeature,
      iAutoPushFeature = autoPushFeature
    ).feature
    verify(autoPushFeature).forEachScopes(any())
    verify(autoPushFeature).shutdown()
    verify(unifiedPushFeature).subscribe(eq("test"), eq("test"), any(), any())
  }

  @Test
  fun `UnifiedPush subscriptions are migrated to AutoPush when UnifiedPush is disabled`() = runTest {
    val unifiedPushFeature = mock<UnifiedPushFeature>()
    val autoPushFeature = mock<AutoPushFeature>()
    whenever(unifiedPushFeature.forEachScopes(any())).then { i ->
      i.getArgument<(PushScope, String?) -> Unit>(0)("test", "test")
    }
    val settings = testContext.settings()
    // UnifiedPush is disabled
    settings.useUnifiedPush = false
    assertFalse(settings.useUnifiedPush)
    Push(
      testContext,
      strictMode = TestStrictModeManager(),
      notificationsDelegate = mock(),
      iUnifiedPushFeature = unifiedPushFeature,
      iAutoPushFeature = autoPushFeature
    ).feature
    verify(unifiedPushFeature).forEachScopes(any())
    verify(unifiedPushFeature).shutdown()
    verify(autoPushFeature).subscribe(eq("test"), eq("test"), any(), any())
  }
}
