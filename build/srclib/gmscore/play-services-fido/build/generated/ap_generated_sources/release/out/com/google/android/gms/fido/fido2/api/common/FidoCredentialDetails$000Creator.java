package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class FidoCredentialDetails$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails object;
        try {
            java.lang.String _userName$000;
            java.lang.String _userDisplayName$000;
            byte[] _userId$000;
            byte[] _credentialId$000;
            boolean _discoverable$000;
            boolean _paymentCredential$000;
            _userName$000 = null;
            _userDisplayName$000 = null;
            _userId$000 = null;
            _credentialId$000 = null;
            _discoverable$000 = false;
            _paymentCredential$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _userName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _userDisplayName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 3: _userId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _credentialId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 5: _discoverable$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 6: _paymentCredential$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails(_userName$000, _userDisplayName$000, _userId$000, _credentialId$000, _discoverable$000, _paymentCredential$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _userName$000;
            java.lang.String _userDisplayName$000;
            byte[] _userId$000;
            byte[] _credentialId$000;
            boolean _discoverable$000;
            boolean _paymentCredential$000;
            _userName$000 = object.getUserName();
            _userDisplayName$000 = object.getUserDisplayName();
            _userId$000 = object.getUserId();
            _credentialId$000 = object.getCredentialId();
            _discoverable$000 = object.getIsDiscoverable();
            _paymentCredential$000 = object.getIsPaymentCredential();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _userName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _userDisplayName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _userId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _credentialId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _discoverable$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _paymentCredential$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.FidoCredentialDetails[size];
    }
}