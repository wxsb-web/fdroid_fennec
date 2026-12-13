/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.database.SQLException
import androidx.lifecycle.Lifecycle
import androidx.lifecycle.LifecycleOwner
import androidx.test.ext.junit.runners.AndroidJUnit4
import kotlinx.coroutines.ExperimentalCoroutinesApi
import kotlinx.coroutines.delay
import mozilla.components.support.test.any
import mozilla.components.support.test.mock
import mozilla.components.support.test.robolectric.testContext
import mozilla.components.support.test.rule.MainCoroutineRule
import mozilla.components.support.test.rule.runTestOnMain
import mozilla.components.support.test.whenever
import org.junit.Assert.assertEquals
import org.junit.Assert.assertFalse
import org.junit.Assert.assertNull
import org.junit.Assert.assertTrue
import org.junit.Rule
import org.junit.Test
import org.junit.runner.RunWith
import org.mockito.ArgumentMatchers.anyString
import org.mockito.Mockito.never
import org.mockito.Mockito.verify
import org.unifiedpush.android.connector.data.PublicKeySet
import org.unifiedpush.android.connector.data.PushEndpoint
import org.unifiedpush.android.connector.data.PushMessage
import kotlin.time.Duration.Companion.milliseconds

@ExperimentalCoroutinesApi
@RunWith(AndroidJUnit4::class)
class UnifiedPushFeatureTest {
  @get:Rule
  val coroutinesTestRule = MainCoroutineRule()

  private val db: SubscriptionsDB = mock()
  private val up: DistributorManager = mock()

