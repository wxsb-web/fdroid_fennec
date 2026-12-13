package com.google.android.gms.wallet.firstparty.pm;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class SecurePaymentsPayload$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload> {
    @Override
    public com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload object;
        try {
            byte[] _securePayload$000;
            com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData[] _securePayments$000;
            _securePayload$000 = null;
            _securePayments$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _securePayload$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 3: _securePayments$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableArray(parcel, header, com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload(_securePayload$000, _securePayments$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _securePayload$000;
            com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData[] _securePayments$000;
            _securePayload$000 = object.securePayload;
            _securePayments$000 = object.securePayments;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _securePayload$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _securePayments$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload[] newArray(int size) {
        return new com.google.android.gms.wallet.firstparty.pm.SecurePaymentsPayload[size];
    }
}