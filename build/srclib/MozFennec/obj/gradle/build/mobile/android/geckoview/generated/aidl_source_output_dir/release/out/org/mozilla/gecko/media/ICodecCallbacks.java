/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl13229766386828658037.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/media/ICodecCallbacks.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.media;
public interface ICodecCallbacks extends android.os.IInterface
{
  /** Default implementation for ICodecCallbacks. */
  public static class Default implements org.mozilla.gecko.media.ICodecCallbacks
  {
    @Override public void onInputQueued(long timestamp) throws android.os.RemoteException
    {
    }
    @Override public void onInputPending(long timestamp) throws android.os.RemoteException
    {
    }
    @Override public void onOutputFormatChanged(org.mozilla.gecko.media.FormatParam format) throws android.os.RemoteException
    {
    }
    @Override public void onOutput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException
    {
    }
    @Override public void onError(boolean fatal) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.media.ICodecCallbacks
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.media.ICodecCallbacks interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.media.ICodecCallbacks asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.media.ICodecCallbacks))) {
        return ((org.mozilla.gecko.media.ICodecCallbacks)iin);
      }
      return new org.mozilla.gecko.media.ICodecCallbacks.Stub.Proxy(obj);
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
        case TRANSACTION_onInputQueued:
        {
          long _arg0;
          _arg0 = data.readLong();
          this.onInputQueued(_arg0);
          break;
        }
        case TRANSACTION_onInputPending:
        {
          long _arg0;
          _arg0 = data.readLong();
          this.onInputPending(_arg0);
          break;
        }
        case TRANSACTION_onOutputFormatChanged:
        {
          org.mozilla.gecko.media.FormatParam _arg0;
          _arg0 = _Parcel.readTypedObject(data, org.mozilla.gecko.media.FormatParam.CREATOR);
          this.onOutputFormatChanged(_arg0);
          break;
        }
        case TRANSACTION_onOutput:
        {
          org.mozilla.gecko.media.Sample _arg0;
          _arg0 = _Parcel.readTypedObject(data, org.mozilla.gecko.media.Sample.CREATOR);
          this.onOutput(_arg0);
          break;
        }
        case TRANSACTION_onError:
        {
          boolean _arg0;
          _arg0 = (0!=data.readInt());
          this.onError(_arg0);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static final class Proxy implements org.mozilla.gecko.media.ICodecCallbacks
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
      @Override public void onInputQueued(long timestamp) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeLong(timestamp);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onInputQueued, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onInputPending(long timestamp) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeLong(timestamp);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onInputPending, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onOutputFormatChanged(org.mozilla.gecko.media.FormatParam format) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, format, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onOutputFormatChanged, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onOutput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, sample, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onOutput, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public void onError(boolean fatal) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(((fatal)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_onError, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_onInputQueued = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onInputPending = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onOutputFormatChanged = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onOutput = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_onError = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.media.ICodecCallbacks";
  public void onInputQueued(long timestamp) throws android.os.RemoteException;
  public void onInputPending(long timestamp) throws android.os.RemoteException;
  public void onOutputFormatChanged(org.mozilla.gecko.media.FormatParam format) throws android.os.RemoteException;
  public void onOutput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException;
  public void onError(boolean fatal) throws android.os.RemoteException;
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
