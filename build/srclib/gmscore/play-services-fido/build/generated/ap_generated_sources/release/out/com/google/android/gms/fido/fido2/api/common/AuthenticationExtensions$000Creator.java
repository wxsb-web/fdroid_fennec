package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticationExtensions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions object;
        try {
            com.google.android.gms.fido.fido2.api.common.FidoAppIdExtension _fidoAppIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension _cableAuthenticationExtension$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationMethodExtension _userVerificationMethodExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleMultiAssertionExtension _googleMultiAssertionExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleSessionIdExtension _googleSessionIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleSilentVerificationExtension _googleSilentVerificationExtension$000;
            com.google.android.gms.fido.fido2.api.common.DevicePublicKeyExtension _devicePublicKeyExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleTunnelServerIdExtension _googleTunnelServerIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension _googleThirdPartyPaymentExtension$000;
            com.google.android.gms.fido.fido2.api.common.PrfExtension _prfExtension$000;
            com.google.android.gms.fido.fido2.api.common.SimpleTransactionAuthorizationExtension _simpleTransactionAuthorizationExtension$000;
            com.google.android.gms.fido.fido2.api.common.HmacSecretExtension _hmacSecretExtension$000;
            com.google.android.gms.fido.fido2.api.common.PaymentExtension _paymentExtension$000;
            _fidoAppIdExtension$000 = null;
            _cableAuthenticationExtension$000 = null;
            _userVerificationMethodExtension$000 = null;
            _googleMultiAssertionExtension$000 = null;
            _googleSessionIdExtension$000 = null;
            _googleSilentVerificationExtension$000 = null;
            _devicePublicKeyExtension$000 = null;
            _googleTunnelServerIdExtension$000 = null;
            _googleThirdPartyPaymentExtension$000 = null;
            _prfExtension$000 = null;
            _simpleTransactionAuthorizationExtension$000 = null;
            _hmacSecretExtension$000 = null;
            _paymentExtension$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _fidoAppIdExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.FidoAppIdExtension.CREATOR); break;
                    case 3: _cableAuthenticationExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension.CREATOR); break;
                    case 4: _userVerificationMethodExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.UserVerificationMethodExtension.CREATOR); break;
                    case 5: _googleMultiAssertionExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.GoogleMultiAssertionExtension.CREATOR); break;
                    case 6: _googleSessionIdExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.GoogleSessionIdExtension.CREATOR); break;
                    case 7: _googleSilentVerificationExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.GoogleSilentVerificationExtension.CREATOR); break;
                    case 8: _devicePublicKeyExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.DevicePublicKeyExtension.CREATOR); break;
                    case 9: _googleTunnelServerIdExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.GoogleTunnelServerIdExtension.CREATOR); break;
                    case 10: _googleThirdPartyPaymentExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension.CREATOR); break;
                    case 11: _prfExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PrfExtension.CREATOR); break;
                    case 12: _simpleTransactionAuthorizationExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.SimpleTransactionAuthorizationExtension.CREATOR); break;
                    case 13: _hmacSecretExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.HmacSecretExtension.CREATOR); break;
                    case 14: _paymentExtension$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PaymentExtension.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions(_fidoAppIdExtension$000, _cableAuthenticationExtension$000, _userVerificationMethodExtension$000, _googleMultiAssertionExtension$000, _googleSessionIdExtension$000, _googleSilentVerificationExtension$000, _devicePublicKeyExtension$000, _googleTunnelServerIdExtension$000, _googleThirdPartyPaymentExtension$000, _prfExtension$000, _simpleTransactionAuthorizationExtension$000, _hmacSecretExtension$000, _paymentExtension$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.FidoAppIdExtension _fidoAppIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension _cableAuthenticationExtension$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationMethodExtension _userVerificationMethodExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleMultiAssertionExtension _googleMultiAssertionExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleSessionIdExtension _googleSessionIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleSilentVerificationExtension _googleSilentVerificationExtension$000;
            com.google.android.gms.fido.fido2.api.common.DevicePublicKeyExtension _devicePublicKeyExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleTunnelServerIdExtension _googleTunnelServerIdExtension$000;
            com.google.android.gms.fido.fido2.api.common.GoogleThirdPartyPaymentExtension _googleThirdPartyPaymentExtension$000;
            com.google.android.gms.fido.fido2.api.common.PrfExtension _prfExtension$000;
            com.google.android.gms.fido.fido2.api.common.SimpleTransactionAuthorizationExtension _simpleTransactionAuthorizationExtension$000;
            com.google.android.gms.fido.fido2.api.common.HmacSecretExtension _hmacSecretExtension$000;
            com.google.android.gms.fido.fido2.api.common.PaymentExtension _paymentExtension$000;
            _fidoAppIdExtension$000 = object.getFidoAppIdExtension();
            _cableAuthenticationExtension$000 = object.getCableAuthenticationExtension();
            _userVerificationMethodExtension$000 = object.getUserVerificationMethodExtension();
            _googleMultiAssertionExtension$000 = object.getGoogleMultiAssertionExtension();
            _googleSessionIdExtension$000 = object.getGoogleSessionIdExtension();
            _googleSilentVerificationExtension$000 = object.getGoogleSilentVerificationExtension();
            _devicePublicKeyExtension$000 = object.getDevicePublicKeyExtension();
            _googleTunnelServerIdExtension$000 = object.getGoogleTunnelServerIdExtension();
            _googleThirdPartyPaymentExtension$000 = object.getGoogleThirdPartyPaymentExtension();
            _prfExtension$000 = object.getPrfExtension();
            _simpleTransactionAuthorizationExtension$000 = object.getSimpleTransactionAuthorizationExtension();
            _hmacSecretExtension$000 = object.getHmacSecretExtension();
            _paymentExtension$000 = object.getPaymentExtension();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _fidoAppIdExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _cableAuthenticationExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _userVerificationMethodExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _googleMultiAssertionExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _googleSessionIdExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _googleSilentVerificationExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _devicePublicKeyExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _googleTunnelServerIdExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _googleThirdPartyPaymentExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 11, _prfExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 12, _simpleTransactionAuthorizationExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 13, _hmacSecretExtension$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 14, _paymentExtension$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensions[size];
    }
}