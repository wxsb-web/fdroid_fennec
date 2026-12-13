/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl18288377174777656828.d /root/fdroid/build/srclib/gmscore/play-services-auth-blockstore/src/main/aidl/com/google/android/gms/auth/blockstore/internal/IBlockstoreService.aidl
 */
package com.google.android.gms.auth.blockstore.internal;
public interface IBlockstoreService extends android.os.IInterface
{
  /** Default implementation for IBlockstoreService. */
  public static class Default implements com.google.android.gms.auth.blockstore.internal.IBlockstoreService
  {
    @Override public void retrieveBytes(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback) throws android.os.RemoteException
    {
    }
    @Override public void setBlockstoreData(com.google.android.gms.auth.blockstore.internal.ISetBlockstoreDataCallback callback, byte[] data) throws android.os.RemoteException
    {
    }
    @Override public void getBlockstoreData(com.google.android.gms.auth.blockstore.internal.IGetBlockstoreDataCallback callback) throws android.os.RemoteException
    {
    }
    @Override public void getAccessForPackage(com.google.android.gms.auth.blockstore.internal.IGetAccessForPackageCallback callback, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void setFlagWithPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int flag) throws android.os.RemoteException
    {
    }
    @Override public void clearFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void updateFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int value) throws android.os.RemoteException
    {
    }
    @Override public void reportAppRestore(com.google.android.gms.common.api.internal.IStatusCallback callback, java.util.List<java.lang.String> packages, int code, com.google.android.gms.auth.blockstore.AppRestoreInfo info) throws android.os.RemoteException
    {
    }
    @Override public void storeBytes(com.google.android.gms.auth.blockstore.internal.IStoreBytesCallback callback, com.google.android.gms.auth.blockstore.StoreBytesData data) throws android.os.RemoteException
    {
    }
    @Override public void isEndToEndEncryptionAvailable(com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback callback) throws android.os.RemoteException
    {
    }
    @Override public void retrieveBytesWithRequest(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback, com.google.android.gms.auth.blockstore.RetrieveBytesRequest request) throws android.os.RemoteException
    {
    }
    @Override public void deleteBytes(com.google.android.gms.auth.blockstore.internal.IDeleteBytesCallback callback, com.google.android.gms.auth.blockstore.DeleteBytesRequest request) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.auth.blockstore.internal.IBlockstoreService
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.auth.blockstore.internal.IBlockstoreService interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.auth.blockstore.internal.IBlockstoreService asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.auth.blockstore.internal.IBlockstoreService))) {
        return ((com.google.android.gms.auth.blockstore.internal.IBlockstoreService)iin);
      }
      return new com.google.android.gms.auth.blockstore.internal.IBlockstoreService.Stub.Proxy(obj);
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
        case TRANSACTION_retrieveBytes:
        {
          com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback.Stub.asInterface(data.readStrongBinder());
          this.retrieveBytes(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setBlockstoreData:
        {
          com.google.android.gms.auth.blockstore.internal.ISetBlockstoreDataCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.ISetBlockstoreDataCallback.Stub.asInterface(data.readStrongBinder());
          byte[] _arg1;
          _arg1 = data.createByteArray();
          this.setBlockstoreData(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getBlockstoreData:
        {
          com.google.android.gms.auth.blockstore.internal.IGetBlockstoreDataCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IGetBlockstoreDataCallback.Stub.asInterface(data.readStrongBinder());
          this.getBlockstoreData(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAccessForPackage:
        {
          com.google.android.gms.auth.blockstore.internal.IGetAccessForPackageCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IGetAccessForPackageCallback.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.getAccessForPackage(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setFlagWithPackage:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _arg2;
          _arg2 = data.readInt();
          this.setFlagWithPackage(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_clearFlagForPackage:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.clearFlagForPackage(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_updateFlagForPackage:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _arg2;
          _arg2 = data.readInt();
          this.updateFlagForPackage(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_reportAppRestore:
        {
          com.google.android.gms.common.api.internal.IStatusCallback _arg0;
          _arg0 = com.google.android.gms.common.api.internal.IStatusCallback.Stub.asInterface(data.readStrongBinder());
          java.util.List<java.lang.String> _arg1;
          _arg1 = data.createStringArrayList();
          int _arg2;
          _arg2 = data.readInt();
          com.google.android.gms.auth.blockstore.AppRestoreInfo _arg3;
          _arg3 = _Parcel.readTypedObject(data, com.google.android.gms.auth.blockstore.AppRestoreInfo.CREATOR);
          this.reportAppRestore(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_storeBytes:
        {
          com.google.android.gms.auth.blockstore.internal.IStoreBytesCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IStoreBytesCallback.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.auth.blockstore.StoreBytesData _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.auth.blockstore.StoreBytesData.CREATOR);
          this.storeBytes(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_isEndToEndEncryptionAvailable:
        {
          com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback.Stub.asInterface(data.readStrongBinder());
          this.isEndToEndEncryptionAvailable(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_retrieveBytesWithRequest:
        {
          com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.auth.blockstore.RetrieveBytesRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.auth.blockstore.RetrieveBytesRequest.CREATOR);
          this.retrieveBytesWithRequest(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_deleteBytes:
        {
          com.google.android.gms.auth.blockstore.internal.IDeleteBytesCallback _arg0;
          _arg0 = com.google.android.gms.auth.blockstore.internal.IDeleteBytesCallback.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.auth.blockstore.DeleteBytesRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.auth.blockstore.DeleteBytesRequest.CREATOR);
          this.deleteBytes(_arg0, _arg1);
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
    private static class Proxy implements com.google.android.gms.auth.blockstore.internal.IBlockstoreService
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
      @Override public void retrieveBytes(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          boolean _status = mRemote.transact(Stub.TRANSACTION_retrieveBytes, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void setBlockstoreData(com.google.android.gms.auth.blockstore.internal.ISetBlockstoreDataCallback callback, byte[] data) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeByteArray(data);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setBlockstoreData, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getBlockstoreData(com.google.android.gms.auth.blockstore.internal.IGetBlockstoreDataCallback callback) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getBlockstoreData, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAccessForPackage(com.google.android.gms.auth.blockstore.internal.IGetAccessForPackageCallback callback, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAccessForPackage, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void setFlagWithPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int flag) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeString(packageName);
          _data.writeInt(flag);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setFlagWithPackage, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void clearFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_clearFlagForPackage, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void updateFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int value) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeString(packageName);
          _data.writeInt(value);
          boolean _status = mRemote.transact(Stub.TRANSACTION_updateFlagForPackage, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void reportAppRestore(com.google.android.gms.common.api.internal.IStatusCallback callback, java.util.List<java.lang.String> packages, int code, com.google.android.gms.auth.blockstore.AppRestoreInfo info) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeStringList(packages);
          _data.writeInt(code);
          _Parcel.writeTypedObject(_data, info, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_reportAppRestore, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void storeBytes(com.google.android.gms.auth.blockstore.internal.IStoreBytesCallback callback, com.google.android.gms.auth.blockstore.StoreBytesData data) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, data, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_storeBytes, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void isEndToEndEncryptionAvailable(com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback callback) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isEndToEndEncryptionAvailable, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void retrieveBytesWithRequest(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback, com.google.android.gms.auth.blockstore.RetrieveBytesRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_retrieveBytesWithRequest, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void deleteBytes(com.google.android.gms.auth.blockstore.internal.IDeleteBytesCallback callback, com.google.android.gms.auth.blockstore.DeleteBytesRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_deleteBytes, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_retrieveBytes = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_setBlockstoreData = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_getBlockstoreData = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_getAccessForPackage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_setFlagWithPackage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_clearFlagForPackage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_updateFlagForPackage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_reportAppRestore = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
    static final int TRANSACTION_storeBytes = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
    static final int TRANSACTION_isEndToEndEncryptionAvailable = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
    static final int TRANSACTION_retrieveBytesWithRequest = (android.os.IBinder.FIRST_CALL_TRANSACTION + 11);
    static final int TRANSACTION_deleteBytes = (android.os.IBinder.FIRST_CALL_TRANSACTION + 12);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.auth.blockstore.internal.IBlockstoreService";
  public void retrieveBytes(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback) throws android.os.RemoteException;
  public void setBlockstoreData(com.google.android.gms.auth.blockstore.internal.ISetBlockstoreDataCallback callback, byte[] data) throws android.os.RemoteException;
  public void getBlockstoreData(com.google.android.gms.auth.blockstore.internal.IGetBlockstoreDataCallback callback) throws android.os.RemoteException;
  public void getAccessForPackage(com.google.android.gms.auth.blockstore.internal.IGetAccessForPackageCallback callback, java.lang.String packageName) throws android.os.RemoteException;
  public void setFlagWithPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int flag) throws android.os.RemoteException;
  public void clearFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName) throws android.os.RemoteException;
  public void updateFlagForPackage(com.google.android.gms.common.api.internal.IStatusCallback callback, java.lang.String packageName, int value) throws android.os.RemoteException;
  public void reportAppRestore(com.google.android.gms.common.api.internal.IStatusCallback callback, java.util.List<java.lang.String> packages, int code, com.google.android.gms.auth.blockstore.AppRestoreInfo info) throws android.os.RemoteException;
  public void storeBytes(com.google.android.gms.auth.blockstore.internal.IStoreBytesCallback callback, com.google.android.gms.auth.blockstore.StoreBytesData data) throws android.os.RemoteException;
  public void isEndToEndEncryptionAvailable(com.google.android.gms.auth.blockstore.internal.IIsEndToEndEncryptionAvailableCallback callback) throws android.os.RemoteException;
  public void retrieveBytesWithRequest(com.google.android.gms.auth.blockstore.internal.IRetrieveBytesCallback callback, com.google.android.gms.auth.blockstore.RetrieveBytesRequest request) throws android.os.RemoteException;
  public void deleteBytes(com.google.android.gms.auth.blockstore.internal.IDeleteBytesCallback callback, com.google.android.gms.auth.blockstore.DeleteBytesRequest request) throws android.os.RemoteException;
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
