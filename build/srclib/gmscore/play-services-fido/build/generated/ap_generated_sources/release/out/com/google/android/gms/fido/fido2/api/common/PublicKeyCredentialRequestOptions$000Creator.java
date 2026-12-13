package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class PublicKeyCredentialRequestOptions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions object;
        try {
            byte[] _challenge$000;
            java.lang.Double _timeoutSeconds$000;
            java.lang.String _rpId$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor> _allowList$000;
            java.lang.Integer _requestId$000;
            com.google.android.gms.fido.fido2.api.common.TokenBinding _tokenBinding$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement _requireUserVerification$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions _authenticationExtensions$000;
            java.lang.Long _longRequestId$000;
            _challenge$000 = null;
            _timeoutSeconds$000 = null;
            _rpId$000 = null;
            _allowList$000 = null;
            _requestId$000 = null;
            _tokenBinding$000 = null;
            _requireUserVerification$000 = null;
            _authenticationExtensions$000 = null;
            _longRequestId$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _challenge$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 3: _timeoutSeconds$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(parcel, header); break;
                    case 4: _rpId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 5: _allowList$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor.CREATOR); break;
                    case 6: _requestId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 7: _tokenBinding$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.TokenBinding.CREATOR); break;
                    case 8: _requireUserVerification$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement.CREATOR); break;
                    case 9: _authenticationExtensions$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions.CREATOR); break;
                    case 10: _longRequestId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions(_challenge$000, _timeoutSeconds$000, _rpId$000, _allowList$000, _requestId$000, _tokenBinding$000, _requireUserVerification$000, _authenticationExtensions$000, _longRequestId$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _challenge$000;
            java.lang.Double _timeoutSeconds$000;
            java.lang.String _rpId$000;
            java.util.List<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor> _allowList$000;
            java.lang.Integer _requestId$000;
            com.google.android.gms.fido.fido2.api.common.TokenBinding _tokenBinding$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement _requireUserVerification$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions _authenticationExtensions$000;
            java.lang.Long _longRequestId$000;
            _challenge$000 = object.getChallenge();
            _timeoutSeconds$000 = object.getTimeoutSeconds();
            _rpId$000 = object.getRpId();
            _allowList$000 = object.getAllowList();
            _requestId$000 = object.getRequestId();
            _tokenBinding$000 = object.getTokenBinding();
            _requireUserVerification$000 = object.getRequireUserVerification();
            _authenticationExtensions$000 = object.getAuthenticationExtensions();
            _longRequestId$000 = object.getLongRequestId();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _challenge$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _timeoutSeconds$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _rpId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _allowList$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _requestId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _tokenBinding$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _requireUserVerification$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _authenticationExtensions$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _longRequestId$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialRequestOptions[size];
    }
}