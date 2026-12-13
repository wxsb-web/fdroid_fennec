/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-fido/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-fido/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-fido/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl17465304650579815929.d /root/fdroid/build/srclib/gmscore/play-services-fido/src/main/aidl/com/google/android/gms/fido/fido2/api/ICredentialListCallback.aidl
 */
package com.google.android.gms.fido.fido2.api;
public interface ICredentialListCallback extends android.os.IInterface
{
  /** Default implementation for ICredentialListCallback. */
  public static class Default implements com.google.android.gms.fido.fido2.api.ICredentialListCallback
  {
    @Override public void onCredentialList(java.util.List<com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails> value) throws android.os.RemoteException
    {
    }
    @Override public void onError(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.fido.fido2.api.ICredentialListCallback
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.fido.fido2.api.ICredentialListCallback interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.fido.fido2.api.ICredentialListCallback asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.fido.fido2.api.ICredentialListCallback))) {
        return ((com.google.android.gms.fido.fido2.api.ICredentialListCallback)iin);
      }
      return new com.google.android.gms.fido.fido2.api.ICredentialListCallback.Stub.Proxy(obj);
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
        case TRANSACTION_onCredentialList:
        {
          java.util.List<com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails> _arg0;
          _arg0 = data.createTypedArrayList(com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails.CREATOR);
          this.onCredentialList(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onError:
        {
          com.google.android.gms.common.api.Status _arg0;
          _arg0 = _Parcel.readTypedObject(data, com.google.android.gms.common.api.Status.CREATOR);
          this.onError(_arg0);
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
    private static class Proxy implements com.google.android.gms.fido.fido2.api.ICredentialListCallback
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
      @Override public void onCredentialList(java.util.List<com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails> value) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedList(_data, value, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onCredentialList, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void onError(com.google.android.gms.common.api.Status status) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, status, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onError, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onCredentialList = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onError = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.fido.fido2.api.ICredentialListCallback";
  public void onCredentialList(java.util.List<com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails> value) throws android.os.RemoteException;
  public void onError(com.google.android.gms.common.api.Status status) throws android.os.RemoteException;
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
    static private <T extends android.os.Parcelable> void writeTypedList(
        android.os.Parcel parcel, java.util.List<T> value, int parcelableFlags) {
      if (value == null) {
        parcel.writeInt(-1);
      } else {
        int N = value.size();
        int i = 0;
        parcel.writeInt(N);
        while (i < N) {
    writeTypedObject(parcel, value.get(i), parcelableFlags);
          i++;
        }
      }
    }
  }
}
