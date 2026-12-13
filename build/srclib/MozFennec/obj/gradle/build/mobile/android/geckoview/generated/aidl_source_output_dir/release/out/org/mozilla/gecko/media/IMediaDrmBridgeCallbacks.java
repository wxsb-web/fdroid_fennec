/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl5743757333214606399.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/media/IMediaDrmBridgeCallbacks.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.media;
public interface IMediaDrmBridgeCallbacks extends android.os.IInterface
{
  /** Default implementation for IMediaDrmBridgeCallbacks. */
  public static class Default implements org.mozilla.gecko.media.IMediaDrmBridgeCallbacks
  {
    @Override public void onSessionCreated(int createSessionToken, int promiseId, byte[] sessionId, byte[] request) throws android.os.RemoteException
    {
    }
    @Override public void onSessionUpdated(int promiseId, byte[] sessionId) throws android.os.RemoteException
    {
    }
    @Override public void onSessionClosed(int promiseId, byte[] sessionId) throws android.os.RemoteException
    {
    }
    @Override public void onSessionMessage(byte[] sessionId, int sessionMessageType, byte[] request) throws android.os.RemoteException
    {
    }
    @Override public void onSessionError(byte[] sessionId, java.lang.String message) throws android.os.RemoteException
    {
    }
    @Override public void onSessionBatchedKeyChanged(byte[] sessionId, org.mozilla.gecko.media.SessionKeyInfo[] keyInfos) throws android.os.RemoteException
    {
    }
    @Override public void onRejectPromise(int promiseId, java.lang.String message) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.media.IMediaDrmBridgeCallbacks
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.media.IMediaDrmBridgeCallbacks interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.media.IMediaDrmBridgeCallbacks asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.media.IMediaDrmBridgeCallbacks))) {
        return ((org.mozilla.gecko.media.IMediaDrmBridgeCallbacks)iin);
      }
      return new org.mozilla.gecko.media.IMediaDrmBridgeCallbacks.Stub.Proxy(obj);
    }
    @Override public android.os.IBinder asBinder()
    {
      return this;
    }
    @Override public boolean onTransact(int code, android.os.Parcel data, android.os.Parcel reply, int flags) throws android.os.RemoteException
    {
      if (code >= android.os.IBinder.FIRST_CALL_TRANSACTION && code <= android.os.IBinder.LAST_CALL_TRANSACTION) {
        data.enforceInterface(DESCRIPTOR);
      }
      switch (code)
      {
        case TRANSACTION_onSessionCreated:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          byte[] _arg2;
          _arg2 = data.createByteArray();
          byte[] _arg3;
          _arg3 = data.createByteArray();
          this.onSessionCreated(_arg0, _arg1, _arg2, _arg3);
          break;
        }
        case TRANSACTION_onSessionUpdated:
        {
          int _arg0;
          _arg0 = data.readInt();
          byte[] _arg1;
          _arg1 = data.createByteArray();
          this.onSessionUpdated(_arg0, _arg1);
          break;
        }
        case TRANSACTION_onSessionClosed:
        {
          int _arg0;
          _arg0 = data.readInt();
          byte[] _arg1;
          _arg1 = data.createByteArray();
          this.onSessionClosed(_arg0, _arg1);
          break;
        }
        case TRANSACTION_onSessionMessage:
        {
          byte[] _arg0;
          _arg0 = data.createByteArray();
          int _arg1;
          _arg1 = data.readInt();
          byte[] _arg2;
          _arg2 = data.createByteArray();
          this.onSessionMessage(_arg0, _arg1, _arg2);
          break;
        }
        case TRANSACTION_onSessionError:
        {
          byte[] _arg0;
          _arg0 = data.createByteArray();
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.onSessionError(_arg0, _arg1);
          break;
        }
        case TRANSACTION_onSessionBatchedKeyChanged:
        {
          byte[] _arg0;
          _arg0 = data.createByteArray();
          org.mozilla.gecko.media.SessionKeyInfo[] _arg1;
          _arg1 = data.createTypedArray(org.mozilla.gecko.media.SessionKeyInfo.CREATOR);
          this.onSessionBatchedKeyChanged(_arg0, _arg1);
          break;
        }
        case TRANSACTION_onRejectPromise:
        {
          int _arg0;
          _arg0 = data.readInt();
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.onRejectPromise(_arg0, _arg1);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static final class Proxy implements org.mozilla.gecko.media.IMediaDrmBridgeCallbacks
    {
      private android.os.IBinder mRemote;
      Proxy(android.os.IBinder remote)
      {
        mRemote = remote;
      }
      @Override public android.os.IBinder asBinder()
      {
        return mRemote;
      }
      public final java.lang.String getInterfaceDescriptor()
      {
        return DESCRIPTOR;
      }
      @Override public void onSessionCreated(int createSessionToken, int promiseId, byte[] sessionId, byte[] request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(createSessionToken);
          _data.writeInt(promiseId);
          _data.writeByteArray(sessionId);
          _data.writeByteArray(request);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionCreated, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onSessionUpdated(int promiseId, byte[] sessionId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(promiseId);
          _data.writeByteArray(sessionId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionUpdated, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onSessionClosed(int promiseId, byte[] sessionId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(promiseId);
          _data.writeByteArray(sessionId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionClosed, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onSessionMessage(byte[] sessionId, int sessionMessageType, byte[] request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeByteArray(sessionId);
          _data.writeInt(sessionMessageType);
          _data.writeByteArray(request);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionMessage, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onSessionError(byte[] sessionId, java.lang.String message) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeByteArray(sessionId);
          _data.writeString(message);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionError, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onSessionBatchedKeyChanged(byte[] sessionId, org.mozilla.gecko.media.SessionKeyInfo[] keyInfos) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeByteArray(sessionId);
          _data.writeTypedArray(keyInfos, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSessionBatchedKeyChanged, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onRejectPromise(int promiseId, java.lang.String message) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(promiseId);
          _data.writeString(message);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onRejectPromise, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onSessionCreated = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onSessionUpdated = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onSessionClosed = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onSessionMessage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_onSessionError = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_onSessionBatchedKeyChanged = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_onRejectPromise = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.media.IMediaDrmBridgeCallbacks";
  public void onSessionCreated(int createSessionToken, int promiseId, byte[] sessionId, byte[] request) throws android.os.RemoteException;
  public void onSessionUpdated(int promiseId, byte[] sessionId) throws android.os.RemoteException;
  public void onSessionClosed(int promiseId, byte[] sessionId) throws android.os.RemoteException;
  public void onSessionMessage(byte[] sessionId, int sessionMessageType, byte[] request) throws android.os.RemoteException;
  public void onSessionError(byte[] sessionId, java.lang.String message) throws android.os.RemoteException;
  public void onSessionBatchedKeyChanged(byte[] sessionId, org.mozilla.gecko.media.SessionKeyInfo[] keyInfos) throws android.os.RemoteException;
  public void onRejectPromise(int promiseId, java.lang.String message) throws android.os.RemoteException;
}
