package com.google.android.gms.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleCertificatesQuery$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.GoogleCertificatesQuery> {
    @Override
    public com.google.android.gms.common.GoogleCertificatesQuery createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.GoogleCertificatesQuery object;
        try {
            java.lang.String _callingPackage$000;
            android.os.IBinder _certDataBinder$000;
            boolean _allowTestKeys$000;
            boolean _ignoreTestKeysOverride$000;
            _callingPackage$000 = null;
            _certDataBinder$000 = null;
            _allowTestKeys$000 = false;
            _ignoreTestKeysOverride$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _callingPackage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _certDataBinder$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBinder(parcel, header); break;
                    case 3: _allowTestKeys$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 4: _ignoreTestKeysOverride$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.GoogleCertificatesQuery"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.GoogleCertificatesQuery();
            object.callingPackage = _callingPackage$000;
            object.certDataBinder = _certDataBinder$000;
            object.allowTestKeys = _allowTestKeys$000;
            object.ignoreTestKeysOverride = _ignoreTestKeysOverride$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.GoogleCertificatesQuery"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.GoogleCertificatesQuery object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _callingPackage$000;
            android.os.IBinder _certDataBinder$000;
            boolean _allowTestKeys$000;
            boolean _ignoreTestKeysOverride$000;
            _callingPackage$000 = object.getCallingPackage();
            _certDataBinder$000 = object.certDataBinder;
            _allowTestKeys$000 = object.allowTestKeys;
            _ignoreTestKeysOverride$000 = object.ignoreTestKeysOverride;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _callingPackage$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _certDataBinder$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _allowTestKeys$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _ignoreTestKeysOverride$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.GoogleCertificatesQuery"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.GoogleCertificatesQuery[] newArray(int size) {
        return new com.google.android.gms.common.GoogleCertificatesQuery[size];
    }
}