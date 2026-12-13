package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class HmacSecretExtension$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.HmacSecretExtension> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.HmacSecretExtension createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.HmacSecretExtension object;
        try {
            byte[] _coseKeyAgreement$000;
            byte[] _saltEnc$000;
            byte[] _saltAuth$000;
            int _pinUvAuthProtocol$000;
            _coseKeyAgreement$000 = null;
            _saltEnc$000 = null;
            _saltAuth$000 = null;
            _pinUvAuthProtocol$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _coseKeyAgreement$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 2: _saltEnc$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 3: _saltAuth$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _pinUvAuthProtocol$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.HmacSecretExtension"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.HmacSecretExtension(_coseKeyAgreement$000, _saltEnc$000, _saltAuth$000, _pinUvAuthProtocol$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.HmacSecretExtension"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.HmacSecretExtension object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _coseKeyAgreement$000;
            byte[] _saltEnc$000;
            byte[] _saltAuth$000;
            int _pinUvAuthProtocol$000;
            _coseKeyAgreement$000 = object.getCoseKeyAgreement();
            _saltEnc$000 = object.getSaltEnc();
            _saltAuth$000 = object.getSaltAuth();
            _pinUvAuthProtocol$000 = object.getPinUvAuthProtocol();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _coseKeyAgreement$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _saltEnc$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _saltAuth$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _pinUvAuthProtocol$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.HmacSecretExtension"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.HmacSecretExtension[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.HmacSecretExtension[size];
    }
}