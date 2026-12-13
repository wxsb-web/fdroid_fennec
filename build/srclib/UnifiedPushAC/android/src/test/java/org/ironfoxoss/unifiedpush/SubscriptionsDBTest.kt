/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import androidx.test.ext.junit.runners.AndroidJUnit4
import mozilla.components.support.test.robolectric.testContext
import org.junit.After
import org.junit.Assert.assertEquals
import org.junit.Assert.assertFalse
import org.junit.Assert.assertTrue
import org.junit.Before
import org.junit.Test
import org.junit.runner.RunWith

/**
 * Against the real SQLite database: [UnifiedPushFeatureTest] mocks it, and the
 * bind arguments of [SubscriptionsDB.updateEndpoint] are what decide whether a
 * changed registration reaches the browser.
 */
@RunWith(AndroidJUnit4::class)
class SubscriptionsDBTest {
  private lateinit var db: SubscriptionsDB

  @Before
  fun setUp() {
    testContext.deleteDatabase("feature_unifiedpush_subscriptions")
    db = SubscriptionsDB(testContext)
  }

  @After
  fun tearDown() {
    db.close()
  }

  private fun row() = db.getSubscription(SCOPE, null)!!

  @Test
  fun `a subscription without an endpoint is updated`() {
    db.add(SubscriptionsDB.Subscription(scope = SCOPE))

    assertTrue(db.updateEndpoint(SCOPE, ENDPOINT, PUB_KEY, AUTH))
    assertEquals(ENDPOINT, row().endpoint)
  }

  @Test
  fun `unchanged values do not update`() {
    db.add(SubscriptionsDB.Subscription(SCOPE, ENDPOINT, PUB_KEY, AUTH))

    assertFalse(db.updateEndpoint(SCOPE, ENDPOINT, PUB_KEY, AUTH))
  }

  @Test
  fun `a new endpoint replaces the stored one`() {
    db.add(SubscriptionsDB.Subscription(SCOPE, ENDPOINT, PUB_KEY, AUTH))

    assertTrue(db.updateEndpoint(SCOPE, "https://push.example/new", PUB_KEY, AUTH))
    assertEquals("https://push.example/new", row().endpoint)
  }

  @Test
  fun `a new public key alone updates`() {
    db.add(SubscriptionsDB.Subscription(SCOPE, ENDPOINT, PUB_KEY, AUTH))

    assertTrue(db.updateEndpoint(SCOPE, ENDPOINT, "new-pub", AUTH))
    assertEquals("new-pub", row().publicKey)
  }

  @Test
  fun `a new auth secret alone updates`() {
    db.add(SubscriptionsDB.Subscription(SCOPE, ENDPOINT, PUB_KEY, AUTH))

    assertTrue(db.updateEndpoint(SCOPE, ENDPOINT, PUB_KEY, "new-auth"))
    assertEquals("new-auth", row().authKey)
  }

  @Test
  fun `only the given scope is updated`() {
    db.add(SubscriptionsDB.Subscription(SCOPE, ENDPOINT, PUB_KEY, AUTH))
    db.add(SubscriptionsDB.Subscription("other", ENDPOINT, PUB_KEY, AUTH))

    assertTrue(db.updateEndpoint(SCOPE, "https://push.example/new", PUB_KEY, AUTH))
    assertEquals(ENDPOINT, db.getSubscription("other", null)!!.endpoint)
  }

  @Test
  fun `a scope without a subscription is not created`() {
    assertFalse(db.updateEndpoint(SCOPE, ENDPOINT, PUB_KEY, AUTH))
    assertTrue(db.listSubscriptions().isEmpty())
  }

  private companion object {
    const val SCOPE = "https://site.example/"
    const val ENDPOINT = "https://push.example/endpoint"
    const val PUB_KEY = "pub"
    const val AUTH = "auth"
  }
}
