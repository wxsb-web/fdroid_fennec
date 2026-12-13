/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl13873760730031580680.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/crashhelper/ICrashHelper.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.crashhelper;
public interface ICrashHelper extends android.os.IInterface
{
  /** Default implementation for ICrashHelper. */
  public static class Default implements org.mozilla.gecko.crashhelper.ICrashHelper
  {
    @Override public boolean start(int browserPid, android.os.ParcelFileDescriptor breakpadFd, java.lang.String minidumpPath, android.os.ParcelFileDescriptor serverFd) throws android.os.RemoteException
    {
      return false;
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.crashhelper.ICrashHelper
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.crashhelper.ICrashHelper interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.crashhelper.ICrashHelper asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.crashhelper.ICrashHelper))) {
        return ((org.mozilla.gecko.crashhelper.ICrashHelper)iin);
      }
      return new org.mozilla.gecko.crashhelper.ICrashHelper.Stub.Proxy(obj);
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
        case TRANSACTION_start:
        {
          int _arg0;
          _arg0 = data.readInt();
          android.os.ParcelFileDescriptor _arg1;
          _arg1 = _Parcel.readTypedObject(data, android.os.ParcelFileDescriptor.CREATOR);
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.ParcelFileDescriptor _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.ParcelFileDescriptor.CREATOR);
          boolean _result = this.start(_arg0, _arg1, _arg2, _arg3);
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
    private static final class Proxy implements org.mozilla.gecko.crashhelper.ICrashHelper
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
      @Override public boolean start(int browserPid, android.os.ParcelFileDescriptor breakpadFd, java.lang.String minidumpPath, android.os.ParcelFileDescriptor serverFd) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(browserPid);
          _Parcel.writeTypedObject(_data, breakpadFd, 0);
          _data.writeString(minidumpPath);
          _Parcel.writeTypedObject(_data, serverFd, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_start, _data, _reply, 0);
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
    static final int TRANSACTION_start = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.crashhelper.ICrashHelper";
  public boolean start(int browserPid, android.os.ParcelFileDescriptor breakpadFd, java.lang.String minidumpPath, android.os.ParcelFileDescriptor serverFd) throws android.os.RemoteException;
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
