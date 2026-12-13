/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl15950017139357968105.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/common/moduleinstall/internal/IModuleInstallCallbacks.aidl
 */
package com.google.android.gms.common.moduleinstall.internal;
public interface IModuleInstallCallbacks extends android.os.IInterface
{
  /** Default implementation for IModuleInstallCallbacks. */
  public static class Default implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks
  {
    @Override public void onModuleAvailabilityResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse response) throws android.os.RemoteException
    {
    }
    @Override public void onModuleInstallResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallResponse response) throws android.os.RemoteException
    {
    }
    @Override public void onModuleInstallIntentResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse response) throws android.os.RemoteException
    {
    }
    @Override public void onStatus(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks))) {
        return ((com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks)iin);
      }
      return new com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks.Stub.Proxy(obj);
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
        case TRANSACTION_onModuleAvailabilityResponse:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse.CREATOR);
          this.onModuleAvailabilityResponse(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onModuleInstallResponse:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          com.google.android.gms.common.moduleinstall.ModuleInstallResponse _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.ModuleInstallResponse.CREATOR);
          this.onModuleInstallResponse(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onModuleInstallIntentResponse:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse.CREATOR);
          this.onModuleInstallIntentResponse(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onStatus:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          this.onStatus(_arg0);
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
    private static class Proxy implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks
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
      @Override public void onModuleAvailabilityResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onModuleAvailabilityResponse, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onModuleInstallResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onModuleInstallResponse, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onModuleInstallIntentResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onModuleInstallIntentResponse, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onStatus(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onStatus, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onModuleAvailabilityResponse = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onModuleInstallResponse = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onModuleInstallIntentResponse = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onStatus = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks";
  public void onModuleAvailabilityResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse response) throws android.os.RemoteException;
  public void onModuleInstallResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallResponse response) throws android.os.RemoteException;
  public void onModuleInstallIntentResponse(com.google.android.gms.common.api.Status status, com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse response) throws android.os.RemoteException;
  public void onStatus(com.google.android.gms.common.api.Status status) throws android.os.RemoteException;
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
