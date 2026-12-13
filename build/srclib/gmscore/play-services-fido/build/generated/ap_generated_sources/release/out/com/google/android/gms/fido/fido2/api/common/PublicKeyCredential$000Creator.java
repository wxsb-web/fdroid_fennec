package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class PublicKeyCredential$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.PublicKeyCredential> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredential createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.PublicKeyCredential object;
        try {
            java.lang.String _id$000;
            java.lang.String _type$000;
            byte[] _rawId$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse _registerResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorAssertionResponse _signResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse _errorResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs _clientExtensionResults$000;
            java.lang.String _authenticatorAttachment$000;
            _id$000 = null;
            _type$000 = null;
            _rawId$000 = null;
            _registerResponse$000 = null;
            _signResponse$000 = null;
            _errorResponse$000 = null;
            _clientExtensionResults$000 = null;
            _authenticatorAttachment$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _id$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _type$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 3: _rawId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _registerResponse$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse.CREATOR); break;
                    case 5: _signResponse$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticatorAssertionResponse.CREATOR); break;
                    case 6: _errorResponse$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse.CREATOR); break;
                    case 7: _clientExtensionResults$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs.CREATOR); break;
                    case 8: _authenticatorAttachment$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.PublicKeyCredential"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.PublicKeyCredential(_id$000, _type$000, _rawId$000, _registerResponse$000, _signResponse$000, _errorResponse$000, _clientExtensionResults$000, _authenticatorAttachment$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredential"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.PublicKeyCredential object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _id$000;
            java.lang.String _type$000;
            byte[] _rawId$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse _registerResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorAssertionResponse _signResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse _errorResponse$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs _clientExtensionResults$000;
            java.lang.String _authenticatorAttachment$000;
            _id$000 = object.getId();
            _type$000 = object.getType();
            _rawId$000 = object.getRawId();
            _registerResponse$000 = object.getResponse() instanceof com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse ? (com.google.android.gms.fido.fido2.api.common.AuthenticatorAttestationResponse) object.getResponse() : null;
            _signResponse$000 = object.getResponse() instanceof com.google.android.gms.fido.fido2.api.common.AuthenticatorAssertionResponse ? (com.google.android.gms.fido.fido2.api.common.AuthenticatorAssertionResponse) object.getResponse() : null;
            _errorResponse$000 = object.getResponse() instanceof com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse ? (com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse) object.getResponse() : null;
            _clientExtensionResults$000 = object.getClientExtensionResults();
            _authenticatorAttachment$000 = object.getAuthenticatorAttachment();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _id$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _type$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _rawId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _registerResponse$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _signResponse$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _errorResponse$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _clientExtensionResults$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _authenticatorAttachment$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredential"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredential[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.PublicKeyCredential[size];
    }
}