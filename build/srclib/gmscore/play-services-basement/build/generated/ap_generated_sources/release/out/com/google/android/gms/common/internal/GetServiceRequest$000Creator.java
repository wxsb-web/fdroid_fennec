package com.google.android.gms.common.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GetServiceRequest$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.internal.GetServiceRequest> {
    @Override
    public com.google.android.gms.common.internal.GetServiceRequest createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.internal.GetServiceRequest object;
        try {
            int _versionCode$000;
            int _serviceId$000;
            int _gmsVersion$000;
            java.lang.String _packageName$000;
            android.os.IBinder _accountAccessor$000;
            com.google.android.gms.common.api.Scope[] _scopes$000;
            android.os.Bundle _extras$000;
            android.accounts.Account _account$000;
            long _field9$000;
            com.google.android.gms.common.Feature[] _defaultFeatures$000;
            com.google.android.gms.common.Feature[] _apiFeatures$000;
            boolean _supportsConnectionInfo$000;
            int _field13$000;
            boolean _field14$000;
            java.lang.String _attributionTag$000;
            _versionCode$000 = 0;
            _serviceId$000 = 0;
            _gmsVersion$000 = 0;
            _packageName$000 = null;
            _accountAccessor$000 = null;
            _scopes$000 = null;
            _extras$000 = null;
            _account$000 = null;
            _field9$000 = 0;
            _defaultFeatures$000 = null;
            _apiFeatures$000 = null;
            _supportsConnectionInfo$000 = false;
            _field13$000 = 0;
            _field14$000 = false;
            _attributionTag$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _serviceId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _gmsVersion$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 4: _packageName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 5: _accountAccessor$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBinder(parcel, header); break;
                    case 6: _scopes$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableArray(parcel, header, com.google.android.gms.common.api.Scope.CREATOR); break;
                    case 7: _extras$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.common.internal.GetServiceRequest.class.getClassLoader()); break;
                    case 8: _account$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.accounts.Account.CREATOR); break;
                    case 9: _field9$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 10: _defaultFeatures$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableArray(parcel, header, com.google.android.gms.common.Feature.CREATOR); break;
                    case 11: _apiFeatures$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableArray(parcel, header, com.google.android.gms.common.Feature.CREATOR); break;
                    case 12: _supportsConnectionInfo$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 13: _field13$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 14: _field14$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 15: _attributionTag$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.internal.GetServiceRequest"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.internal.GetServiceRequest(_serviceId$000);
            object.versionCode = _versionCode$000;
            object.gmsVersion = _gmsVersion$000;
            object.packageName = _packageName$000;
            object.accountAccessor = _accountAccessor$000;
            object.scopes = _scopes$000;
            object.extras = _extras$000;
            object.account = _account$000;
            object.field9 = _field9$000;
            object.defaultFeatures = _defaultFeatures$000;
            object.apiFeatures = _apiFeatures$000;
            object.supportsConnectionInfo = _supportsConnectionInfo$000;
            object.field13 = _field13$000;
            object.field14 = _field14$000;
            object.attributionTag = _attributionTag$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.internal.GetServiceRequest"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.internal.GetServiceRequest object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            int _serviceId$000;
            int _gmsVersion$000;
            java.lang.String _packageName$000;
            android.os.IBinder _accountAccessor$000;
            com.google.android.gms.common.api.Scope[] _scopes$000;
            android.os.Bundle _extras$000;
            android.accounts.Account _account$000;
            long _field9$000;
            com.google.android.gms.common.Feature[] _defaultFeatures$000;
            com.google.android.gms.common.Feature[] _apiFeatures$000;
            boolean _supportsConnectionInfo$000;
            int _field13$000;
            boolean _field14$000;
            java.lang.String _attributionTag$000;
            _versionCode$000 = object.versionCode;
            _serviceId$000 = object.serviceId;
            _gmsVersion$000 = object.gmsVersion;
            _packageName$000 = object.packageName;
            _accountAccessor$000 = object.accountAccessor;
            _scopes$000 = object.scopes;
            _extras$000 = object.extras;
            _account$000 = object.account;
            _field9$000 = object.field9;
            _defaultFeatures$000 = object.defaultFeatures;
            _apiFeatures$000 = object.apiFeatures;
            _supportsConnectionInfo$000 = object.supportsConnectionInfo;
            _field13$000 = object.field13;
            _field14$000 = object.field14;
            _attributionTag$000 = object.attributionTag;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _serviceId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _gmsVersion$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _packageName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _accountAccessor$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _scopes$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _extras$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _account$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _field9$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _defaultFeatures$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 11, _apiFeatures$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 12, _supportsConnectionInfo$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 13, _field13$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 14, _field14$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 15, _attributionTag$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.internal.GetServiceRequest"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.internal.GetServiceRequest[] newArray(int size) {
        return new com.google.android.gms.common.internal.GetServiceRequest[size];
    }
}