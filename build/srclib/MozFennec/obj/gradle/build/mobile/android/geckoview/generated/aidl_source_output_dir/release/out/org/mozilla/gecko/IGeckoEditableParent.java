/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/37.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-37.2/framework.aidl -o/root/fdroid/build/srclib/MozFennec/obj/gradle/build/mobile/android/geckoview/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl -I/root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/release/aidl -I/root/.gradle/caches/9.9.1/transforms/63751b36667d801e3b97cd8ae05abbf4/transformed/play-services-fido-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/3315e093da57c242dd22f12bfadb4adf/transformed/play-services-base-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/deff6bccaf870a2130f67d1461540065/transformed/play-services-basement-0.3.18.252432/aidl -I/root/.gradle/caches/9.9.1/transforms/a84f4c848454acf0988409ef5d8160a5/transformed/core-1.19.1/aidl -I/root/.gradle/caches/9.9.1/transforms/fc8a6513a000ad82007b4b0a24bba28b/transformed/versionedparcelable-1.1.1/aidl -d/tmp/aidl7499154590733565355.d /root/fdroid/build/srclib/MozFennec/mobile/android/geckoview/src/main/aidl/org/mozilla/gecko/IGeckoEditableParent.aidl
 *
 * DO NOT CHECK THIS FILE INTO A CODE TREE (e.g. git, etc..).
 * ALWAYS GENERATE THIS FILE FROM UPDATED AIDL COMPILER
 * AS A BUILD INTERMEDIATE ONLY. THIS IS NOT SOURCE CODE.
 */
