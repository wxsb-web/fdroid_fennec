package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class PublicKeyCredentialDescriptor$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor object;
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialType _type$000;
            byte[] _id$000;
            java.util.List<com.google.android.gms.fido.common.Transport> _transports$000;
            _type$000 = null;
            _id$000 = null;
            _transports$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _type$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialType.CREATOR); break;
                    case 3: _id$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 4: _transports$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.common.Transport.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor(_type$000, _id$000, _transports$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialType _type$000;
            byte[] _id$000;
            java.util.List<com.google.android.gms.fido.common.Transport> _transports$000;
            _type$000 = object.getType();
            _id$000 = object.getId();
            _transports$000 = object.getTransports();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _type$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _id$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _transports$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.PublicKeyCredentialDescriptor[size];
    }
}