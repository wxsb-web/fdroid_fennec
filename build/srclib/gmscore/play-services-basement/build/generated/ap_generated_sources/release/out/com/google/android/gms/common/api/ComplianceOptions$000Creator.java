package com.google.android.gms.common.api;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ComplianceOptions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.api.ComplianceOptions> {
    @Override
    public com.google.android.gms.common.api.ComplianceOptions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.api.ComplianceOptions object;
        try {
            int _callerProductId$000;
            int _dataOwnerProductId$000;
            int _processingReason$000;
            boolean _isUserData$000;
            _callerProductId$000 = 0;
            _dataOwnerProductId$000 = 0;
            _processingReason$000 = 0;
            _isUserData$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _callerProductId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _dataOwnerProductId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _processingReason$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 4: _isUserData$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.api.ComplianceOptions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.api.ComplianceOptions(_callerProductId$000, _dataOwnerProductId$000, _processingReason$000, _isUserData$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.api.ComplianceOptions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.api.ComplianceOptions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _callerProductId$000;
            int _dataOwnerProductId$000;
            int _processingReason$000;
            boolean _isUserData$000;
            _callerProductId$000 = object.callerProductId;
            _dataOwnerProductId$000 = object.dataOwnerProductId;
            _processingReason$000 = object.processingReason;
            _isUserData$000 = object.isUserData;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _callerProductId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _dataOwnerProductId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _processingReason$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _isUserData$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.api.ComplianceOptions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.api.ComplianceOptions[] newArray(int size) {
        return new com.google.android.gms.common.api.ComplianceOptions[size];
    }
}