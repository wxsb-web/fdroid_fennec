/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl11974945408837788724.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/common/internal/service/ICommonService.aidl
 */
package com.google.android.gms.common.internal.service;
public interface ICommonService extends android.os.IInterface
{
  /** Default implementation for ICommonService. */
  public static class Default implements com.google.android.gms.common.internal.service.ICommonService
  {
    @Override public void clearDefaultAccount(com.google.android.gms.common.internal.service.ICommonCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.service.ICommonService
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.service.ICommonService interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.service.ICommonService asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.service.ICommonService))) {
        return ((com.google.android.gms.common.internal.service.ICommonService)iin);
      }
      return new com.google.android.gms.common.internal.service.ICommonService.Stub.Proxy(obj);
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
        case TRANSACTION_clearDefaultAccount:
        {
          com.google.android.gms.common.internal.service.ICommonCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.service.ICommonCallbacks.Stub.asInterface(data.readStrongBinder());
          this.clearDefaultAccount(_arg0);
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
    private static class Proxy implements com.google.android.gms.common.internal.service.ICommonService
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
      @Override public void clearDefaultAccount(com.google.android.gms.common.internal.service.ICommonCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_clearDefaultAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_clearDefaultAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.service.ICommonService";
  public void clearDefaultAccount(com.google.android.gms.common.internal.service.ICommonCallbacks callbacks) throws android.os.RemoteException;
}
