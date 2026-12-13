package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticatorSelectionCriteria$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria object;
        try {
            com.google.android.gms.fido.fido2.api.common.Attachment _attachment$000;
            java.lang.Boolean _requireResidentKey$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement _requireUserVerification$000;
            com.google.android.gms.fido.fido2.api.common.ResidentKeyRequirement _residentKeyRequirement$000;
            _attachment$000 = null;
            _requireResidentKey$000 = null;
            _requireUserVerification$000 = null;
            _residentKeyRequirement$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _attachment$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.Attachment.CREATOR); break;
                    case 3: _requireResidentKey$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 4: _requireUserVerification$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement.CREATOR); break;
                    case 5: _residentKeyRequirement$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.ResidentKeyRequirement.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria(_attachment$000, _requireResidentKey$000, _requireUserVerification$000, _residentKeyRequirement$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.Attachment _attachment$000;
            java.lang.Boolean _requireResidentKey$000;
            com.google.android.gms.fido.fido2.api.common.UserVerificationRequirement _requireUserVerification$000;
            com.google.android.gms.fido.fido2.api.common.ResidentKeyRequirement _residentKeyRequirement$000;
            _attachment$000 = object.getAttachment();
            _requireResidentKey$000 = object.getRequireResidentKey();
            _requireUserVerification$000 = object.getRequireUserVerification();
            _residentKeyRequirement$000 = object.getResidentKeyRequirement();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _attachment$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _requireResidentKey$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _requireUserVerification$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _residentKeyRequirement$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticatorSelectionCriteria[size];
    }
}