/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-basement/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/release/aidl -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl8022213379928185709.d /root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl/com/google/android/gms/common/internal/ICertData.aidl
 */
package com.google.android.gms.common.internal;
public interface ICertData extends android.os.IInterface
{
  /** Default implementation for ICertData. */
  public static class Default implements com.google.android.gms.common.internal.ICertData
  {
    @Override public com.google.android.gms.dynamic.IObjectWrapper getWrappedBytes() throws android.os.RemoteException
    {
      return null;
    }
    @Override public int remoteHashCode() throws android.os.RemoteException
    {
      return 0;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.ICertData
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.ICertData interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.ICertData asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.ICertData))) {
        return ((com.google.android.gms.common.internal.ICertData)iin);
      }
      return new com.google.android.gms.common.internal.ICertData.Stub.Proxy(obj);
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
        case TRANSACTION_getWrappedBytes:
        {
          com.google.android.gms.dynamic.IObjectWrapper _result = this.getWrappedBytes();
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_remoteHashCode:
        {
          int _result = this.remoteHashCode();
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static class Proxy implements com.google.android.gms.common.internal.ICertData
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
      @Override public com.google.android.gms.dynamic.IObjectWrapper getWrappedBytes() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getWrappedBytes, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public int remoteHashCode() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_remoteHashCode, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_getWrappedBytes = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_remoteHashCode = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.ICertData";
  public com.google.android.gms.dynamic.IObjectWrapper getWrappedBytes() throws android.os.RemoteException;
  public int remoteHashCode() throws android.os.RemoteException;
}
