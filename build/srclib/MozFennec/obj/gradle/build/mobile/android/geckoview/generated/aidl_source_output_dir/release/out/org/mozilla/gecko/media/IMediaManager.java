/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl6097963972124888865.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/media/IMediaManager.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.media;
public interface IMediaManager extends android.os.IInterface
{
  /** Default implementation for IMediaManager. */
  public static class Default implements org.mozilla.gecko.media.IMediaManager
  {
    /** Creates a remote ICodec object. */
    @Override public org.mozilla.gecko.media.ICodec createCodec() throws android.os.RemoteException
    {
      return null;
    }
    /** Creates a remote IMediaDrmBridge object. */
    @Override public org.mozilla.gecko.media.IMediaDrmBridge createRemoteMediaDrmBridge(java.lang.String keySystem, java.lang.String stubId) throws android.os.RemoteException
    {
      return null;
    }
    /** Called by client to indicate it no longer needs a requested codec or DRM bridge. */
    @Override public void endRequest() throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.media.IMediaManager
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.media.IMediaManager interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.media.IMediaManager asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.media.IMediaManager))) {
        return ((org.mozilla.gecko.media.IMediaManager)iin);
      }
      return new org.mozilla.gecko.media.IMediaManager.Stub.Proxy(obj);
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
        case TRANSACTION_createCodec:
        {
          org.mozilla.gecko.media.ICodec _result = this.createCodec();
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_createRemoteMediaDrmBridge:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          java.lang.String _arg1;
          _arg1 = data.readString();
          org.mozilla.gecko.media.IMediaDrmBridge _result = this.createRemoteMediaDrmBridge(_arg0, _arg1);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_endRequest:
        {
          this.endRequest();
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static final class Proxy implements org.mozilla.gecko.media.IMediaManager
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
      /** Creates a remote ICodec object. */
      @Override public org.mozilla.gecko.media.ICodec createCodec() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.media.ICodec _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createCodec, _data, _reply, 0);
          _reply.readException();
          _result = org.mozilla.gecko.media.ICodec.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      /** Creates a remote IMediaDrmBridge object. */
      @Override public org.mozilla.gecko.media.IMediaDrmBridge createRemoteMediaDrmBridge(java.lang.String keySystem, java.lang.String stubId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.media.IMediaDrmBridge _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(keySystem);
          _data.writeString(stubId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createRemoteMediaDrmBridge, _data, _reply, 0);
          _reply.readException();
          _result = org.mozilla.gecko.media.IMediaDrmBridge.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      /** Called by client to indicate it no longer needs a requested codec or DRM bridge. */
      @Override public void endRequest() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_endRequest, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_createCodec = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_createRemoteMediaDrmBridge = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_endRequest = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.media.IMediaManager";
  /** Creates a remote ICodec object. */
  public org.mozilla.gecko.media.ICodec createCodec() throws android.os.RemoteException;
  /** Creates a remote IMediaDrmBridge object. */
  public org.mozilla.gecko.media.IMediaDrmBridge createRemoteMediaDrmBridge(java.lang.String keySystem, java.lang.String stubId) throws android.os.RemoteException;
  /** Called by client to indicate it no longer needs a requested codec or DRM bridge. */
  public void endRequest() throws android.os.RemoteException;
}
