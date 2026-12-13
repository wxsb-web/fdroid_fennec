/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl12663881020872026856.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/signin/internal/ISignInCallbacks.aidl
 */
package com.google.android.gms.signin.internal;
public interface ISignInCallbacks extends android.os.IInterface
{
  /** Default implementation for ISignInCallbacks. */
  public static class Default implements com.google.android.gms.signin.internal.ISignInCallbacks
  {
    @Override public void onAuthAccount(com.google.android.gms.common.ConnectionResult connectionResult, com.google.android.gms.signin.internal.AuthAccountResult result) throws android.os.RemoteException
    {
    }
    @Override public void onPutAccount(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
    {
    }
    @Override public void onRecordConsent(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
    {
    }
    @Override public void onCurrentAccount(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.api.signin.GoogleSignInAccount account) throws android.os.RemoteException
    {
    }
    @Override public void onSignIn(com.google.android.gms.signin.internal.SignInResponse response) throws android.os.RemoteException
    {
    }
    @Override public void onRecordConsentByConsent(com.google.android.gms.signin.internal.RecordConsentByConsentResultResponse response) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.signin.internal.ISignInCallbacks
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.signin.internal.ISignInCallbacks interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.signin.internal.ISignInCallbacks asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.signin.internal.ISignInCallbacks))) {
        return ((com.google.android.gms.signin.internal.ISignInCallbacks)iin);
      }
      return new com.google.android.gms.signin.internal.ISignInCallbacks.Stub.Proxy(obj);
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
        case TRANSACTION_onAuthAccount:
        {
          com.google.android.gms.common.ConnectionResult _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.ConnectionResult.CREATOR);
          com.google.android.gms.signin.internal.AuthAccountResult _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.AuthAccountResult.CREATOR);
          this.onAuthAccount(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onPutAccount:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          this.onPutAccount(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onRecordConsent:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          this.onRecordConsent(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onCurrentAccount:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          com.google.android.gms.auth.api.signin.GoogleSignInAccount _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.auth.api.signin.GoogleSignInAccount.CREATOR);
          this.onCurrentAccount(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onSignIn:
        {
          com.google.android.gms.signin.internal.SignInResponse _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.SignInResponse.CREATOR);
          this.onSignIn(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onRecordConsentByConsent:
        {
          com.google.android.gms.signin.internal.RecordConsentByConsentResultResponse _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.RecordConsentByConsentResultResponse.CREATOR);
          this.onRecordConsentByConsent(_arg0);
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
    private static class Proxy implements com.google.android.gms.signin.internal.ISignInCallbacks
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
      @Override public void onAuthAccount(com.google.android.gms.common.ConnectionResult connectionResult, com.google.android.gms.signin.internal.AuthAccountResult result) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, connectionResult, 0);
          _Parcel.writeTypedObject(_data, result, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onAuthAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onPutAccount(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onPutAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onRecordConsent(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onRecordConsent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onCurrentAccount(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.api.signin.GoogleSignInAccount account) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          _Parcel.writeTypedObject(_data, account, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onCurrentAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onSignIn(com.google.android.gms.signin.internal.SignInResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSignIn, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onRecordConsentByConsent(com.google.android.gms.signin.internal.RecordConsentByConsentResultResponse response) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, response, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onRecordConsentByConsent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onAuthAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onPutAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_onRecordConsent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_onCurrentAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_onSignIn = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_onRecordConsentByConsent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.signin.internal.ISignInCallbacks";
  public void onAuthAccount(com.google.android.gms.common.ConnectionResult connectionResult, com.google.android.gms.signin.internal.AuthAccountResult result) throws android.os.RemoteException;
  public void onPutAccount(com.google.android.gms.common.api.Status status) throws android.os.RemoteException;
  public void onRecordConsent(com.google.android.gms.common.api.Status status) throws android.os.RemoteException;
  public void onCurrentAccount(com.google.android.gms.common.api.Status status, com.google.android.gms.auth.api.signin.GoogleSignInAccount account) throws android.os.RemoteException;
  public void onSignIn(com.google.android.gms.signin.internal.SignInResponse response) throws android.os.RemoteException;
  public void onRecordConsentByConsent(com.google.android.gms.signin.internal.RecordConsentByConsentResultResponse response) throws android.os.RemoteException;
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
