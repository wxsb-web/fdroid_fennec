package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class BrowserPublicKeyCredentialCreationOptions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions object;
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions _delegate$000;
            android.net.Uri _origin$000;
            byte[] _clientDataHash$000;
            _delegate$000 = null;
            _origin$000 = null;
            _clientDataHash$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _delegate$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions.CREATOR); break;
                    case 3: _origin$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.net.Uri.CREATOR); break;
                    case 4: _clientDataHash$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions(_delegate$000, _origin$000, _clientDataHash$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions _delegate$000;
            android.net.Uri _origin$000;
            byte[] _clientDataHash$000;
            _delegate$000 = object.getPublicKeyCredentialCreationOptions();
            _origin$000 = object.getOrigin();
            _clientDataHash$000 = object.getClientDataHash();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _delegate$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _origin$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _clientDataHash$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.BrowserPublicKeyCredentialCreationOptions[size];
    }
}