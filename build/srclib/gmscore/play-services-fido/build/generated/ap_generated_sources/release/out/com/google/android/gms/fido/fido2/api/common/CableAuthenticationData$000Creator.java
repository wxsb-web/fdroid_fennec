package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class CableAuthenticationData$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.CableAuthenticationData> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.CableAuthenticationData createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.CableAuthenticationData object;
        try {
            long _version$000;
            byte[] _clientEid$000;
            byte[] _authenticatorEid$000;
            byte[] _sessionPreKey$000;
            _version$000 = 0;
            _clientEid$000 = null;
            _authenticatorEid$000 = null;
            _sessionPreKey$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _version$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 2: _clientEid$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 3: _authenticatorEid$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _sessionPreKey$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.CableAuthenticationData"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.CableAuthenticationData();
            object.version = _version$000;
            object.clientEid = _clientEid$000;
            object.authenticatorEid = _authenticatorEid$000;
            object.sessionPreKey = _sessionPreKey$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.CableAuthenticationData"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.CableAuthenticationData object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            long _version$000;
            byte[] _clientEid$000;
            byte[] _authenticatorEid$000;
            byte[] _sessionPreKey$000;
            _version$000 = object.version;
            _clientEid$000 = object.clientEid;
            _authenticatorEid$000 = object.authenticatorEid;
            _sessionPreKey$000 = object.sessionPreKey;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _version$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _clientEid$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _authenticatorEid$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _sessionPreKey$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.CableAuthenticationData"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.CableAuthenticationData[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.CableAuthenticationData[size];
    }
}