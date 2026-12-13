package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class PublicKeyCredentialCreationOptions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions object;
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRpEntity _rp$000;
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialUserEntity _user$000;
            byte[] _challenge$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialParameters> _parameters$000;
            java.lang.Double _timeoutSeconds$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor> _excludeList$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria _authenticatorSelection$000;
            java.lang.Integer _requestId$000;
            com.google.android.gms.fido.fido2.api.common.TokenBinding _tokenBinding$000;
            com.google.android.gms.fido.fido2.api.common.AttestationConveyancePreference _attestationConveyancePreference$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions _authenticationExtensions$000;
            _rp$000 = null;
            _user$000 = null;
            _challenge$000 = null;
            _parameters$000 = null;
            _timeoutSeconds$000 = null;
            _excludeList$000 = null;
            _authenticatorSelection$000 = null;
            _requestId$000 = null;
            _tokenBinding$000 = null;
            _attestationConveyancePreference$000 = null;
            _authenticationExtensions$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _rp$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRpEntity.CREATOR); break;
                    case 3: _user$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialUserEntity.CREATOR); break;
                    case 4: _challenge$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 5: _parameters$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialParameters.CREATOR); break;
                    case 6: _timeoutSeconds$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(parcel, header); break;
                    case 7: _excludeList$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor.CREATOR); break;
                    case 8: _authenticatorSelection$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria.CREATOR); break;
                    case 9: _requestId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 10: _tokenBinding$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.TokenBinding.CREATOR); break;
                    case 11: _attestationConveyancePreference$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AttestationConveyancePreference.CREATOR); break;
                    case 12: _authenticationExtensions$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions(_rp$000, _user$000, _challenge$000, _parameters$000, _timeoutSeconds$000, _excludeList$000, _authenticatorSelection$000, _requestId$000, _tokenBinding$000, _attestationConveyancePreference$000, _authenticationExtensions$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRpEntity _rp$000;
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialUserEntity _user$000;
            byte[] _challenge$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialParameters> _parameters$000;
            java.lang.Double _timeoutSeconds$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor> _excludeList$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria _authenticatorSelection$000;
            java.lang.Integer _requestId$000;
            com.google.android.gms.fido.fido2.api.common.TokenBinding _tokenBinding$000;
            com.google.android.gms.fido.fido2.api.common.AttestationConveyancePreference _attestationConveyancePreference$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions _authenticationExtensions$000;
            _rp$000 = object.getRp();
            _user$000 = object.getUser();
            _challenge$000 = object.getChallenge();
            _parameters$000 = object.getParameters();
            _timeoutSeconds$000 = object.getTimeoutSeconds();
            _excludeList$000 = object.getExcludeList();
            _authenticatorSelection$000 = object.getAuthenticatorSelection();
            _requestId$000 = object.getRequestId();
            _tokenBinding$000 = object.getTokenBinding();
            _attestationConveyancePreference$000 = object.getAttestationConveyancePreference();
            _authenticationExtensions$000 = object.getAuthenticationExtensions();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _rp$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _user$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _challenge$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _parameters$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _timeoutSeconds$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _excludeList$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _authenticatorSelection$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _requestId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _tokenBinding$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 11, _attestationConveyancePreference$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 12, _authenticationExtensions$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialCreationOptions[size];
    }
}