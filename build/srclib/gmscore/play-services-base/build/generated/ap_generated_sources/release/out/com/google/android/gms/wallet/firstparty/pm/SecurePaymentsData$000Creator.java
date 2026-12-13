package com.google.android.gms.wallet.firstparty.pm;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class SecurePaymentsData$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData> {
    @Override
    public com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData object;
        try {
            int _key$000;
            java.lang.String _value$000;
            _key$000 = 0;
            _value$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _key$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _value$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData(_key$000, _value$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _key$000;
            java.lang.String _value$000;
            _key$000 = object.key;
            _value$000 = object.value;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _key$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _value$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData[] newArray(int size) {
        return new com.google.android.gms.wallet.firstparty.pm.SecurePaymentsData[size];
    }
}