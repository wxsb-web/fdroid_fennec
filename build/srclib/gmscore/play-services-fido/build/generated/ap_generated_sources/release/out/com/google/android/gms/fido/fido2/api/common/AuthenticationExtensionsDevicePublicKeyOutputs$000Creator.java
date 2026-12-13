package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticationExtensionsDevicePublicKeyOutputs$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs object;
        try {
            byte[] _devicePublicKey$000;
            byte[] _signature$000;
            _devicePublicKey$000 = null;
            _signature$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _devicePublicKey$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 2: _signature$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs(_devicePublicKey$000, _signature$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _devicePublicKey$000;
            byte[] _signature$000;
            _devicePublicKey$000 = object.getDevicePublicKey();
            _signature$000 = object.getSignature();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _devicePublicKey$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _signature$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs[size];
    }
}