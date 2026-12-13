/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-ads-identifier/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-ads-identifier/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-ads-identifier/src/release/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/build/intermediates/aidl_parcelable/release/compileReleaseAidl/out -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl16688829953552236408.d /root/fdroid/build/srclib/gmscore/play-services-ads-identifier/src/main/aidl/com/google/android/gms/ads/identifier/internal/IAdvertisingIdService.aidl
 */
package com.google.android.gms.ads.identifier.internal;
public interface IAdvertisingIdService extends android.os.IInterface
{
  /** Default implementation for IAdvertisingIdService. */
  public static class Default implements com.google.android.gms.ads.identifier.internal.IAdvertisingIdService
  {
    @Override public java.lang.String getAdvertisingId() throws android.os.RemoteException
    {
      return null;
    }
    @Override public boolean isAdTrackingLimited(boolean ignored) throws android.os.RemoteException
    {
      return false;
    }
    @Override public java.lang.String resetAdvertisingId(java.lang.String packageName) throws android.os.RemoteException
    {
      return null;
    }
    @Override public void setAdTrackingLimitedGlobally(java.lang.String packageName, boolean limited) throws android.os.RemoteException
    {
    }
    @Override public java.lang.String setDebugLoggingEnabled(java.lang.String packageName, boolean enabled) throws android.os.RemoteException
    {
      return null;
    }
    @Override public boolean isDebugLoggingEnabled() throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isAdTrackingLimitedGlobally() throws android.os.RemoteException
    {
      return false;
    }
    @Override public void setAdTrackingLimitedForApp(int uid, boolean limited) throws android.os.RemoteException
    {
    }
    @Override public void resetAdTrackingLimitedForApp(int uid) throws android.os.RemoteException
    {
    }
    @Override public android.os.Bundle getAllAppsLimitedAdTrackingConfiguration() throws android.os.RemoteException
    {
      return null;
    }
    // Map packageName -> Boolean
    @Override public java.lang.String getAdvertisingIdForApp(int uid) throws android.os.RemoteException
    {
      return null;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.ads.identifier.internal.IAdvertisingIdService
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.ads.identifier.internal.IAdvertisingIdService interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.ads.identifier.internal.IAdvertisingIdService asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.ads.identifier.internal.IAdvertisingIdService))) {
        return ((com.google.android.gms.ads.identifier.internal.IAdvertisingIdService)iin);
      }
      return new com.google.android.gms.ads.identifier.internal.IAdvertisingIdService.Stub.Proxy(obj);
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
        case TRANSACTION_getAdvertisingId:
        {
          java.lang.String _result = this.getAdvertisingId();
          reply.writeNoException();
          reply.writeString(_result);
          break;
        }
        case TRANSACTION_isAdTrackingLimited:
        {
          boolean _arg0;
          _arg0 = (0!=data.readInt());
          boolean _result = this.isAdTrackingLimited(_arg0);
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_resetAdvertisingId:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          java.lang.String _result = this.resetAdvertisingId(_arg0);
          reply.writeNoException();
          reply.writeString(_result);
          break;
        }
        case TRANSACTION_setAdTrackingLimitedGlobally:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          boolean _arg1;
          _arg1 = (0!=data.readInt());
          this.setAdTrackingLimitedGlobally(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setDebugLoggingEnabled:
        {
          java.lang.String _arg0;
          _arg0 = data.readString();
          boolean _arg1;
          _arg1 = (0!=data.readInt());
          java.lang.String _result = this.setDebugLoggingEnabled(_arg0, _arg1);
          reply.writeNoException();
          reply.writeString(_result);
          break;
        }
        case TRANSACTION_isDebugLoggingEnabled:
        {
          boolean _result = this.isDebugLoggingEnabled();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isAdTrackingLimitedGlobally:
        {
          boolean _result = this.isAdTrackingLimitedGlobally();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_setAdTrackingLimitedForApp:
        {
          int _arg0;
          _arg0 = data.readInt();
          boolean _arg1;
          _arg1 = (0!=data.readInt());
          this.setAdTrackingLimitedForApp(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_resetAdTrackingLimitedForApp:
        {
          int _arg0;
          _arg0 = data.readInt();
          this.resetAdTrackingLimitedForApp(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAllAppsLimitedAdTrackingConfiguration:
        {
          android.os.Bundle _result = this.getAllAppsLimitedAdTrackingConfiguration();
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_getAdvertisingIdForApp:
        {
          int _arg0;
          _arg0 = data.readInt();
          java.lang.String _result = this.getAdvertisingIdForApp(_arg0);
          reply.writeNoException();
          reply.writeString(_result);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static class Proxy implements com.google.android.gms.ads.identifier.internal.IAdvertisingIdService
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
      @Override public java.lang.String getAdvertisingId() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        java.lang.String _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAdvertisingId, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readString();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isAdTrackingLimited(boolean ignored) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(((ignored)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_isAdTrackingLimited, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public java.lang.String resetAdvertisingId(java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        java.lang.String _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_resetAdvertisingId, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readString();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void setAdTrackingLimitedGlobally(java.lang.String packageName, boolean limited) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(packageName);
          _data.writeInt(((limited)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_setAdTrackingLimitedGlobally, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public java.lang.String setDebugLoggingEnabled(java.lang.String packageName, boolean enabled) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        java.lang.String _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeString(packageName);
          _data.writeInt(((enabled)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_setDebugLoggingEnabled, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readString();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isDebugLoggingEnabled() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isDebugLoggingEnabled, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isAdTrackingLimitedGlobally() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isAdTrackingLimitedGlobally, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void setAdTrackingLimitedForApp(int uid, boolean limited) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(uid);
          _data.writeInt(((limited)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_setAdTrackingLimitedForApp, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void resetAdTrackingLimitedForApp(int uid) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(uid);
          boolean _status = mRemote.transact(Stub.TRANSACTION_resetAdTrackingLimitedForApp, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public android.os.Bundle getAllAppsLimitedAdTrackingConfiguration() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        android.os.Bundle _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAllAppsLimitedAdTrackingConfiguration, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, android.os.Bundle.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      // Map packageName -> Boolean
      @Override public java.lang.String getAdvertisingIdForApp(int uid) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        java.lang.String _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(uid);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAdvertisingIdForApp, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readString();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_getAdvertisingId = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_isAdTrackingLimited = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_resetAdvertisingId = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_setAdTrackingLimitedGlobally = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_setDebugLoggingEnabled = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_isDebugLoggingEnabled = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_isAdTrackingLimitedGlobally = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_setAdTrackingLimitedForApp = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_resetAdTrackingLimitedForApp = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
    static final int TRANSACTION_getAllAppsLimitedAdTrackingConfiguration = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
    static final int TRANSACTION_getAdvertisingIdForApp = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.ads.identifier.internal.IAdvertisingIdService";
  public java.lang.String getAdvertisingId() throws android.os.RemoteException;
  public boolean isAdTrackingLimited(boolean ignored) throws android.os.RemoteException;
  public java.lang.String resetAdvertisingId(java.lang.String packageName) throws android.os.RemoteException;
  public void setAdTrackingLimitedGlobally(java.lang.String packageName, boolean limited) throws android.os.RemoteException;
  public java.lang.String setDebugLoggingEnabled(java.lang.String packageName, boolean enabled) throws android.os.RemoteException;
  public boolean isDebugLoggingEnabled() throws android.os.RemoteException;
  public boolean isAdTrackingLimitedGlobally() throws android.os.RemoteException;
  public void setAdTrackingLimitedForApp(int uid, boolean limited) throws android.os.RemoteException;
  public void resetAdTrackingLimitedForApp(int uid) throws android.os.RemoteException;
  public android.os.Bundle getAllAppsLimitedAdTrackingConfiguration() throws android.os.RemoteException;
  // Map packageName -> Boolean
  public java.lang.String getAdvertisingIdForApp(int uid) throws android.os.RemoteException;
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
