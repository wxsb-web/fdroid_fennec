/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl7897370049282847749.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/media/IMediaDrmBridge.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.media;
public interface IMediaDrmBridge extends android.os.IInterface
{
  /** Default implementation for IMediaDrmBridge. */
  public static class Default implements org.mozilla.gecko.media.IMediaDrmBridge
  {
    @Override public void setCallbacks(org.mozilla.gecko.media.IMediaDrmBridgeCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void createSession(int createSessionToken, int promiseId, java.lang.String initDataType, byte[] initData) throws android.os.RemoteException
    {
    }
    @Override public void updateSession(int promiseId, java.lang.String sessionId, byte[] response) throws android.os.RemoteException
    {
    }
    @Override public void closeSession(int promiseId, java.lang.String sessionId) throws android.os.RemoteException
    {
    }
    @Override public void release() throws android.os.RemoteException
    {
    }
    @Override public void setServerCertificate(byte[] cert) throws android.os.RemoteException
    {
    }
    @Override public void setOriginID(java.lang.String originID) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.media.IMediaDrmBridge
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.media.IMediaDrmBridge interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.media.IMediaDrmBridge asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.media.IMediaDrmBridge))) {
        return ((org.mozilla.gecko.media.IMediaDrmBridge)iin);
      }
      return new org.mozilla.gecko.media.IMediaDrmBridge.Stub.Proxy(obj);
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
        case TRANSACTION_setCallbacks:
        {
          org.mozilla.gecko.media.IMediaDrmBridgeCallbacks _arg0;
          _arg0 = org.mozilla.gecko.media.IMediaDrmBridgeCallbacks.Stub.asInterface(data.readStrongBinder());
          this.setCallbacks(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_createSession:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          byte[] _arg3;
          _arg3 = data.createByteArray();
          this.createSession(_arg0, _arg1, _arg2, _arg3);
          break;
        }
        case TRANSACTION_updateSession:
        {
          int _arg0;
          _arg0 = data.readInt();
          java.lang.String _arg1;
          _arg1 = data.readString();
          byte[] _arg2;
          _arg2 = data.createByteArray();
          this.updateSession(_arg0, _arg1, _arg2);
          break;
        }
        case TRANSACTION_closeSession:
        {
          int _arg0;
          _arg0 = data.readInt();
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.closeSession(_arg0, _arg1);
          break;
        }
        case TRANSACTION_release:
        {
          this.release();
          break;
        }
        case TRANSACTION_setServerCertificate:
        {
          byte[] _arg0;
          _arg0 = data.createByteArray();
          this.setServerCertificate(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setOriginID:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          this.setOriginID(_arg0);
          reply.writeNoException();
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static final class Proxy implements org.mozilla.gecko.media.IMediaDrmBridge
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
      @Override public void setCallbacks(org.mozilla.gecko.media.IMediaDrmBridgeCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setCallbacks, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void createSession(int createSessionToken, int promiseId, java.lang.String initDataType, byte[] initData) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(createSessionToken);
          _data.writeInt(promiseId);
          _data.writeString(initDataType);
          _data.writeByteArray(initData);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createSession, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void updateSession(int promiseId, java.lang.String sessionId, byte[] response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(promiseId);
          _data.writeString(sessionId);
          _data.writeByteArray(response);
          boolean _status = mRemote.transact(Stub.TRANSACTION_updateSession, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void closeSession(int promiseId, java.lang.String sessionId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(promiseId);
          _data.writeString(sessionId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_closeSession, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void release() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_release, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void setServerCertificate(byte[] cert) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeByteArray(cert);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setServerCertificate, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void setOriginID(java.lang.String originID) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(originID);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setOriginID, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_setCallbacks = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_createSession = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_updateSession = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_closeSession = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_release = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_setServerCertificate = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_setOriginID = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.media.IMediaDrmBridge";
  public void setCallbacks(org.mozilla.gecko.media.IMediaDrmBridgeCallbacks callbacks) throws android.os.RemoteException;
  public void createSession(int createSessionToken, int promiseId, java.lang.String initDataType, byte[] initData) throws android.os.RemoteException;
  public void updateSession(int promiseId, java.lang.String sessionId, byte[] response) throws android.os.RemoteException;
  public void closeSession(int promiseId, java.lang.String sessionId) throws android.os.RemoteException;
  public void release() throws android.os.RemoteException;
  public void setServerCertificate(byte[] cert) throws android.os.RemoteException;
  public void setOriginID(java.lang.String originID) throws android.os.RemoteException;
}
