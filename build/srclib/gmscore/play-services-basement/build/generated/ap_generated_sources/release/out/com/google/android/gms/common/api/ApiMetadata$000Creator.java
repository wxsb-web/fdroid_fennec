package com.google.android.gms.common.api;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ApiMetadata$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.api.ApiMetadata> {
    @Override
    public com.google.android.gms.common.api.ApiMetadata createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.api.ApiMetadata object;
        try {
            com.google.android.gms.common.api.ComplianceOptions _complianceOptions$000;
            boolean _b2$000;
            _complianceOptions$000 = null;
            _b2$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _complianceOptions$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.common.api.ComplianceOptions.CREATOR); break;
                    case 2: _b2$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.api.ApiMetadata"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.api.ApiMetadata(_complianceOptions$000, _b2$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.api.ApiMetadata"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.api.ApiMetadata object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.common.api.ComplianceOptions _complianceOptions$000;
            boolean _b2$000;
            _complianceOptions$000 = object.complianceOptions;
            _b2$000 = object.b2;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _complianceOptions$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _b2$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.api.ApiMetadata"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.api.ApiMetadata[] newArray(int size) {
        return new com.google.android.gms.common.api.ApiMetadata[size];
    }
}