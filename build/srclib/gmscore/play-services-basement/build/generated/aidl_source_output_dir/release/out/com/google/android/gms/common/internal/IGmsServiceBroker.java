/*
 * This file is auto-generated.  DO NOT MODIFY.
 * Using: /root/build_xime_home/.buildozer/android/platform/android-sdk/build-tools/35.0.0/aidl -p/root/build_xime_home/.buildozer/android/platform/android-sdk/platforms/android-35/framework.aidl -o/root/fdroid/build/srclib/gmscore/play-services-basement/build/generated/aidl_source_output_dir/release/out -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl -I/root/fdroid/build/srclib/gmscore/play-services-basement/src/release/aidl -I/root/.gradle/caches/8.13/transforms/2d903c55032ad9079e4547ac72fde5ff/transformed/core-1.2.0/aidl -I/root/.gradle/caches/8.13/transforms/04f808ae79a6f45e0d4dd3c3ef035449/transformed/versionedparcelable-1.1.0/aidl -d/tmp/aidl6580820324060881323.d /root/fdroid/build/srclib/gmscore/play-services-basement/src/main/aidl/com/google/android/gms/common/internal/IGmsServiceBroker.aidl
 */
package com.google.android.gms.common.internal;
public interface IGmsServiceBroker extends android.os.IInterface
{
  /** Default implementation for IGmsServiceBroker. */
  public static class Default implements com.google.android.gms.common.internal.IGmsServiceBroker
  {
    @Override public void getPlusService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String authPackage, java.lang.String[] scopes, java.lang.String accountName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getPanoramaService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void getWalletService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code) throws android.os.RemoteException
    {
    }
    @Override public void getPeopleService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getReportingService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getLocationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getGoogleLocationManagerService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getGamesService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes, java.lang.String gamePackageName, android.os.IBinder popupWindowToken, java.lang.String desiredLocale, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getAppStateService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes) throws android.os.RemoteException
    {
    }
    @Override public void getPlayLogService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getAdMobService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getDroidGuardService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getLockboxService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getCastMirroringService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getNetworkQualityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getGoogleIdentityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getGoogleFeedbackService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getCastService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getDriveService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String[] args, java.lang.String str2, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getLightweightAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void getSearchAdministrationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void getAutoBackupService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
    {
    }
    @Override public void getAddressService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void getWalletServiceWithPackageName(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
    {
    }
    @Override public void getService(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.GetServiceRequest request) throws android.os.RemoteException
    {
    }
    @Override public void validateAccount(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.ValidateAccountRequest request) throws android.os.RemoteException
    {
    }
    @Override
    public android.os.IBinder asBinder() {
      return null;
    }
  }
  /** Local-side IPC implementation stub class. */
  public static abstract class Stub extends android.os.Binder implements com.google.android.gms.common.internal.IGmsServiceBroker
  {
    /** Construct the stub at attach it to the interface. */
    @SuppressWarnings("this-escape")
    public Stub()
    {
      this.attachInterface(this, DESCRIPTOR);
    }
    /**
     * Cast an IBinder object into an com.google.android.gms.common.internal.IGmsServiceBroker interface,
     * generating a proxy if needed.
     */
    public static com.google.android.gms.common.internal.IGmsServiceBroker asInterface(android.os.IBinder obj)
    {
      if ((obj==null)) {
        return null;
      }
      android.os.IInterface iin = obj.queryLocalInterface(DESCRIPTOR);
      if (((iin!=null)&&(iin instanceof com.google.android.gms.common.internal.IGmsServiceBroker))) {
        return ((com.google.android.gms.common.internal.IGmsServiceBroker)iin);
      }
      return new com.google.android.gms.common.internal.IGmsServiceBroker.Stub.Proxy(obj);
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
        case TRANSACTION_getPlusService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          java.lang.String _arg3;
          _arg3 = data.readString();
          java.lang.String[] _arg4;
          _arg4 = data.createStringArray();
          java.lang.String _arg5;
          _arg5 = data.readString();
          android.os.Bundle _arg6;
          _arg6 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getPlusService(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getPanoramaService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getPanoramaService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAppDataSearchService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.getAppDataSearchService(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getWalletService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          this.getWalletService(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getPeopleService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getPeopleService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getReportingService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getReportingService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getLocationService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getLocationService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getGoogleLocationManagerService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getGoogleLocationManagerService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getGamesService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          java.lang.String _arg3;
          _arg3 = data.readString();
          java.lang.String[] _arg4;
          _arg4 = data.createStringArray();
          java.lang.String _arg5;
          _arg5 = data.readString();
          android.os.IBinder _arg6;
          _arg6 = data.readStrongBinder();
          java.lang.String _arg7;
          _arg7 = data.readString();
          android.os.Bundle _arg8;
          _arg8 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getGamesService(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5, _arg6, _arg7, _arg8);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAppStateService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          java.lang.String _arg3;
          _arg3 = data.readString();
          java.lang.String[] _arg4;
          _arg4 = data.createStringArray();
          this.getAppStateService(_arg0, _arg1, _arg2, _arg3, _arg4);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getPlayLogService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getPlayLogService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAdMobService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getAdMobService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getDroidGuardService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getDroidGuardService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getLockboxService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getLockboxService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getCastMirroringService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getCastMirroringService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getNetworkQualityService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getNetworkQualityService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getGoogleIdentityService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getGoogleIdentityService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getGoogleFeedbackService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getGoogleFeedbackService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getCastService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.IBinder _arg3;
          _arg3 = data.readStrongBinder();
          android.os.Bundle _arg4;
          _arg4 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getCastService(_arg0, _arg1, _arg2, _arg3, _arg4);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getDriveService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          java.lang.String[] _arg3;
          _arg3 = data.createStringArray();
          java.lang.String _arg4;
          _arg4 = data.readString();
          android.os.Bundle _arg5;
          _arg5 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getDriveService(_arg0, _arg1, _arg2, _arg3, _arg4, _arg5);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getLightweightAppDataSearchService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.getLightweightAppDataSearchService(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getSearchAdministrationService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.getSearchAdministrationService(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAutoBackupService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          android.os.Bundle _arg3;
          _arg3 = _Parcel.readTypedObject(data, android.os.Bundle.CREATOR);
          this.getAutoBackupService(_arg0, _arg1, _arg2, _arg3);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getAddressService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.getAddressService(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getWalletServiceWithPackageName:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          int _arg1;
          _arg1 = data.readInt();
          java.lang.String _arg2;
          _arg2 = data.readString();
          this.getWalletServiceWithPackageName(_arg0, _arg1, _arg2);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_getService:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.internal.GetServiceRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.internal.GetServiceRequest.CREATOR);
          this.getService(_arg0, _arg1);
          reply.writeNoException();
          break;
        }
        case TRANSACTION_validateAccount:
        {
          com.google.android.gms.common.internal.IGmsCallbacks _arg0;
          _arg0 = com.google.android.gms.common.internal.IGmsCallbacks.Stub.asInterface(data.readStrongBinder());
          com.google.android.gms.common.internal.ValidateAccountRequest _arg1;
          _arg1 = _Parcel.readTypedObject(data, com.google.android.gms.common.internal.ValidateAccountRequest.CREATOR);
          this.validateAccount(_arg0, _arg1);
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
    private static class Proxy implements com.google.android.gms.common.internal.IGmsServiceBroker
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
      @Override public void getPlusService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String authPackage, java.lang.String[] scopes, java.lang.String accountName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _data.writeString(authPackage);
          _data.writeStringArray(scopes);
          _data.writeString(accountName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getPlusService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getPanoramaService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getPanoramaService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAppDataSearchService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getWalletService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getWalletService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getPeopleService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(str);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getPeopleService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getReportingService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(str);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getReportingService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getLocationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(str);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getLocationService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getGoogleLocationManagerService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(str);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGoogleLocationManagerService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getGamesService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes, java.lang.String gamePackageName, android.os.IBinder popupWindowToken, java.lang.String desiredLocale, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _data.writeString(accountName);
          _data.writeStringArray(scopes);
          _data.writeString(gamePackageName);
          _data.writeStrongBinder(popupWindowToken);
          _data.writeString(desiredLocale);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGamesService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAppStateService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _data.writeString(accountName);
          _data.writeStringArray(scopes);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAppStateService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getPlayLogService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getPlayLogService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAdMobService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAdMobService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getDroidGuardService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getDroidGuardService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getLockboxService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getLockboxService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getCastMirroringService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getCastMirroringService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getNetworkQualityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getNetworkQualityService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getGoogleIdentityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGoogleIdentityService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getGoogleFeedbackService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getGoogleFeedbackService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getCastService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _data.writeStrongBinder(binder);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getCastService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getDriveService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String[] args, java.lang.String str2, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _data.writeStringArray(args);
          _data.writeString(str2);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getDriveService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getLightweightAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getLightweightAppDataSearchService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getSearchAdministrationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getSearchAdministrationService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAutoBackupService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          _Parcel.writeTypedObject(_data, params, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAutoBackupService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getAddressService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getAddressService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getWalletServiceWithPackageName(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _data.writeInt(code);
          _data.writeString(packageName);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getWalletServiceWithPackageName, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void getService(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.GetServiceRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_getService, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
      @Override public void validateAccount(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.ValidateAccountRequest request) throws android.os.RemoteException
      {
        android.os.Parcel _data = android.os.Parcel.obtain();
        android.os.Parcel _reply = android.os.Parcel.obtain();
        try {
          _data.writeInterfaceToken(DESCRIPTOR);
          _data.writeStrongInterface(callback);
          _Parcel.writeTypedObject(_data, request, 0);
          boolean _status = mRemote.transact(Stub.TRANSACTION_validateAccount, _data, _reply, 0);
          _reply.readException();
        }
        finally {
          _reply.recycle();
          _data.recycle();
        }
      }
    }
    static final int TRANSACTION_getPlusService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 0);
    static final int TRANSACTION_getPanoramaService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 1);
    static final int TRANSACTION_getAppDataSearchService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 2);
    static final int TRANSACTION_getWalletService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 3);
    static final int TRANSACTION_getPeopleService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 4);
    static final int TRANSACTION_getReportingService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 5);
    static final int TRANSACTION_getLocationService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 6);
    static final int TRANSACTION_getGoogleLocationManagerService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 7);
    static final int TRANSACTION_getGamesService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 8);
    static final int TRANSACTION_getAppStateService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 9);
    static final int TRANSACTION_getPlayLogService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 10);
    static final int TRANSACTION_getAdMobService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 11);
    static final int TRANSACTION_getDroidGuardService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 12);
    static final int TRANSACTION_getLockboxService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 13);
    static final int TRANSACTION_getCastMirroringService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 14);
    static final int TRANSACTION_getNetworkQualityService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 15);
    static final int TRANSACTION_getGoogleIdentityService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 16);
    static final int TRANSACTION_getGoogleFeedbackService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 17);
    static final int TRANSACTION_getCastService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 18);
    static final int TRANSACTION_getDriveService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 19);
    static final int TRANSACTION_getLightweightAppDataSearchService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 20);
    static final int TRANSACTION_getSearchAdministrationService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 21);
    static final int TRANSACTION_getAutoBackupService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 22);
    static final int TRANSACTION_getAddressService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 23);
    static final int TRANSACTION_getWalletServiceWithPackageName = (android.os.IBinder.FIRST_CALL_TRANSACTION + 41);
    static final int TRANSACTION_getService = (android.os.IBinder.FIRST_CALL_TRANSACTION + 45);
    static final int TRANSACTION_validateAccount = (android.os.IBinder.FIRST_CALL_TRANSACTION + 46);
  }
  /** @hide */
  public static final java.lang.String DESCRIPTOR = "com.google.android.gms.common.internal.IGmsServiceBroker";
  public void getPlusService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String authPackage, java.lang.String[] scopes, java.lang.String accountName, android.os.Bundle params) throws android.os.RemoteException;
  public void getPanoramaService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException;
  public void getWalletService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code) throws android.os.RemoteException;
  public void getPeopleService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException;
  public void getReportingService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException;
  public void getLocationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException;
  public void getGoogleLocationManagerService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String str, android.os.Bundle params) throws android.os.RemoteException;
  public void getGamesService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes, java.lang.String gamePackageName, android.os.IBinder popupWindowToken, java.lang.String desiredLocale, android.os.Bundle params) throws android.os.RemoteException;
  public void getAppStateService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String accountName, java.lang.String[] scopes) throws android.os.RemoteException;
  public void getPlayLogService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getAdMobService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getDroidGuardService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getLockboxService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getCastMirroringService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getNetworkQualityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getGoogleIdentityService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getGoogleFeedbackService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getCastService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.IBinder binder, android.os.Bundle params) throws android.os.RemoteException;
  public void getDriveService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, java.lang.String[] args, java.lang.String str2, android.os.Bundle params) throws android.os.RemoteException;
  public void getLightweightAppDataSearchService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException;
  public void getSearchAdministrationService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException;
  public void getAutoBackupService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName, android.os.Bundle params) throws android.os.RemoteException;
  public void getAddressService(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException;
  public void getWalletServiceWithPackageName(com.google.android.gms.common.internal.IGmsCallbacks callback, int code, java.lang.String packageName) throws android.os.RemoteException;
  public void getService(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.GetServiceRequest request) throws android.os.RemoteException;
  public void validateAccount(com.google.android.gms.common.internal.IGmsCallbacks callback, com.google.android.gms.common.internal.ValidateAccountRequest request) throws android.os.RemoteException;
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
