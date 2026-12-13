/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl9636208007636020875.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/IGeckoEditableChild.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko;
// Interface for GeckoEditable calls from parent to child
public interface IGeckoEditableChild extends android.os.IInterface
{
  /** Default implementation for IGeckoEditableChild. */
  public static class Default implements org.mozilla.gecko.IGeckoEditableChild
  {
    // Transfer this child to a new parent.
    @Override public void transferParent(org.mozilla.gecko.IGeckoEditableParent parent) throws android.os.RemoteException
    {
    }
    // Process a key event.
    @Override public void onKeyEvent(int action, int keyCode, int scanCode, int metaState, int keyPressMetaState, long time, int domPrintableKeyValue, int repeatCount, int flags, boolean isSynthesizedImeKey, boolean waitingReply, android.view.KeyEvent event) throws android.os.RemoteException
    {
    }
    // Request a callback to parent after performing any pending operations.
    @Override public void onImeSynchronize() throws android.os.RemoteException
    {
    }
    // Replace part of current text.
    @Override public void onImeReplaceText(int start, int end, java.lang.String text) throws android.os.RemoteException
    {
    }
    // Store a composition range.
    @Override public void onImeAddCompositionRange(int start, int end, int rangeType, int rangeStyles, int rangeLineStyle, boolean rangeBoldLine, int rangeForeColor, int rangeBackColor, int rangeLineColor) throws android.os.RemoteException
    {
    }
    // Change to a new composition using previously added ranges.
    @Override public void onImeUpdateComposition(int start, int end, int flags) throws android.os.RemoteException
    {
    }
    // Request cursor updates from the child.
    @Override public void onImeRequestCursorUpdates(int requestMode) throws android.os.RemoteException
    {
    }
    // Commit current composition.
    @Override public void onImeRequestCommit() throws android.os.RemoteException
    {
    }
    // Insert requested image.
    @Override public void onImeInsertImage(byte[] data, java.lang.String mimeType) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.IGeckoEditableChild
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.IGeckoEditableChild interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.IGeckoEditableChild asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.IGeckoEditableChild))) {
        return ((org.mozilla.gecko.IGeckoEditableChild)iin);
      }
      return new org.mozilla.gecko.IGeckoEditableChild.Stub.Proxy(obj);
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
        case TRANSACTION_transferParent:
        {
          org.mozilla.gecko.IGeckoEditableParent _arg0;
          _arg0 = org.mozilla.gecko.IGeckoEditableParent.Stub.asInterface(data.readStrongBinder());
          this.transferParent(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onKeyEvent:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          int _arg2;
          _arg2 = data.readInt();
          int _arg3;
          _arg3 = data.readInt();
          int _arg4;
          _arg4 = data.readInt();
          long _arg5;
          _arg5 = data.readLong();
          int _arg6;
          _arg6 = data.readInt();
          int _arg7;
          _arg7 = data.readInt();
          int _arg8;
          _arg8 = data.readInt();
          boolean _arg9;
          _arg9 = (0!=data.readInt());
          boolean _arg10;
          _arg10 = (0!=data.readInt());
          android.view.KeyEvent _arg11;
          _arg11 = _Parcel.readTypedObject(data, android.view.KeyEvent.CREATOR);
          this.onKeyEvent(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6, _arg7, _arg8, _arg9, _arg10, _arg11);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeSynchronize:
        {
          this.onImeSynchronize();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeReplaceText:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.onImeReplaceText(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeAddCompositionRange:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          int _arg2;
          _arg2 = data.readInt();
          int _arg3;
          _arg3 = data.readInt();
          int _arg4;
          _arg4 = data.readInt();
          boolean _arg5;
          _arg5 = (0!=data.readInt());
          int _arg6;
          _arg6 = data.readInt();
          int _arg7;
          _arg7 = data.readInt();
          int _arg8;
          _arg8 = data.readInt();
          this.onImeAddCompositionRange(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6, _arg7, _arg8);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeUpdateComposition:
        {
          int _arg0;
          _arg0 = data.readInt();
          int _arg1;
          _arg1 = data.readInt();
          int _arg2;
          _arg2 = data.readInt();
          this.onImeUpdateComposition(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeRequestCursorUpdates:
        {
          int _arg0;
          _arg0 = data.readInt();
          this.onImeRequestCursorUpdates(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeRequestCommit:
        {
          this.onImeRequestCommit();
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onImeInsertImage:
        {
          byte[] _arg0;
          _arg0 = data.createByteArray();
          java.lang.String _arg1;
          _arg1 = data.readString();
          this.onImeInsertImage(_arg0, _arg1);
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
    private static final class Proxy implements org.mozilla.gecko.IGeckoEditableChild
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
      // Transfer this child to a new parent.
      @Override public void transferParent(org.mozilla.gecko.IGeckoEditableParent parent) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(parent);
          boolean _status = mRemote.transact(Stub.TRANSACTION_transferParent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Process a key event.
      @Override public void onKeyEvent(int action, int keyCode, int scanCode, int metaState, int keyPressMetaState, long time, int domPrintableKeyValue, int repeatCount, int flags, boolean isSynthesizedImeKey, boolean waitingReply, android.view.KeyEvent event) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(action);
          _data.writeInt(keyCode);
          _data.writeInt(scanCode);
          _data.writeInt(metaState);
          _data.writeInt(keyPressMetaState);
          _data.writeLong(time);
          _data.writeInt(domPrintableKeyValue);
          _data.writeInt(repeatCount);
          _data.writeInt(flags);
          _data.writeInt(((isSynthesizedImeKey)?(1):(0)));
          _data.writeInt(((waitingReply)?(1):(0)));
          _Parcel.writeTypedObject(_data, event, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onKeyEvent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Request a callback to parent after performing any pending operations.
      @Override public void onImeSynchronize() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeSynchronize, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Replace part of current text.
      @Override public void onImeReplaceText(int start, int end, java.lang.String text) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(start);
          _data.writeInt(end);
          _data.writeString(text);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeReplaceText, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Store a composition range.
      @Override public void onImeAddCompositionRange(int start, int end, int rangeType, int rangeStyles, int rangeLineStyle, boolean rangeBoldLine, int rangeForeColor, int rangeBackColor, int rangeLineColor) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(start);
          _data.writeInt(end);
          _data.writeInt(rangeType);
          _data.writeInt(rangeStyles);
          _data.writeInt(rangeLineStyle);
          _data.writeInt(((rangeBoldLine)?(1):(0)));
          _data.writeInt(rangeForeColor);
          _data.writeInt(rangeBackColor);
          _data.writeInt(rangeLineColor);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeAddCompositionRange, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Change to a new composition using previously added ranges.
      @Override public void onImeUpdateComposition(int start, int end, int flags) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(start);
          _data.writeInt(end);
          _data.writeInt(flags);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeUpdateComposition, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Request cursor updates from the child.
      @Override public void onImeRequestCursorUpdates(int requestMode) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeInt(requestMode);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeRequestCursorUpdates, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Commit current composition.
      @Override public void onImeRequestCommit() throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeRequestCommit, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Insert requested image.
      @Override public void onImeInsertImage(byte[] data, java.lang.String mimeType) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeByteArray(data);
          _data.writeString(mimeType);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onImeInsertImage, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_transferParent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_onKeyEvent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_onImeSynchronize = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onImeReplaceText = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_onImeAddCompositionRange = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_onImeUpdateComposition = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_onImeRequestCursorUpdates = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_onImeRequestCommit = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_onImeInsertImage = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.IGeckoEditableChild";
  // Transfer this child to a new parent.
  public void transferParent(org.mozilla.gecko.IGeckoEditableParent parent) throws android.os.RemoteException;
  // Process a key event.
  public void onKeyEvent(int action, int keyCode, int scanCode, int metaState, int keyPressMetaState, long time, int domPrintableKeyValue, int repeatCount, int flags, boolean isSynthesizedImeKey, boolean waitingReply, android.view.KeyEvent event) throws android.os.RemoteException;
  // Request a callback to parent after performing any pending operations.
  public void onImeSynchronize() throws android.os.RemoteException;
  // Replace part of current text.
  public void onImeReplaceText(int start, int end, java.lang.String text) throws android.os.RemoteException;
  // Store a composition range.
  public void onImeAddCompositionRange(int start, int end, int rangeType, int rangeStyles, int rangeLineStyle, boolean rangeBoldLine, int rangeForeColor, int rangeBackColor, int rangeLineColor) throws android.os.RemoteException;
  // Change to a new composition using previously added ranges.
  public void onImeUpdateComposition(int start, int end, int flags) throws android.os.RemoteException;
  // Request cursor updates from the child.
  public void onImeRequestCursorUpdates(int requestMode) throws android.os.RemoteException;
  // Commit current composition.
  public void onImeRequestCommit() throws android.os.RemoteException;
  // Insert requested image.
  public void onImeInsertImage(byte[] data, java.lang.String mimeType) throws android.os.RemoteException;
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
