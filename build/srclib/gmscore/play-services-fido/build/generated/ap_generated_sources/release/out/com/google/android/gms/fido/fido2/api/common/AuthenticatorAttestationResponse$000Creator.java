package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticatorAttestationResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse object;
        try {
            byte[] _keyHandle$000;
            byte[] _clientDataJSON$000;
            byte[] _attestationObject$000;
            java.lang.String[] _transports$000;
            _keyHandle$000 = null;
            _clientDataJSON$000 = null;
            _attestationObject$000 = null;
            _transports$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _keyHandle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 3: _clientDataJSON$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _attestationObject$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 5: _transports$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readStringArray(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse(_keyHandle$000, _clientDataJSON$000, _attestationObject$000, _transports$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _keyHandle$000;
            byte[] _clientDataJSON$000;
            byte[] _attestationObject$000;
            java.lang.String[] _transports$000;
            _keyHandle$000 = object.getKeyHandle();
            _clientDataJSON$000 = object.getClientDataJSON();
            _attestationObject$000 = object.getAttestationObject();
            _transports$000 = object.getTransports();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _keyHandle$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _clientDataJSON$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _attestationObject$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _transports$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse[size];
    }
}