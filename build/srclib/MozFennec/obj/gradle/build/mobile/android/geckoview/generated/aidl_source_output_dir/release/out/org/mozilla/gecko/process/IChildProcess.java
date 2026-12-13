/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl17011937198074036925.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/process/IChildProcess.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.process;
public interface IChildProcess extends android.os.IInterface
{
  /** Default implementation for IChildProcess. */
  public static class Default implements org.mozilla.gecko.process.IChildProcess
  {
    @Override public int getPid() throws android.os.RemoteException
    {
      return 0;
    }
    @Override public int start(org.mozilla.gecko.process.IProcessManager procMan, java.lang.String mainProcessId, java.lang.String[] args, android.os.Bundle extras, int flags, java.lang.String userSerialNumber, java.lang.String crashHandlerService, android.os.ParcelFileDescriptor[] pfds) throws android.os.RemoteException
    {
      return 0;
    }
    @Override public void crash() throws android.os.RemoteException
    {
    }
    /** Must only be called for a GPU child process type. */
    @Override public org.mozilla.gecko.gfx.ICompositorSurfaceManager getCompositorSurfaceManager() throws android.os.RemoteException
    {
      return null;
    }
    /**
     * Returns the interface that other processes should use to allocate Surfaces to be
     * consumed by the GPU process. Must only be called for a GPU child process type.
     * @param allocatorId A unique ID used to identify the GPU process instance the allocator
     *     belongs to.
     * @param client An IBinder identifying the process connecting to the surface allocator. For
     *     content processes this will have been passed from the content process through the parent,
     *     and finally to the GPU process here.
     */
    @Override public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(int allocatorId, android.os.IBinder client) throws android.os.RemoteException
    {
      return null;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.process.IChildProcess
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.process.IChildProcess interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.process.IChildProcess asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.process.IChildProcess))) {
        return ((org.mozilla.gecko.process.IChildProcess)iin);
      }
      return new org.mozilla.gecko.process.IChildProcess.Stub.Proxy(obj);
    }
    @Override public android.os.IBinder asBinder()
    {
      return this;
    }
    @Override public boolean onTransact(int code, android.os.Parcel data, android.os.Parcel reply, int flags) throws android.os.RemoteException
    {
      if (code >= android.os.IBinder.FIRST_CALL_TRANSACTION && code <= android.os.IBinder.LAST_CALL_TRANSACTION) {
        data.enforceInterface(DESCRIPTOR);
      }
      switch (code)
      {
        case TRANSACTION_getPid:
        {
          int _result = this.getPid();
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        case TRANSACTION_start:
        {
          org.mozilla.gecko.process.IProcessManager _arg0;
          _arg0 = org.mozilla.gecko.process.IProcessManager.Stub.asInterface(data.readStrongBinder());
          java.lang.String _arg1;
          _arg1 = data.readString();
          java.lang.String[] _arg2;
          _arg2 = data.createStringArray();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          int _arg4;
          _arg4 = data.readInt();
          java.lang.String _arg5;
          _arg5 = data.readString();
          java.lang.String _arg6;
          _arg6 = data.readString();
          android.os.ParcelFileDescriptor[] _arg7;
          _arg7 = data.createTypedArray(android.os.ParcelFileDescriptor.CREATOR);
          int _result = this.start(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6, _arg7);
          reply.writeNoException();
          reply.writeInt(_result);
          break;
        }
        case TRANSACTION_crash:
        {
          this.crash();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getCompositorSurfaceManager:
        {
          org.mozilla.gecko.gfx.ICompositorSurfaceManager _result = this.getCompositorSurfaceManager();
          reply.writeNoException();
          reply.writeStrongInterface(_result);
          break;
        }
        case TRANSACTION_getSurfaceAllocator:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.os.IBinder _arg1;
          _arg1 = data.readStrongBinder();
          org.mozilla.gecko.gfx.ISurfaceAllocator _result = this.getSurfaceAllocator(_arg0, _arg1);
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
    private static final class Proxy implements org.mozilla.gecko.process.IChildProcess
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
      public final java.lang.String getInterfaceDescriptor()
      {
        return DESCRIPTOR;
      }
      @Override public int getPid() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getPid, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public int start(org.mozilla.gecko.process.IProcessManager procMan, java.lang.String mainProcessId, java.lang.String[] args, android.os.Bundle extras, int flags, java.lang.String userSerialNumber, java.lang.String crashHandlerService, android.os.ParcelFileDescriptor[] pfds) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        int _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(procMan);
          _data.writeString(mainProcessId);
          _data.writeStringArray(args);
          _Parcel.writeTypedObject(_data, extras, 0);
          _data.writeInt(flags);
          _data.writeString(userSerialNumber);
          _data.writeString(crashHandlerService);
          _data.writeTypedArray(pfds, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_start, _data, _reply, 0);
          _reply.readException();
          _result = _reply.readInt();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void crash() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_crash, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      /** Must only be called for a GPU child process type. */
      @Override public org.mozilla.gecko.gfx.ICompositorSurfaceManager getCompositorSurfaceManager() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.gfx.ICompositorSurfaceManager _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getCompositorSurfaceManager, _data, _reply, 0);
          _reply.readException();
          _result = org.mozilla.gecko.gfx.ICompositorSurfaceManager.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      /**
       * Returns the interface that other processes should use to allocate Surfaces to be
       * consumed by the GPU process. Must only be called for a GPU child process type.
       * @param allocatorId A unique ID used to identify the GPU process instance the allocator
       *     belongs to.
       * @param client An IBinder identifying the process connecting to the surface allocator. For
       *     content processes this will have been passed from the content process through the parent,
       *     and finally to the GPU process here.
       */
      @Override public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(int allocatorId, android.os.IBinder client) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.gfx.ISurfaceAllocator _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(allocatorId);
          _data.writeStrongBinder(client);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getSurfaceAllocator, _data, _reply, 0);
          _reply.readException();
          _result = org.mozilla.gecko.gfx.ISurfaceAllocator.Stub.asInterface(_reply.readStrongBinder());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
    }
    static final int TRANSACTION_getPid = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_start = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_crash = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_getCompositorSurfaceManager = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_getSurfaceAllocator = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.process.IChildProcess";
  /** The process started correctly. */
  public static final int STARTED_OK = 0;
  /** An error occurred when trying to start this process. */
  public static final int STARTED_FAIL = 1;
  /** This process is being used elsewhere and cannot start. */
  public static final int STARTED_BUSY = 2;
  public int getPid() throws android.os.RemoteException;
  public int start(org.mozilla.gecko.process.IProcessManager procMan, java.lang.String mainProcessId, java.lang.String[] args, android.os.Bundle extras, int flags, java.lang.String userSerialNumber, java.lang.String crashHandlerService, android.os.ParcelFileDescriptor[] pfds) throws android.os.RemoteException;
  public void crash() throws android.os.RemoteException;
  /** Must only be called for a GPU child process type. */
  public org.mozilla.gecko.gfx.ICompositorSurfaceManager getCompositorSurfaceManager() throws android.os.RemoteException;
  /**
   * Returns the interface that other processes should use to allocate Surfaces to be
   * consumed by the GPU process. Must only be called for a GPU child process type.
   * @param allocatorId A unique ID used to identify the GPU process instance the allocator
   *     belongs to.
   * @param client An IBinder identifying the process connecting to the surface allocator. For
   *     content processes this will have been passed from the content process through the parent,
   *     and finally to the GPU process here.
   */
  public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(int allocatorId, android.os.IBinder client) throws android.os.RemoteException;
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
