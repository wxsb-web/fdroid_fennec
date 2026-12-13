/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl10263221358074077464.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/common/moduleinstall/internal/IModuleInstallService.aidl
 */
package com.google.android.gms.common.moduleinstall.internal;
public interface IModuleInstallService extends android.os.IInterface
{
  /** Default implementation for IModuleInstallService. */
  public static class Default implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallService
  {
    @Override public void areModulesAvailable(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
    {
    }
    @Override public void installModules(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException
    {
    }
    @Override public void getInstallModulesIntent(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
    {
    }
    @Override public void releaseModules(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
    {
    }
    @Override public void unregisterListener(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallService
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.moduleinstall.internal.IModuleInstallService interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.moduleinstall.internal.IModuleInstallService asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.moduleinstall.internal.IModuleInstallService))) {
        return ((com.google.android.gms.common.moduleinstall.internal.IModuleInstallService)iin);
      }
      return new com.google.android.gms.common.moduleinstall.internal.IModuleInstallService.Stub.Proxy(obj);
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
        case TRANSACTION_areModulesAvailable:
        {
          com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks _arg0;
          _arg0 = com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest.CREATOR);
          this.areModulesAvailable(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_installModules:
        {
          com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks _arg0;
          _arg0 = com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest.CREATOR);
          com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener _arg2;
          _arg2 = com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener.Stub.asInterface(data.readStrongBinder());
          this.installModules(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getInstallModulesIntent:
        {
          com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks _arg0;
          _arg0 = com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest.CREATOR);
          this.getInstallModulesIntent(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_releaseModules:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest.CREATOR);
          this.releaseModules(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_unregisterListener:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener _arg1;
          _arg1 = com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener.Stub.asInterface(data.readStrongBinder());
          this.unregisterListener(_arg0, _arg1);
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
    private static class Proxy implements com.google.android.gms.common.moduleinstall.internal.IModuleInstallService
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
      @Override public void areModulesAvailable(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_areModulesAvailable, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void installModules(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(listener);
          boolean _status = mRemote.transact(Stub.TRANSACTION_installModules, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getInstallModulesIntent(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getInstallModulesIntent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void releaseModules(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_releaseModules, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void unregisterListener(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeStrongInterface(listener);
          boolean _status = mRemote.transact(Stub.TRANSACTION_unregisterListener, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_areModulesAvailable = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_installModules = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_getInstallModulesIntent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_releaseModules = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_unregisterListener = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.moduleinstall.internal.IModuleInstallService";
  public void areModulesAvailable(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException;
  public void installModules(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException;
  public void getInstallModulesIntent(com.google.android.gms.common.moduleinstall.internal.IModuleInstallCallbacks callbacks, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException;
  public void releaseModules(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest request) throws android.os.RemoteException;
  public void unregisterListener(com.google.android.gms.common.api.internal.IStatusCallback callback, com.google.android.gms.common.moduleinstall.internal.IModuleInstallStatusListener listener) throws android.os.RemoteException;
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
