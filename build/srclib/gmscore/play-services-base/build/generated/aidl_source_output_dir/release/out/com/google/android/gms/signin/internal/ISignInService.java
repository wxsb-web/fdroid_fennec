/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl13406576946818055131.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/signin/internal/ISignInService.aidl
 */
package com.google.android.gms.signin.internal;
public interface ISignInService extends android.os.IInterface
{
  /** Default implementation for ISignInService. */
  public static class Default implements com.google.android.gms.signin.internal.ISignInService
  {
    @Override public void authAccount(com.google.android.gms.common.internal.AuthAccountRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void onCheckServerAuthorization(com.google.android.gms.signin.internal.CheckServerAuthResult result) throws android.os.RemoteException
    {
    }
    @Override public void onUploadServerAuthCode(int sessionId) throws android.os.RemoteException
    {
    }
    @Override public void resolveAccount(com.google.android.gms.common.internal.ResolveAccountRequest request, com.google.android.gms.common.internal.IResolveAccountCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void clearAccountFromSessionStore(int sessionId) throws android.os.RemoteException
    {
    }
    @Override public void putAccount(int sessionId, android.accounts.Account account, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void saveDefaultAccount(com.google.android.gms.common.internal.IAccountAccessor accountAccessor, int sessionId, boolean crossClient) throws android.os.RemoteException
    {
    }
    @Override public void saveConsent(com.google.android.gms.signin.internal.RecordConsentRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void getCurrentAccount(com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void signIn(com.google.android.gms.signin.internal.SignInRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public void setGamesHasBeenGreeted(boolean hasGreeted) throws android.os.RemoteException
    {
    }
    @Override public void recordConsentByConsentResult(com.google.android.gms.signin.internal.RecordConsentByConsentResultRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.signin.internal.ISignInService
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.signin.internal.ISignInService interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.signin.internal.ISignInService asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.signin.internal.ISignInService))) {
        return ((com.google.android.gms.signin.internal.ISignInService)iin);
      }
      return new com.google.android.gms.signin.internal.ISignInService.Stub.Proxy(obj);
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
        case TRANSACTION_authAccount:
        {
          com.google.android.gms.common.internal.AuthAccountRequest _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.internal.AuthAccountRequest.CREATOR);
          com.google.android.gms.signin.internal.ISignInCallbacks _arg1;
          _arg1 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.authAccount(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onCheckServerAuthorization:
        {
          com.google.android.gms.signin.internal.CheckServerAuthResult _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.CheckServerAuthResult.CREATOR);
          this.onCheckServerAuthorization(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onUploadServerAuthCode:
        {
          int _arg0;
          _arg0 = data.readInt();
          this.onUploadServerAuthCode(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_resolveAccount:
        {
          com.google.android.gms.common.internal.ResolveAccountRequest _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.internal.ResolveAccountRequest.CREATOR);
          com.google.android.gms.common.internal.IResolveAccountCallbacks _arg1;
          _arg1 = com.google.android.gms.common.internal.IResolveAccountCallbacks.Stub.asInterface(data.readStrongBinder());
          this.resolveAccount(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_clearAccountFromSessionStore:
        {
          int _arg0;
          _arg0 = data.readInt();
          this.clearAccountFromSessionStore(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_putAccount:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.accounts.Account _arg1;
          _arg1 = _Parcel.readTypedObject(data, android.accounts.Account.CREATOR);
          com.google.android.gms.signin.internal.ISignInCallbacks _arg2;
          _arg2 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.putAccount(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_saveDefaultAccount:
        {
          com.google.android.gms.common.internal.IAccountAccessor _arg0;
          _arg0 = com.google.android.gms.common.internal.IAccountAccessor.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          boolean _arg2;
          _arg2 = (0!=data.readInt());
          this.saveDefaultAccount(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_saveConsent:
        {
          com.google.android.gms.signin.internal.RecordConsentRequest _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.RecordConsentRequest.CREATOR);
          com.google.android.gms.signin.internal.ISignInCallbacks _arg1;
          _arg1 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.saveConsent(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getCurrentAccount:
        {
          com.google.android.gms.signin.internal.ISignInCallbacks _arg0;
          _arg0 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.getCurrentAccount(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_signIn:
        {
          com.google.android.gms.signin.internal.SignInRequest _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.SignInRequest.CREATOR);
          com.google.android.gms.signin.internal.ISignInCallbacks _arg1;
          _arg1 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.signIn(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setGamesHasBeenGreeted:
        {
          boolean _arg0;
          _arg0 = (0!=data.readInt());
          this.setGamesHasBeenGreeted(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_recordConsentByConsentResult:
        {
          com.google.android.gms.signin.internal.RecordConsentByConsentResultRequest _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.signin.internal.RecordConsentByConsentResultRequest.CREATOR);
          com.google.android.gms.signin.internal.ISignInCallbacks _arg1;
          _arg1 = com.google.android.gms.signin.internal.ISignInCallbacks.Stub.asInterface(data.readStrongBinder());
          this.recordConsentByConsentResult(_arg0, _arg1);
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
    private static class Proxy implements com.google.android.gms.signin.internal.ISignInService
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
      @Override public void authAccount(com.google.android.gms.common.internal.AuthAccountRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_authAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onCheckServerAuthorization(com.google.android.gms.signin.internal.CheckServerAuthResult result) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, result, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onCheckServerAuthorization, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onUploadServerAuthCode(int sessionId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(sessionId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onUploadServerAuthCode, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void resolveAccount(com.google.android.gms.common.internal.ResolveAccountRequest request, com.google.android.gms.common.internal.IResolveAccountCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_resolveAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void clearAccountFromSessionStore(int sessionId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(sessionId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_clearAccountFromSessionStore, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void putAccount(int sessionId, android.accounts.Account account, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(sessionId);
          _Parcel.writeTypedObject(_data, account, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_putAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void saveDefaultAccount(com.google.android.gms.common.internal.IAccountAccessor accountAccessor, int sessionId, boolean crossClient) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(accountAccessor);
          _data.writeInt(sessionId);
          _data.writeInt(((crossClient)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_saveDefaultAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void saveConsent(com.google.android.gms.signin.internal.RecordConsentRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_saveConsent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getCurrentAccount(com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getCurrentAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void signIn(com.google.android.gms.signin.internal.SignInRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_signIn, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void setGamesHasBeenGreeted(boolean hasGreeted) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(((hasGreeted)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_setGamesHasBeenGreeted, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void recordConsentByConsentResult(com.google.android.gms.signin.internal.RecordConsentByConsentResultRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, request, 0);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_recordConsentByConsentResult, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_authAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onCheckServerAuthorization = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onUploadServerAuthCode = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_resolveAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_clearAccountFromSessionStore = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_putAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_saveDefaultAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
    static final int TRANSACTION_saveConsent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
    static final int TRANSACTION_getCurrentAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
    static final int TRANSACTION_signIn = (android.os.IBinder.FIRST_CALL_TRANSACTION + 11);
    static final int TRANSACTION_setGamesHasBeenGreeted = (android.os.IBinder.FIRST_CALL_TRANSACTION + 12);
    static final int TRANSACTION_recordConsentByConsentResult = (android.os.IBinder.FIRST_CALL_TRANSACTION + 13);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.signin.internal.ISignInService";
  public void authAccount(com.google.android.gms.common.internal.AuthAccountRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
  public void onCheckServerAuthorization(com.google.android.gms.signin.internal.CheckServerAuthResult result) throws android.os.RemoteException;
  public void onUploadServerAuthCode(int sessionId) throws android.os.RemoteException;
  public void resolveAccount(com.google.android.gms.common.internal.ResolveAccountRequest request, com.google.android.gms.common.internal.IResolveAccountCallbacks callbacks) throws android.os.RemoteException;
  public void clearAccountFromSessionStore(int sessionId) throws android.os.RemoteException;
  public void putAccount(int sessionId, android.accounts.Account account, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
  public void saveDefaultAccount(com.google.android.gms.common.internal.IAccountAccessor accountAccessor, int sessionId, boolean crossClient) throws android.os.RemoteException;
  public void saveConsent(com.google.android.gms.signin.internal.RecordConsentRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
  public void getCurrentAccount(com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
  public void signIn(com.google.android.gms.signin.internal.SignInRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
  public void setGamesHasBeenGreeted(boolean hasGreeted) throws android.os.RemoteException;
  public void recordConsentByConsentResult(com.google.android.gms.signin.internal.RecordConsentByConsentResultRequest request, com.google.android.gms.signin.internal.ISignInCallbacks callbacks) throws android.os.RemoteException;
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
