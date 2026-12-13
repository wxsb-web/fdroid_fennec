package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class CableAuthenticationExtension$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension object;
        try {
            java.util.List<com.google.android.gms.fido.fido2.api.common.CableAuthenticationData> _cableAuthentication$000;
            _cableAuthentication$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _cableAuthentication$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.fido2.api.common.CableAuthenticationData.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension();
            object.cableAuthentication = _cableAuthentication$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.util.List<com.google.android.gms.fido.fido2.api.common.CableAuthenticationData> _cableAuthentication$000;
            _cableAuthentication$000 = object.cableAuthentication;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _cableAuthentication$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.CableAuthenticationExtension[size];
    }
}