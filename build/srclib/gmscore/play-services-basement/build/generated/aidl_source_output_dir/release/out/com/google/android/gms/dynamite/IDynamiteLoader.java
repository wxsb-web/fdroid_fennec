/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-basement/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/release/aidl -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl14063287789040605590.d /root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl/com/google/android/gms/dynamite/IDynamiteLoader.aidl
 */
package com.google.android.gms.dynamite;
public interface IDynamiteLoader extends android.os.IInterface
{
  /** Default implementation for IDynamiteLoader. */
  public static class Default implements com.google.android.gms.dynamite.IDynamiteLoader
  {
    @Override public int getModuleVersion(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId) throws android.os.RemoteException
    {
      return 0;
    }
    @Override public int getModuleVersion2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException
    {
      return 0;
    }
    @Override public int getModuleVersionV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException
    {
      return 0;
    }
    @Override public com.google.android.gms.dynamic.IObjectWrapper getModuleVersionV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired, long requestStartTime) throws android.os.RemoteException
    {
      return null;
    }
    @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContext(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException
    {
      return null;
    }
    @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException
    {
      return null;
    }
    @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion, com.google.android.gms.dynamic.IObjectWrapper cursorWrapped) throws android.os.RemoteException
    {
      return null;
    }
    @Override public int getIDynamiteLoaderVersion() throws android.os.RemoteException
    {
      return 0;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.dynamite.IDynamiteLoader
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.dynamite.IDynamiteLoader interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.dynamite.IDynamiteLoader asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.dynamite.IDynamiteLoader))) {
        return ((com.google.android.gms.dynamite.IDynamiteLoader)iin);
      }
      return new com.google.android.gms.dynamite.IDynamiteLoader.Stub.Proxy(obj);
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
        case TRANSACTION_getModuleVersion:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _result = this.getModuleVersion(_arg0, _arg1);
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        case TRANSACTION_getModuleVersion2:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          boolean _arg2;
          _arg2 = (0!=data.readInt());
          int _result = this.getModuleVersion2(_arg0, _arg1, _arg2);
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        case TRANSACTION_getModuleVersionV2:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          boolean _arg2;
          _arg2 = (0!=data.readInt());
          int _result = this.getModuleVersionV2(_arg0, _arg1, _arg2);
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        case TRANSACTION_getModuleVersionV3:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          boolean _arg2;
          _arg2 = (0!=data.readInt());
          long _arg3;
          _arg3 = data.readLong();
          com.google.android.gms.dynamic.IObjectWrapper _result = this.getModuleVersionV3(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_createModuleContext:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _arg2;
          _arg2 = data.readInt();
          com.google.android.gms.dynamic.IObjectWrapper _result = this.createModuleContext(_arg0, _arg1, _arg2);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_createModuleContextV2:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _arg2;
          _arg2 = data.readInt();
          com.google.android.gms.dynamic.IObjectWrapper _result = this.createModuleContextV2(_arg0, _arg1, _arg2);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_createModuleContextV3:
        {
          com.google.android.gms.dynamic.IObjectWrapper _arg0;
          _arg0 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          int _arg2;
          _arg2 = data.readInt();
          com.google.android.gms.dynamic.IObjectWrapper _arg3;
          _arg3 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.dynamic.IObjectWrapper _result = this.createModuleContextV3(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_getIDynamiteLoaderVersion:
        {
          int _result = this.getIDynamiteLoaderVersion();
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static class Proxy implements com.google.android.gms.dynamite.IDynamiteLoader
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
      @Override public int getModuleVersion(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getModuleVersion, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public int getModuleVersion2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(((updateConfigIfRequired)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_getModuleVersion2, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public int getModuleVersionV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(((updateConfigIfRequired)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_getModuleVersionV2, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.dynamic.IObjectWrapper getModuleVersionV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired, long requestStartTime) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(((updateConfigIfRequired)?(1):(0)));
          _data.writeLong(requestStartTime);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getModuleVersionV3, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContext(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(minVersion);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createModuleContext, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(minVersion);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createModuleContextV2, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion, com.google.android.gms.dynamic.IObjectWrapper cursorWrapped) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        com.google.android.gms.dynamic.IObjectWrapper _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(wrappedContext);
          _data.writeString(moduleId);
          _data.writeInt(minVersion);
          _data.writeStrongInterface(cursorWrapped);
          boolean _status = mRemote.transact(Stub.TRANSACTION_createModuleContextV3, _data, _reply, 0);
          _reply.readException();
          _result = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public int getIDynamiteLoaderVersion() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getIDynamiteLoaderVersion, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_getModuleVersion = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_getModuleVersion2 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_getModuleVersionV2 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_getModuleVersionV3 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_createModuleContext = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_createModuleContextV2 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_createModuleContextV3 = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_getIDynamiteLoaderVersion = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.dynamite.IDynamiteLoader";
  public int getModuleVersion(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId) throws android.os.RemoteException;
  public int getModuleVersion2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException;
  public int getModuleVersionV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired) throws android.os.RemoteException;
  public com.google.android.gms.dynamic.IObjectWrapper getModuleVersionV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, boolean updateConfigIfRequired, long requestStartTime) throws android.os.RemoteException;
  public com.google.android.gms.dynamic.IObjectWrapper createModuleContext(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException;
  public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV2(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion) throws android.os.RemoteException;
  public com.google.android.gms.dynamic.IObjectWrapper createModuleContextV3(com.google.android.gms.dynamic.IObjectWrapper wrappedContext, java.lang.String moduleId, int minVersion, com.google.android.gms.dynamic.IObjectWrapper cursorWrapped) throws android.os.RemoteException;
  public int getIDynamiteLoaderVersion() throws android.os.RemoteException;
}