  @Test
  fun `initialize registers known scopes`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      up = up,
    )
    val scope = "testScope"
    whenever(db.listSubscriptions()).thenReturn(
      listOf(
        SubscriptionsDB.Subscription(
          scope = scope,
          endpoint = "endpoint",
          publicKey = "pub",
          authKey = "auth",
          appServerKey = null,
        ),
      ),
    )

    feature.initialize()
    verify(up).registerScope(testContext, scope, null)
  }

  @Test
  fun `shutdown removes and unsubscribes all, reset UnifiedPushProcessor`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      up = up,
    )
    feature.shutdown()
    verify(db).removeAll()
    verify(up).removeCurrentDistributor(testContext)
    assertFalse(UnifiedPushProcessor.isInit)
  }

  @Test
  fun `onNewEndpoint updates db`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    feature.onNewEndpoint("scope", PushEndpoint("url", PublicKeySet("pub", "auth"), temporary = false))
    verify(db).updateEndpoint("scope", "url", "pub", "auth")
  }

  @Test
  fun `onMessage notifies observers`() = runTestOnMain {
    val message: PushMessage = mock()
    val owner: LifecycleOwner = mock()
    val lifecycle: Lifecycle = mock()
    val observer: PushObserver = mock()
    whenever(owner.lifecycle).thenReturn(lifecycle)
    whenever(lifecycle.currentState).thenReturn(Lifecycle.State.STARTED)
    whenever(message.decrypted)
      .thenReturn(false) // If we can't decrypt, we shouldn't notify observers.
      .thenReturn(true)
    val mockContent = "test".toByteArray()
    val scope = "testScope"
    whenever(message.content).thenReturn(mockContent)

    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )

    feature.register(observer)

    // First we receive a message that can't be decrypted
    feature.onMessage(scope, message)
    verify(observer, never()).onMessageReceived("testScope", mockContent)

    // Then we receive a message that is decrypted
    feature.onMessage(scope, message)
    verify(observer).onMessageReceived("testScope", mockContent)
  }

  @Test
  fun `subscribe calls UnifiedPush register`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      up = up,
    )

    val scope1 = "testScope1"
    val scope2 = "testScope2"
    val vapid = "vapid"
    feature.subscribe(scope = scope1, appServerKey = vapid)
    verify(db).add(any())
    verify(up).registerScope(testContext, scope1, vapid)
    feature.subscribe(scope = scope2)
    verify(up).registerScope(testContext, scope2, null)
  }

  @Test
  fun `subscribe with new endpoint invokes error callback when it timeouts`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      timeoutSubscriptionCallback = 100.milliseconds,
    )
    var invoked = false
    var errorInvoked = false

    feature.subscribe(
      scope = "testScope",
      onSubscribeError = {
        errorInvoked = true
      },
      onSubscribe = {
        invoked = true
      },
    )

    delay(200)
    verify(db).add(any())
    assertFalse(invoked)
    assertTrue(errorInvoked)
  }

  @Test
  fun `subscribe invokes error callback on database exception`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    var invoked = false
    var errorInvoked = false

    whenever(db.add(any())).thenAnswer { throw SQLException("") }

    feature.subscribe(
      scope = "testScope",
      appServerKey = null,
      onSubscribeError = {
        errorInvoked = true
      },
      onSubscribe = {
        invoked = true
      },
    )

    assertFalse(invoked)
    assertTrue(errorInvoked)
  }

  @Test
  fun `unsubscribe removes scope, unregister, and call onUnsubscribe`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      up = up,
    )
    var invoked = false
    var errorInvoked = false
    val scope = "testScope"

    feature.unsubscribe(
      scope = scope,
      onUnsubscribeError = {
        errorInvoked = true
      },
      onUnsubscribe = {
        invoked = true
      },
    )

    verify(db).remove(anyString())
    verify(up).unregisterScope(testContext, scope)
    assertTrue(invoked)
    assertFalse(errorInvoked)
  }

  @Test
  fun `unsubscribe invokes error callback on database exception`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    var invoked = false
    var errorInvoked = false

    whenever(db.remove(anyString())).thenAnswer { throw SQLException("") }

    feature.unsubscribe(
      scope = "testScope",
      onUnsubscribeError = {
        errorInvoked = true
      },
      onUnsubscribe = {
        invoked = true
      },
    )

    assertFalse(invoked)
    assertTrue(errorInvoked)
  }

  @Test
  fun `getSubscription invokes block with null when there is no subscription`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    var invoked = false

    val scope = "testScope"
    whenever(db.getSubscription(scope, null)).thenReturn(null)

    feature.getSubscription(
      scope = scope,
      appServerKey = null,
    ) {
      invoked = it == null
    }

    assertTrue(invoked)
  }

  @Test
  fun `getSubscription invokes block when there is a subscription`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    var invoked = false

    val scope = "testScope"
    whenever(db.getSubscription(scope, null)).thenReturn(
      SubscriptionsDB.Subscription(
        scope = scope,
        endpoint = "endpoint",
        publicKey = "pub",
        authKey = "auth",
        appServerKey = null,
      ),
    )

    feature.getSubscription(
      scope = scope,
      appServerKey = null,
    ) {
      invoked = it != null
    }

    assertTrue(invoked)
  }

  @Test
  fun `new endpoint without pending subscribe notifies observers when it updates a subscription`() = runTestOnMain {
    val owner: LifecycleOwner = mock()
    val lifecycle: Lifecycle = mock()
    val observers: PushObserver = mock()
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    whenever(owner.lifecycle).thenReturn(lifecycle)
    whenever(lifecycle.currentState).thenReturn(Lifecycle.State.STARTED)
    // The registration is updated
    whenever(db.updateEndpoint(any(), any(), any(), any()))
      .thenReturn(false)
      .thenReturn(true)

    feature.register(observers)

    // When the new endpoint doesn't update the registration, observers should not be notified
    feature.onNewEndpoint("scope2", PushEndpoint("url", PublicKeySet("pub", "auth"), temporary = false))
    delay(400)
    verify(observers, never()).onSubscriptionChanged(any())

    // When the new endpoint updates the registration, observers should be notified
    feature.onNewEndpoint("scope2", PushEndpoint("url", PublicKeySet("pub", "auth"), temporary = false))
    delay(400)
    verify(observers).onSubscriptionChanged(any())
  }

  @Test
  fun `new endpoint with pending subscribe doesn't notify observers`() = runTestOnMain {
    val owner: LifecycleOwner = mock()
    val lifecycle: Lifecycle = mock()
    val observers: PushObserver = mock()
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
    )
    whenever(owner.lifecycle).thenReturn(lifecycle)
    whenever(lifecycle.currentState).thenReturn(Lifecycle.State.STARTED)
    // The registration is updated
    whenever(db.updateEndpoint(any(), any(), any(), any()))
      .thenReturn(true)

    feature.register(observers)

    // If there is no pending subscribe, observer is called
    feature.onNewEndpoint("scope1", PushEndpoint("url", PublicKeySet("pub", "auth"), temporary = false))
    delay(400)
    verify(observers).onSubscriptionChanged("scope1")

    // When we receive a new endpoint, with a pending subscribe, observers should not be notified
    feature.subscribe(
      scope = "scope2",
      appServerKey = null,
    )
    feature.onNewEndpoint("scope2", PushEndpoint("url", PublicKeySet("pub", "auth"), temporary = false))
    delay(400)
    verify(observers, never()).onSubscriptionChanged("scope2")
  }

  @Test
  fun `non-fatal distributor errors are ignored`() = runTestOnMain {
    val feature = UnifiedPushFeature(
      context = testContext,
      coroutineContext = coroutineContext,
      db = db,
      up = up,
    )

    whenever(up.registerScope(any(), any(), any())).thenAnswer { throw PushError.Network("test") }
    feature.subscribe("123") {}
    verify(up).registerScope(testContext, "123", null)

    // The error must not cancel the feature's scope: later requests are still processed
    feature.subscribe("456") {}
    verify(up).registerScope(testContext, "456", null)
  }

  @Test
  fun `transform db subscription to PushSubscription`() {
    val response = SubscriptionsDB.Subscription(
      "992a0f0542383f1ea5ef51b7cf4ae6c4",
      "https://mozilla.com",
      "123",
      "456",
      null,
    )
    val sub = response.toPushSubscription()

    assertEquals(response.endpoint, sub?.endpoint)
    assertEquals(response.authKey, sub?.authKey)
    assertEquals(response.publicKey, sub?.publicKey)
    assertEquals(response.scope, sub?.scope)
    assertNull(sub?.appServerKey)

    val sub2 = response.copy(appServerKey = "key").toPushSubscription()

    assertEquals("key", sub2?.appServerKey)
  }
}
