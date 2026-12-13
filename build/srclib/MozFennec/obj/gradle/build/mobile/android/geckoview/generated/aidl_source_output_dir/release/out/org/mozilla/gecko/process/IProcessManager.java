/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl16766439171180083036.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/process/IProcessManager.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.process;
public interface IProcessManager extends android.os.IInterface
{
  /** Default implementation for IProcessManager. */
  public static class Default implements org.mozilla.gecko.process.IProcessManager
  {
    @Override public void getEditableParent(org.mozilla.gecko.IGeckoEditableChild child, long tabId) throws android.os.RemoteException
    {
    }
    // Returns the interface that child processes should use to allocate Surfaces.
    @Override public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(android.os.IBinder client) throws android.os.RemoteException
    {
      return null;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.process.IProcessManager
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.process.IProcessManager interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.process.IProcessManager asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.process.IProcessManager))) {
        return ((org.mozilla.gecko.process.IProcessManager)iin);
      }
      return new org.mozilla.gecko.process.IProcessManager.Stub.Proxy(obj);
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
        case TRANSACTION_getEditableParent:
        {
          org.mozilla.gecko.IGeckoEditableChild _arg0;
          _arg0 = org.mozilla.gecko.IGeckoEditableChild.Stub.asInterface(data.readStrongBinder());
          long _arg1;
          _arg1 = data.readLong();
          this.getEditableParent(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getSurfaceAllocator:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          org.mozilla.gecko.gfx.ISurfaceAllocator _result = this.getSurfaceAllocator(_arg0);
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
    private static final class Proxy implements org.mozilla.gecko.process.IProcessManager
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
      @Override public void getEditableParent(org.mozilla.gecko.IGeckoEditableChild child, long tabId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(child);
          _data.writeLong(tabId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getEditableParent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Returns the interface that child processes should use to allocate Surfaces.
      @Override public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(android.os.IBinder client) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.gfx.ISurfaceAllocator _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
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
    static final int TRANSACTION_getEditableParent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_getSurfaceAllocator = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.process.IProcessManager";
  public void getEditableParent(org.mozilla.gecko.IGeckoEditableChild child, long tabId) throws android.os.RemoteException;
  // Returns the interface that child processes should use to allocate Surfaces.
  public org.mozilla.gecko.gfx.ISurfaceAllocator getSurfaceAllocator(android.os.IBinder client) throws android.os.RemoteException;
}
