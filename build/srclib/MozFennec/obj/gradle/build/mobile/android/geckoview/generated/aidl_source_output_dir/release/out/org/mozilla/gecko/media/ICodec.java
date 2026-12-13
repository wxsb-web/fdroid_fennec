/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl16782674280193957164.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/media/ICodec.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko.media;
public interface ICodec extends android.os.IInterface
{
  /** Default implementation for ICodec. */
  public static class Default implements org.mozilla.gecko.media.ICodec
  {
    @Override public void setCallbacks(org.mozilla.gecko.media.ICodecCallbacks callbacks) throws android.os.RemoteException
    {
    }
    @Override public boolean configure(org.mozilla.gecko.media.FormatParam format, org.mozilla.gecko.gfx.GeckoSurface surface, int flags, java.lang.String drmStubId) throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isAdaptivePlaybackSupported() throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isHardwareAccelerated() throws android.os.RemoteException
    {
      return false;
    }
    @Override public boolean isTunneledPlaybackSupported() throws android.os.RemoteException
    {
      return false;
    }
    @Override public void start() throws android.os.RemoteException
    {
    }
    @Override public void stop() throws android.os.RemoteException
    {
    }
    @Override public void flush() throws android.os.RemoteException
    {
    }
    @Override public void release() throws android.os.RemoteException
    {
    }
    @Override public org.mozilla.gecko.media.Sample dequeueInput(int size) throws android.os.RemoteException
    {
      return null;
    }
    @Override public void queueInput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException
    {
    }
    @Override public org.mozilla.gecko.media.SampleBuffer getInputBuffer(int id) throws android.os.RemoteException
    {
      return null;
    }
    @Override public org.mozilla.gecko.media.SampleBuffer getOutputBuffer(int id) throws android.os.RemoteException
    {
      return null;
    }
    @Override public void releaseOutput(org.mozilla.gecko.media.Sample sample, boolean render) throws android.os.RemoteException
    {
    }
    @Override public void setBitrate(int bps) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.media.ICodec
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.media.ICodec interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.media.ICodec asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.media.ICodec))) {
        return ((org.mozilla.gecko.media.ICodec)iin);
      }
      return new org.mozilla.gecko.media.ICodec.Stub.Proxy(obj);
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
        case TRANSACTION_setCallbacks:
        {
          org.mozilla.gecko.media.ICodecCallbacks _arg0;
          _arg0 = org.mozilla.gecko.media.ICodecCallbacks.Stub.asInterface(data.readStrongBinder());
          this.setCallbacks(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_configure:
        {
          org.mozilla.gecko.media.FormatParam _arg0;
          _arg0 = _Parcel.readTypedObject(data, org.mozilla.gecko.media.FormatParam.CREATOR);
          org.mozilla.gecko.gfx.GeckoSurface _arg1;
          _arg1 = _Parcel.readTypedObject(data, org.mozilla.gecko.gfx.GeckoSurface.CREATOR);
          int _arg2;
          _arg2 = data.readInt();
          java.lang.String _arg3;
          _arg3 = data.readString();
          boolean _result = this.configure(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          _Parcel.writeTypedObject(reply, _arg0, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_isAdaptivePlaybackSupported:
        {
          boolean _result = this.isAdaptivePlaybackSupported();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isHardwareAccelerated:
        {
          boolean _result = this.isHardwareAccelerated();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_isTunneledPlaybackSupported:
        {
          boolean _result = this.isTunneledPlaybackSupported();
          reply.writeNoException();
          reply.writeInt(((_result)?(1):(0)));
          break;
        }
        case TRANSACTION_start:
        {
          this.start();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_stop:
        {
          this.stop();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_flush:
        {
          this.flush();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_release:
        {
          this.release();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_dequeueInput:
        {
          int _arg0;
          _arg0 = data.readInt();
          org.mozilla.gecko.media.Sample _result = this.dequeueInput(_arg0);
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_queueInput:
        {
          org.mozilla.gecko.media.Sample _arg0;
          _arg0 = _Parcel.readTypedObject(data, org.mozilla.gecko.media.Sample.CREATOR);
          this.queueInput(_arg0);
          break;
        }
        case TRANSACTION_getInputBuffer:
        {
          int _arg0;
          _arg0 = data.readInt();
          org.mozilla.gecko.media.SampleBuffer _result = this.getInputBuffer(_arg0);
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_getOutputBuffer:
        {
          int _arg0;
          _arg0 = data.readInt();
          org.mozilla.gecko.media.SampleBuffer _result = this.getOutputBuffer(_arg0);
          reply.writeNoException();
          _Parcel.writeTypedObject(reply, _result, android.os.Parcelable.PARCELABLE_WRITE_RETURN_VALUE);
          break;
        }
        case TRANSACTION_releaseOutput:
        {
          org.mozilla.gecko.media.Sample _arg0;
          _arg0 = _Parcel.readTypedObject(data, org.mozilla.gecko.media.Sample.CREATOR);
          boolean _arg1;
          _arg1 = (0!=data.readInt());
          this.releaseOutput(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_setBitrate:
        {
          int _arg0;
          _arg0 = data.readInt();
          this.setBitrate(_arg0);
          break;
        }
        default:
        {
          return super.onTransact(code, data, reply, flags);
        }
      }
      return true;
    }
    private static final class Proxy implements org.mozilla.gecko.media.ICodec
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
      @Override public void setCallbacks(org.mozilla.gecko.media.ICodecCallbacks callbacks) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callbacks);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setCallbacks, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public boolean configure(org.mozilla.gecko.media.FormatParam format, org.mozilla.gecko.gfx.GeckoSurface surface, int flags, java.lang.String drmStubId) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, format, 0);
          _Parcel.writeTypedObject(_data, surface, 0);
          _data.writeInt(flags);
          _data.writeString(drmStubId);
          boolean _status = mRemote.transact(Stub.TRANSACTION_configure, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
          if ((0!=_reply.readInt())) {
            format.readFromParcel(_reply);
          }
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isAdaptivePlaybackSupported() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isAdaptivePlaybackSupported, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isHardwareAccelerated() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isHardwareAccelerated, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public boolean isTunneledPlaybackSupported() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        boolean _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_isTunneledPlaybackSupported, _data, _reply, 0);
          _reply.readException();
          _result = (0!=_reply.readInt());
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void start() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_start, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void stop() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_stop, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void flush() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_flush, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void release() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_release, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public org.mozilla.gecko.media.Sample dequeueInput(int size) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.media.Sample _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(size);
          boolean _status = mRemote.transact(Stub.TRANSACTION_dequeueInput, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, org.mozilla.gecko.media.Sample.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void queueInput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, sample, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_queueInput, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
      @Override public org.mozilla.gecko.media.SampleBuffer getInputBuffer(int id) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.media.SampleBuffer _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(id);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getInputBuffer, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, org.mozilla.gecko.media.SampleBuffer.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public org.mozilla.gecko.media.SampleBuffer getOutputBuffer(int id) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        org.mozilla.gecko.media.SampleBuffer _result;
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(id);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getOutputBuffer, _data, _reply, 0);
          _reply.readException();
          _result = _Parcel.readTypedObject(_reply, org.mozilla.gecko.media.SampleBuffer.CREATOR);
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
        return _result;
      }
      @Override public void releaseOutput(org.mozilla.gecko.media.Sample sample, boolean render) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _Parcel.writeTypedObject(_data, sample, 0);
          _data.writeInt(((render)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_releaseOutput, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void setBitrate(int bps) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(bps);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setBitrate, _data, null, android.os.IBinder.FLAG_ONEWAY);
        }
        finally {
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_setCallbacks = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_configure = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_isAdaptivePlaybackSupported = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_isHardwareAccelerated = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_isTunneledPlaybackSupported = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_start = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_stop = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_flush = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_release = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
    static final int TRANSACTION_dequeueInput = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
    static final int TRANSACTION_queueInput = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
    static final int TRANSACTION_getInputBuffer = (android.os.IBinder.FIRST_CALL_TRANSACTION + 11);
    static final int TRANSACTION_getOutputBuffer = (android.os.IBinder.FIRST_CALL_TRANSACTION + 12);
    static final int TRANSACTION_releaseOutput = (android.os.IBinder.FIRST_CALL_TRANSACTION + 13);
    static final int TRANSACTION_setBitrate = (android.os.IBinder.FIRST_CALL_TRANSACTION + 14);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.media.ICodec";
  public void setCallbacks(org.mozilla.gecko.media.ICodecCallbacks callbacks) throws android.os.RemoteException;
  public boolean configure(org.mozilla.gecko.media.FormatParam format, org.mozilla.gecko.gfx.GeckoSurface surface, int flags, java.lang.String drmStubId) throws android.os.RemoteException;
  public boolean isAdaptivePlaybackSupported() throws android.os.RemoteException;
  public boolean isHardwareAccelerated() throws android.os.RemoteException;
  public boolean isTunneledPlaybackSupported() throws android.os.RemoteException;
  public void start() throws android.os.RemoteException;
  public void stop() throws android.os.RemoteException;
  public void flush() throws android.os.RemoteException;
  public void release() throws android.os.RemoteException;
  public org.mozilla.gecko.media.Sample dequeueInput(int size) throws android.os.RemoteException;
  public void queueInput(org.mozilla.gecko.media.Sample sample) throws android.os.RemoteException;
  public org.mozilla.gecko.media.SampleBuffer getInputBuffer(int id) throws android.os.RemoteException;
  public org.mozilla.gecko.media.SampleBuffer getOutputBuffer(int id) throws android.os.RemoteException;
  public void releaseOutput(org.mozilla.gecko.media.Sample sample, boolean render) throws android.os.RemoteException;
  public void setBitrate(int bps) throws android.os.RemoteException;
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
