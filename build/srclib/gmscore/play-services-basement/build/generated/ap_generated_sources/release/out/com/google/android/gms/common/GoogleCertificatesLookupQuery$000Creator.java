package com.google.android.gms.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleCertificatesLookupQuery$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.GoogleCertificatesLookupQuery> {
    @Override
    public com.google.android.gms.common.GoogleCertificatesLookupQuery createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.GoogleCertificatesLookupQuery object;
        try {
            java.lang.String _callingPackage$000;
            boolean _allowTestKeys$000;
            boolean _ignoreTestKeysOverride$000;
            com.google.android.gms.dynamic.IObjectWrapper _contextWrapper$000;
            boolean _isChimeraPackage$000;
            boolean _includeHashesInErrorMessage$000;
            _callingPackage$000 = null;
            _allowTestKeys$000 = false;
            _ignoreTestKeysOverride$000 = false;
            _contextWrapper$000 = null;
            _isChimeraPackage$000 = false;
            _includeHashesInErrorMessage$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _callingPackage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _allowTestKeys$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 3: _ignoreTestKeysOverride$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 4: _contextWrapper$000 = com.google.android.gms.dynamic.IObjectWrapper.Stub.asInterface(com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBinder(parcel, header)); break;
                    case 5: _isChimeraPackage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 6: _includeHashesInErrorMessage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.GoogleCertificatesLookupQuery"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.GoogleCertificatesLookupQuery();
            object.callingPackage = _callingPackage$000;
            object.allowTestKeys = _allowTestKeys$000;
            object.ignoreTestKeysOverride = _ignoreTestKeysOverride$000;
            object.contextWrapper = _contextWrapper$000;
            object.isChimeraPackage = _isChimeraPackage$000;
            object.includeHashesInErrorMessage = _includeHashesInErrorMessage$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.GoogleCertificatesLookupQuery"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.GoogleCertificatesLookupQuery object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _callingPackage$000;
            boolean _allowTestKeys$000;
            boolean _ignoreTestKeysOverride$000;
            com.google.android.gms.dynamic.IObjectWrapper _contextWrapper$000;
            boolean _isChimeraPackage$000;
            boolean _includeHashesInErrorMessage$000;
            _callingPackage$000 = object.getCallingPackage();
            _allowTestKeys$000 = object.allowTestKeys;
            _ignoreTestKeysOverride$000 = object.ignoreTestKeysOverride;
            _contextWrapper$000 = object.contextWrapper;
            _isChimeraPackage$000 = object.isChimeraPackage;
            _includeHashesInErrorMessage$000 = object.includeHashesInErrorMessage;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _callingPackage$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _allowTestKeys$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _ignoreTestKeysOverride$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _contextWrapper$000.asBinder(), false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _isChimeraPackage$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _includeHashesInErrorMessage$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.GoogleCertificatesLookupQuery"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.GoogleCertificatesLookupQuery[] newArray(int size) {
        return new com.google.android.gms.common.GoogleCertificatesLookupQuery[size];
    }
}