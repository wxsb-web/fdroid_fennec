/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-base/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-base/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/1271dbbce378798a597d30442d503846/transformed/core-1.9.0/aidl -I/root/.gradle/caches/8.13/transforms/24bb88a69f71dea3c53e1d30c7d3c71b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl15154246240165304949.d /root/fdroid/build/srclib/gmscore/play-services-base/src/main/aidl/com/google/android/gms/common/internal/ISignInButtonCreator.aidl
 */
package com.google.android.gms.common.internal;
public interface ISignInButtonCreator extends android.os.IInterface
{
  /** Default implementation for ISignInButtonCreator. */
  public static class Default implements com.google.android.gms.common.internal.ISignInButtonCreator
  {
    @Override public com.google.android.gms.dynamic.IObjectWrapper createSignInButton(com.google.android.gms.dynamic.IObjectWrapper context, int size, int color) throws android.os.RemoteException
    {
      return null;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.ISignInButtonCreator
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.ISignInButtonCreator interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.ISignInButtonCreator asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.ISignInButtonCreator))) {
        return ((com.google.android.gms.common.internal.ISignInButtonCreator)iin);
      }
      return new com.google.android.gms.common.internal.ISignInButtonCreator.Stub.Proxy(obj);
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
        case TRANSACTION_createSignInButton:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          int _arg2;
          _arg2 = data.readInt();
          com.google.android.gms.dynamic.IObjectWrapper _result = this.createSignInButton(_arg0, _arg1, _arg2);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static class Proxy implements com.google.android.gms.common.internal.ISignInButtonCreator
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
      @Override public com.google.android.gms.dynamic.IObjectWrapper createSignInButton(com.google.android.gms.dynamic.IObjectWrapper context, int size, int color) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(context);
          _data.writeInt(size);
          _data.writeInt(color);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createSignInButton, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_createSignInButton = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.ISignInButtonCreator";
  public com.google.android.gms.dynamic.IObjectWrapper createSignInButton(com.google.android.gms.dynamic.IObjectWrapper context, int size, int color) throws android.os.RemoteException;
}
