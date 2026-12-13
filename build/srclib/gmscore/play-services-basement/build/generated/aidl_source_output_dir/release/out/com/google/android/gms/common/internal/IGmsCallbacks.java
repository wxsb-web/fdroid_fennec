/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-basement/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/release/aidl -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl12502335951938312412.d /root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl/com/google/android/gms/common/internal/IGmsCallbacks.aidl
 */
package com.google.android.gms.common.internal;
public interface IGmsCallbacks extends android.os.IInterface
{
  /** Default implementation for IGmsCallbacks. */
  public static class Default implements com.google.android.gms.common.internal.IGmsCallbacks
  {
    @Override public void onPostInitComplete(int statusCode, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void onAccountValidationComplete(int statusCode, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void onPostInitCompleteWithConnectionInfo(int statusCode, android.os.IBinder binder, com.google.android.gms.common.internal.ConnectionInfo info) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.IGmsCallbacks
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.IGmsCallbacks interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.IGmsCallbacks asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.IGmsCallbacks))) {
        return ((com.google.android.gms.common.internal.IGmsCallbacks)iin);
      }
      return new com.google.android.gms.common.internal.IGmsCallbacks.Stub.Proxy(obj);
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
        case TRANSACTION_onPostInitComplete:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.os.IBinder _arg1;
          _arg1 = data.readStrongBinder();
          android.os.Bundle _arg2;
          _arg2 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.onPostInitComplete(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onAccountValidationComplete:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.os.Bundle _arg1;
          _arg1 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.onAccountValidationComplete(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onPostInitCompleteWithConnectionInfo:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.os.IBinder _arg1;
          _arg1 = data.readStrongBinder();
          com.google.android.gms.common.internal.ConnectionInfo _arg2;
          _arg2 = _Parcel.readTypedObject(data, com.google.android.gms.common.internal.ConnectionInfo.CREATOR);
          this.onPostInitCompleteWithConnectionInfo(_arg0, _arg1, _arg2);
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
    private static class Proxy implements com.google.android.gms.common.internal.IGmsCallbacks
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
      @Override public void onPostInitComplete(int statusCode, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(statusCode);
          _data.writeStrongBinder(binder);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onPostInitComplete, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onAccountValidationComplete(int statusCode, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(statusCode);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onAccountValidationComplete, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onPostInitCompleteWithConnectionInfo(int statusCode, android.os.IBinder binder, com.google.android.gms.common.internal.ConnectionInfo info) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(statusCode);
          _data.writeStrongBinder(binder);
          _Parcel.writeTypedObject(_data, info, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onPostInitCompleteWithConnectionInfo, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onPostInitComplete = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onAccountValidationComplete = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onPostInitCompleteWithConnectionInfo = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.IGmsCallbacks";
  public void onPostInitComplete(int statusCode, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException;
  public void onAccountValidationComplete(int statusCode, android.os.Bundle params) throws android.os.RemoteException;
  public void onPostInitCompleteWithConnectionInfo(int statusCode, android.os.IBinder binder, com.google.android.gms.common.internal.ConnectionInfo info) throws android.os.RemoteException;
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
