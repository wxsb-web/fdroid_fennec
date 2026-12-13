/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-basement/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/release/aidl -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl12988984117207436991.d /root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl/com/google/android/gms/common/internal/IGoogleCertificatesApi.aidl
 */
package com.google.android.gms.common.internal;
public interface IGoogleCertificatesApi extends android.os.IInterface
{
  /** Default implementation for IGoogleCertificatesApi. */
  public static class Default implements com.google.android.gms.common.internal.IGoogleCertificatesApi
  {
    @Override public com.google.android.gms.dynamic.IObjectWrapper getGoogleCertificates() throws android.os.RemoteException
    {
      return null;
    }
    @Override public com.google.android.gms.dynamic.IObjectWrapper getGoogleReleaseCertificates() throws android.os.RemoteException
    {
      return null;
    }
    @Override public boolean isGoogleReleaseSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isGoogleSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesQuery query, com.google.android.gms.dynamic.IObjectWrapper packageManager) throws android.os.RemoteException
    {
      return false;
    }
    @Override public com.google.android.gms.common.GoogleCertificatesLookupResponse isPackageGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException
    {
      return null;
    }
    @Override public boolean isPackageGoogleOrPlatformSignedAvailable() throws android.os.RemoteException
    {
      return false;
    }
    @Override public com.google.android.gms.common.GoogleCertificatesLookupResponse queryPackageSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException
    {
      return null;
    }
    @Override public boolean isFineGrainedPackageVerificationAvailable() throws android.os.RemoteException
    {
      return false;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.IGoogleCertificatesApi
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.IGoogleCertificatesApi interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.IGoogleCertificatesApi asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.IGoogleCertificatesApi))) {
        return ((com.google.android.gms.common.internal.IGoogleCertificatesApi)iin);
      }
      return new com.google.android.gms.common.internal.IGoogleCertificatesApi.Stub.Proxy(obj);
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
        case TRANSACTION_getGoogleCertificates:
        {
          com.google.android.gms.dynamic.IObjectWrapper _result = this.getGoogleCertificates();
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_getGoogleReleaseCertificates:
        {
          com.google.android.gms.dynamic.IObjectWrapper _result = this.getGoogleReleaseCertificates();
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_isGoogleReleaseSigned:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          com.google.android.gms.dynamic.IObjectWrapper _arg1;
          _arg1 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          boolean _result = this.isGoogleReleaseSigned(_arg0, _arg1);
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isGoogleSigned:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          com.google.android.gms.dynamic.IObjectWrapper _arg1;
          _arg1 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          boolean _result = this.isGoogleSigned(_arg0, _arg1);
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isGoogleOrPlatformSigned:
        {
          com.google.android.gms.common.GoogleCertificatesQuery _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.GoogleCertificatesQuery.CREATOR);
          com.google.android.gms.dynamic.IObjectWrapper _arg1;
          _arg1 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          boolean _result = this.isGoogleOrPlatformSigned(_arg0, _arg1);
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isPackageGoogleOrPlatformSigned:
        {
          com.google.android.gms.common.GoogleCertificatesLookupQuery _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.GoogleCertificatesLookupQuery.CREATOR);
          com.google.android.gms.common.GoogleCertificatesLookupResponse _result = this.isPackageGoogleOrPlatformSigned(_arg0);
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_isPackageGoogleOrPlatformSignedAvailable:
        {
          boolean _result = this.isPackageGoogleOrPlatformSignedAvailable();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_queryPackageSigned:
        {
          com.google.android.gms.common.GoogleCertificatesLookupQuery _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.GoogleCertificatesLookupQuery.CREATOR);
          com.google.android.gms.common.GoogleCertificatesLookupResponse _result = this.queryPackageSigned(_arg0);
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_isFineGrainedPackageVerificationAvailable:
        {
          boolean _result = this.isFineGrainedPackageVerificationAvailable();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static class Proxy implements com.google.android.gms.common.internal.IGoogleCertificatesApi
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
      @Override public com.google.android.gms.dynamic.IObjectWrapper getGoogleCertificates() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGoogleCertificates, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.dynamic.IObjectWrapper getGoogleReleaseCertificates() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGoogleReleaseCertificates, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isGoogleReleaseSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(packageName);
          _data.writeStrongInterface(certData);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isGoogleReleaseSigned, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isGoogleSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(packageName);
          _data.writeStrongInterface(certData);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isGoogleSigned, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesQuery query, com.google.android.gms.dynamic.IObjectWrapper packageManager) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, query, 0);
          _data.writeStrongInterface(packageManager);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isGoogleOrPlatformSigned, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.common.GoogleCertificatesLookupResponse isPackageGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.common.GoogleCertificatesLookupResponse _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, query, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isPackageGoogleOrPlatformSigned, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, com.google.android.gms.common.GoogleCertificatesLookupResponse.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isPackageGoogleOrPlatformSignedAvailable() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isPackageGoogleOrPlatformSignedAvailable, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.common.GoogleCertificatesLookupResponse queryPackageSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.common.GoogleCertificatesLookupResponse _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, query, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_queryPackageSigned, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, com.google.android.gms.common.GoogleCertificatesLookupResponse.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isFineGrainedPackageVerificationAvailable() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isFineGrainedPackageVerificationAvailable, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_getGoogleCertificates = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_getGoogleReleaseCertificates = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_isGoogleReleaseSigned = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_isGoogleSigned = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_isGoogleOrPlatformSigned = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_isPackageGoogleOrPlatformSigned = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_isPackageGoogleOrPlatformSignedAvailable = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_queryPackageSigned = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_isFineGrainedPackageVerificationAvailable = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.IGoogleCertificatesApi";
  public com.google.android.gms.dynamic.IObjectWrapper getGoogleCertificates() throws android.os.RemoteException;
  public com.google.android.gms.dynamic.IObjectWrapper getGoogleReleaseCertificates() throws android.os.RemoteException;
  public boolean isGoogleReleaseSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException;
  public boolean isGoogleSigned(java.lang.String packageName, com.google.android.gms.dynamic.IObjectWrapper certData) throws android.os.RemoteException;
  public boolean isGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesQuery query, com.google.android.gms.dynamic.IObjectWrapper packageManager) throws android.os.RemoteException;
  public com.google.android.gms.common.GoogleCertificatesLookupResponse isPackageGoogleOrPlatformSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException;
  public boolean isPackageGoogleOrPlatformSignedAvailable() throws android.os.RemoteException;
  public com.google.android.gms.common.GoogleCertificatesLookupResponse queryPackageSigned(com.google.android.gms.common.GoogleCertificatesLookupQuery query) throws android.os.RemoteException;
  public boolean isFineGrainedPackageVerificationAvailable() throws android.os.RemoteException;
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
