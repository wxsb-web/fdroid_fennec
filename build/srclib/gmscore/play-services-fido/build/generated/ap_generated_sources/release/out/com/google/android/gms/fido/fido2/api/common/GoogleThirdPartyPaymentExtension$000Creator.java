package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleThirdPartyPaymentExtension$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension object;
        try {
            boolean _thirdPartyPayment$000;
            _thirdPartyPayment$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _thirdPartyPayment$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension(_thirdPartyPayment$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            boolean _thirdPartyPayment$000;
            _thirdPartyPayment$000 = object.isThirdPartyPayment();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _thirdPartyPayment$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension[size];
    }
}