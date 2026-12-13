package com.google.android.gms.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleCertificatesLookupResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.GoogleCertificatesLookupResponse> {
    @Override
    public com.google.android.gms.common.GoogleCertificatesLookupResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.GoogleCertificatesLookupResponse object;
        try {
            boolean _result$000;
            java.lang.String _errorMessage$000;
            int _statusValue$000;
            int _firstPartyStatusValue$000;
            _result$000 = false;
            _errorMessage$000 = null;
            _statusValue$000 = 0;
            _firstPartyStatusValue$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _result$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 2: _errorMessage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 3: _statusValue$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 4: _firstPartyStatusValue$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.GoogleCertificatesLookupResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.GoogleCertificatesLookupResponse(_result$000, _errorMessage$000, _statusValue$000, _firstPartyStatusValue$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.GoogleCertificatesLookupResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.GoogleCertificatesLookupResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            boolean _result$000;
            java.lang.String _errorMessage$000;
            int _statusValue$000;
            int _firstPartyStatusValue$000;
            _result$000 = object.result;
            _errorMessage$000 = object.errorMessage;
            _statusValue$000 = object.statusValue;
            _firstPartyStatusValue$000 = object.firstPartyStatusValue;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _result$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _errorMessage$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _statusValue$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _firstPartyStatusValue$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.GoogleCertificatesLookupResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.GoogleCertificatesLookupResponse[] newArray(int size) {
        return new com.google.android.gms.common.GoogleCertificatesLookupResponse[size];
    }
}