package org.mozilla.gecko;
// Interface for GeckoEditable calls from child to parent
public interface IGeckoEditableParent extends android.os.IInterface
{
  /** Default implementation for IGeckoEditableParent. */
  public static class Default implements org.mozilla.gecko.IGeckoEditableParent
  {
    // Set the default child to forward events to, when there is no focused child.
    @Override public void setDefaultChild(org.mozilla.gecko.IGeckoEditableChild child) throws android.os.RemoteException
    {
    }
    // Notify an IME event of a type defined in GeckoEditableListener.
    @Override public void notifyIME(org.mozilla.gecko.IGeckoEditableChild child, int type) throws android.os.RemoteException
    {
    }
    // Notify a change in editor state or type.
    @Override public void notifyIMEContext(android.os.IBinder token, int state, java.lang.String typeHint, java.lang.String modeHint, java.lang.String actionHint, java.lang.String autocapitalize, boolean autocorrect, int flags) throws android.os.RemoteException
    {
    }
    // Notify a change in editor selection.
    @Override public void onSelectionChange(android.os.IBinder token, int start, int end, boolean causedOnlyByComposition) throws android.os.RemoteException
    {
    }
    // Notify a change in editor text.
    @Override public void onTextChange(android.os.IBinder token, java.lang.CharSequence text, int start, int unboundedOldEnd, boolean causedOnlyByComposition) throws android.os.RemoteException
    {
    }
    // Perform the default action associated with a key event.
    @Override public void onDefaultKeyEvent(android.os.IBinder token, android.view.KeyEvent event) throws android.os.RemoteException
    {
    }
    // Update the screen location of current composition.
    @Override public void updateCompositionRects(android.os.IBinder token, android.graphics.RectF[] rects, android.graphics.RectF caretRect) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements org.mozilla.gecko.IGeckoEditableParent
  {
    /** Construct the stub and attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an org.mozilla.gecko.IGeckoEditableParent interface,
     * generating a proxy if needed.
     */
    public static org.mozilla.gecko.IGeckoEditableParent asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof org.mozilla.gecko.IGeckoEditableParent))) {
        return ((org.mozilla.gecko.IGeckoEditableParent)iin);
      }
      return new org.mozilla.gecko.IGeckoEditableParent.Stub.Proxy(obj);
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
        case TRANSACTION_setDefaultChild:
        {
          org.mozilla.gecko.IGeckoEditableChild _arg0;
          _arg0 = org.mozilla.gecko.IGeckoEditableChild.Stub.asInterface(data.readStrongBinder());
          this.setDefaultChild(_arg0);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_notifyIME:
        {
          org.mozilla.gecko.IGeckoEditableChild _arg0;
          _arg0 = org.mozilla.gecko.IGeckoEditableChild.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          this.notifyIME(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_notifyIMEContext:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          java.lang.String _arg3;
          _arg3 = data.readString();
          java.lang.String _arg4;
          _arg4 = data.readString();
          java.lang.String _arg5;
          _arg5 = data.readString();
          boolean _arg6;
          _arg6 = (0!=data.readInt());
          int _arg7;
          _arg7 = data.readInt();
          this.notifyIMEContext(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6, _arg7);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onSelectionChange:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          int _arg1;
          _arg1 = data.readInt();
          int _arg2;
          _arg2 = data.readInt();
          boolean _arg3;
          _arg3 = (0!=data.readInt());
          this.onSelectionChange(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onTextChange:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          java.lang.CharSequence _arg1;
          _arg1 = _Parcel.readTypedObject(data, android.text.TextUtils.CHAR_SEQUENCE_CREATOR);
          int _arg2;
          _arg2 = data.readInt();
          int _arg3;
          _arg3 = data.readInt();
          boolean _arg4;
          _arg4 = (0!=data.readInt());
          this.onTextChange(_arg0, _arg1, _arg2, _arg3, _arg4);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_onDefaultKeyEvent:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          android.view.KeyEvent _arg1;
          _arg1 = _Parcel.readTypedObject(data, android.view.KeyEvent.CREATOR);
          this.onDefaultKeyEvent(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_updateCompositionRects:
        {
          android.os.IBinder _arg0;
          _arg0 = data.readStrongBinder();
          android.graphics.RectF[] _arg1;
          _arg1 = data.createTypedArray(android.graphics.RectF.CREATOR);
          android.graphics.RectF _arg2;
          _arg2 = _Parcel.readTypedObject(data, android.graphics.RectF.CREATOR);
          this.updateCompositionRects(_arg0, _arg1, _arg2);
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
    private static final class Proxy implements org.mozilla.gecko.IGeckoEditableParent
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
      // Set the default child to forward events to, when there is no focused child.
      @Override public void setDefaultChild(org.mozilla.gecko.IGeckoEditableChild child) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(child);
          boolean _status = mRemote.transact(Stub.TRANSACTION_setDefaultChild, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Notify an IME event of a type defined in GeckoEditableListener.
      @Override public void notifyIME(org.mozilla.gecko.IGeckoEditableChild child, int type) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(child);
          _data.writeInt(type);
          boolean _status = mRemote.transact(Stub.TRANSACTION_notifyIME, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Notify a change in editor state or type.
      @Override public void notifyIMEContext(android.os.IBinder token, int state, java.lang.String typeHint, java.lang.String modeHint, java.lang.String actionHint, java.lang.String autocapitalize, boolean autocorrect, int flags) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongBinder(token);
          _data.writeInt(state);
          _data.writeString(typeHint);
          _data.writeString(modeHint);
          _data.writeString(actionHint);
          _data.writeString(autocapitalize);
          _data.writeInt(((autocorrect)?(1):(0)));
          _data.writeInt(flags);
          boolean _status = mRemote.transact(Stub.TRANSACTION_notifyIMEContext, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Notify a change in editor selection.
      @Override public void onSelectionChange(android.os.IBinder token, int start, int end, boolean causedOnlyByComposition) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongBinder(token);
          _data.writeInt(start);
          _data.writeInt(end);
          _data.writeInt(((causedOnlyByComposition)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_onSelectionChange, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Notify a change in editor text.
      @Override public void onTextChange(android.os.IBinder token, java.lang.CharSequence text, int start, int unboundedOldEnd, boolean causedOnlyByComposition) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongBinder(token);
          if (text!=null) {
            _data.writeInt(1);
            android.text.TextUtils.writeToParcel(text, _data, 0);
          }
          else {
            _data.writeInt(0);
          }
          _data.writeInt(start);
          _data.writeInt(unboundedOldEnd);
          _data.writeInt(((causedOnlyByComposition)?(1):(0)));
          boolean _status = mRemote.transact(Stub.TRANSACTION_onTextChange, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Perform the default action associated with a key event.
      @Override public void onDefaultKeyEvent(android.os.IBinder token, android.view.KeyEvent event) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongBinder(token);
          _Parcel.writeTypedObject(_data, event, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_onDefaultKeyEvent, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      // Update the screen location of current composition.
      @Override public void updateCompositionRects(android.os.IBinder token, android.graphics.RectF[] rects, android.graphics.RectF caretRect) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongBinder(token);
          _data.writeTypedArray(rects, 0);
          _Parcel.writeTypedObject(_data, caretRect, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_updateCompositionRects, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_setDefaultChild = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_notifyIME = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_notifyIMEContext = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_onSelectionChange = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_onTextChange = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_onDefaultKeyEvent = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_updateCompositionRects = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "org.mozilla.gecko.IGeckoEditableParent";
  // Set the default child to forward events to, when there is no focused child.
  public void setDefaultChild(org.mozilla.gecko.IGeckoEditableChild child) throws android.os.RemoteException;
  // Notify an IME event of a type defined in GeckoEditableListener.
  public void notifyIME(org.mozilla.gecko.IGeckoEditableChild child, int type) throws android.os.RemoteException;
  // Notify a change in editor state or type.
  public void notifyIMEContext(android.os.IBinder token, int state, java.lang.String typeHint, java.lang.String modeHint, java.lang.String actionHint, java.lang.String autocapitalize, boolean autocorrect, int flags) throws android.os.RemoteException;
  // Notify a change in editor selection.
  public void onSelectionChange(android.os.IBinder token, int start, int end, boolean causedOnlyByComposition) throws android.os.RemoteException;
  // Notify a change in editor text.
  public void onTextChange(android.os.IBinder token, java.lang.CharSequence text, int start, int unboundedOldEnd, boolean causedOnlyByComposition) throws android.os.RemoteException;
  // Perform the default action associated with a key event.
  public void onDefaultKeyEvent(android.os.IBinder token, android.view.KeyEvent event) throws android.os.RemoteException;
  // Update the screen location of current composition.
  public void updateCompositionRects(android.os.IBinder token, android.graphics.RectF[] rects, android.graphics.RectF caretRect) throws android.os.RemoteException;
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
