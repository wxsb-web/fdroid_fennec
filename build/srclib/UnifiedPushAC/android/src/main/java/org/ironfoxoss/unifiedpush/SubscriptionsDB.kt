/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

package org.ironfoxoss.unifiedpush

import android.content.ContentValues
import android.content.Context
import android.database.Cursor
import android.database.sqlite.SQLiteDatabase
import android.database.sqlite.SQLiteOpenHelper

/**
 * Database to track known [Subscription]
 */
class SubscriptionsDB(context: Context) :
  SQLiteOpenHelper(context, DB_NAME, null, DB_VERSION) {

  /**
   * Contains information about a subscription
   */
  data class Subscription(
    val scope: String,
    val endpoint: String? = null,
    val publicKey: String? = null,
    val authKey: String? = null,
    val appServerKey: String? = null,
  )

  override fun onCreate(db: SQLiteDatabase) {
    db.execSQL(CREATE_TABLE_APPS)
  }

  override fun onUpgrade(db: SQLiteDatabase?, oldVersion: Int, newVersion: Int) {
    throw IllegalStateException("Upgrade not supported")
  }

  /**
   * Add a [Subscription]
   */
  fun add(subscription: Subscription) {
    val db = writableDatabase
    val values = ContentValues().apply {
      put(FIELD_SCOPE, subscription.scope)
      put(FIELD_ENDPOINT, subscription.endpoint)
      put(FIELD_PUBKEY, subscription.publicKey)
      put(FIELD_AUTH, subscription.authKey)
      put(FIELD_VAPID, subscription.appServerKey)
    }
    db.insertWithOnConflict(TABLE, null, values, SQLiteDatabase.CONFLICT_REPLACE)
  }

  /**
   * Update the endpoint or the webpush keys of a registration
   *
   * @return `true` if a row has been updated
   */
  fun updateEndpoint(scope: String, endpoint: String, publicKey: String, authKey: String): Boolean {
    val db = writableDatabase
    val selection = "$FIELD_SCOPE = ? and (" +
      "$FIELD_ENDPOINT IS NULL or $FIELD_ENDPOINT != ? " +
      "or $FIELD_PUBKEY IS NULL or $FIELD_PUBKEY != ? " +
      "or $FIELD_AUTH IS NULL or $FIELD_AUTH != ?)"
    // One argument per placeholder: SQLite binds a missing one as NULL, and
    // `x != NULL` is never true, so a row that already had an endpoint was
    // never updated and a changed endpoint or key set never notified.
    val selectionArgs = arrayOf(scope, endpoint, publicKey, authKey)
    val values = ContentValues().apply {
      put(FIELD_ENDPOINT, endpoint)
      put(FIELD_PUBKEY, publicKey)
      put(FIELD_AUTH, authKey)
    }
    return db.update(
      TABLE,
      values,
      selection,
      selectionArgs,
    ) != 0
  }

  /**
   * Remove the endpoint of a registration
   */
  fun removeEndpoint(scope: String): Boolean {
    val db = writableDatabase
    val selection = "$FIELD_SCOPE = ?"
    val selectionArgs = arrayOf(scope)
    val values = ContentValues().apply {
      putNull(FIELD_ENDPOINT)
      putNull(FIELD_PUBKEY)
      putNull(FIELD_AUTH)
    }
    return db.update(
      TABLE,
      values,
      selection,
      selectionArgs,
    ) != 0
  }

  /**
   * Remove a subscription
   */
  fun remove(scope: String) {
    val db = writableDatabase
    val selection = "$FIELD_SCOPE = ?"
    val selectionArgs = arrayOf(scope)
    db.delete(TABLE, selection, selectionArgs)
  }

  /**
   * Remove all known subscriptions
   */
  fun removeAll() {
    val db = writableDatabase
    val selection = null
    val selectionArgs = null
    db.delete(TABLE, selection, selectionArgs)
  }

  /**
   * List all known subscriptions
   */
  fun listSubscriptions(): List<Subscription> {
    val db = readableDatabase
    val projection = null
    return db.query(
      TABLE,
      projection,
      null,
      null,
      null,
      null,
      null,
    ).use { cursor ->
      generateSequence { if (cursor.moveToNext()) cursor else null }
        .mapNotNull { cursor.subscription() }
        .toList()
    }
  }

  /**
   * Get a subscription based on its scope and its vapid key
   */
  fun getSubscription(scope: String, vapid: String?): Subscription? {
    val db = readableDatabase
    val projection = null
    var selection = "$FIELD_SCOPE = ?"
    val selectionArgs = mutableListOf(scope)
    vapid?.let {
      selection += " and $FIELD_VAPID = ?"
      selectionArgs.add(vapid)
    }
    /*
      vapid is always null at this moment,
      [onGetSubscription][org.mozilla.fenix.push.WebPushEngineDelegate.onGetSubscription]
      doesn't pass appServerKey.

      Once it it supported, we can add:
      ?: run {
      selection += "and $FIELD_VAPID IS NULL"
    }
    */
    return db.query(
      TABLE,
      projection,
      selection,
      selectionArgs.toTypedArray(),
      null,
      null,
      null,
    ).use { cursor ->
      if (cursor.moveToNext()) {
        cursor.subscription()
      } else {
        null
      }
    }
  }

  private fun Cursor.subscription(): Subscription? {
    val scopeColumn = this.getColumnIndex(FIELD_SCOPE)
    val endpointColumn = this.getColumnIndex(FIELD_ENDPOINT)
    val pubKeyColumn = this.getColumnIndex(FIELD_PUBKEY)
    val authColumn = this.getColumnIndex(FIELD_AUTH)
    val vapidColumn = this.getColumnIndex(FIELD_VAPID)

    val scope = (
      if (scopeColumn >= 0) this.getString(scopeColumn) else null
      ) ?: return null
    val endpoint = if (endpointColumn >= 0) this.getString(endpointColumn) else null
    val pubKey = if (pubKeyColumn >= 0) this.getString(pubKeyColumn) else null
    val auth = if (authColumn >= 0) this.getString(authColumn) else null
    val vapidKey = if (vapidColumn >= 0) this.getString(vapidColumn) else null
    return Subscription(
      scope,
      endpoint,
      pubKey,
      auth,
      vapidKey,
    )
  }

  companion object {
    private const val DB_NAME = "feature_unifiedpush_subscriptions"
    private const val DB_VERSION = 1

    private const val TABLE = "subscriptions"
    private const val FIELD_SCOPE = "scope"
    private const val FIELD_ENDPOINT = "endpoint"
    private const val FIELD_PUBKEY = "pubkey"
    private const val FIELD_AUTH = "auth"
    private const val FIELD_VAPID = "vapid"
    private const val CREATE_TABLE_APPS = "CREATE TABLE $TABLE (" +
      "$FIELD_SCOPE TEXT," +
      "$FIELD_ENDPOINT TEXT," +
      "$FIELD_PUBKEY TEXT," +
      "$FIELD_AUTH TEXT," +
      "$FIELD_VAPID TEXT," +
      "PRIMARY KEY ($FIELD_SCOPE));"
  }
}
