/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl12626280683256454765.d /root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/main/aidl/com/google/android/gms/auth/blockstore/internal/IRetrieveBytesCallback.aidl
 */
package com.google.android.gms.auth.blockstore.internal;
public interface IRetrieveBytesCallback extends android.os.IInterface
{
  /** Default implementation for IRetrieveBytesCallback. */
  public static class Default implements com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback
  {
    @Override public void onBytesResult(com.google.android.gms.common.api.Status status, byte[] data) throws android.os.RemoteException
    {
    }
    @Override public void onResponseResult(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.blockstore.RetrieveBytesResponse response) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback))) {
        return ((com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback)iin);
      }
      return new com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback.Stub.Proxy(obj);
    }
    @Override public android.os.IBinder asBinder()
    {
      return this;
    }
    @Override public boolean onTransact(int code, android.os.Parcel data, android.os.Parcel reply, int flags) throws android.os.RemoteException
    {
      java.lang.String descriptor = DESCRIPTOR;
      if (code >= android.os.IBinder.FIRST_CALL_TRANSACTION && code <= android.os.IBinder.LAST_CALL_TRANSACTION) {
        data.enforceInterface(descriptor);
      }
      if (code == INTERFACE_TRANSACTION) {
        reply.writeString(descriptor);
        return true;
      }
      switch (code)
      {
        case TRANSACTION_onBytesResult:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          byte[] _arg1;
          _arg1 = data.createByteArray();
          this.onBytesResult(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onResponseResult:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          com.google.android.gms.auth.blockstore.RetrieveBytesResponse _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.auth.blockstore.RetrieveBytesResponse.CREATOR);
          this.onResponseResult(_arg0, _arg1);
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
    private static class Proxy implements com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback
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
      public java.lang.String getInterfaceDescriptor()
      {
        return DESCRIPTOR;
      }
      @Override public void onBytesResult(com.google.android.gms.common.api.Status status, byte[] data) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _data.writeByteArray(data);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onBytesResult, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onResponseResult(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.blockstore.RetrieveBytesResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onResponseResult, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onBytesResult = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onResponseResult = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback";
  public void onBytesResult(com.google.android.gms.common.api.Status status, byte[] data) throws android.os.RemoteException;
  public void onResponseResult(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.blockstore.RetrieveBytesResponse response) throws android.os.RemoteException;
  /** @hide */
  static class _Parcel {
    static private <T> T readTypedObject(
        android.os.Parcel parcel,
        android.os.Parcelable.Creator<T> c) {
      if (parcel.readInt() != 0) {
          return c.createFromParcel(parcel);
      } else {
          return null;
      }
    }
    static private <T extends android.os.Parcelable> void writeTypedObject(
        android.os.Parcel parcel, T value, int parcelableFlags) {
      if (value != null) {
        parcel.writeInt(1);
        value.writeToParcel(parcel, parcelableFlags);
      } else {
        parcel.writeInt(0);
      }
    }
  }
}
