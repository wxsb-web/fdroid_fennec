package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class TokenBinding$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.TokenBinding> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.TokenBinding createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.TokenBinding object;
        try {
            com.google.android.gms.fido.fido2.api.common.TokenBinding.TokenBindingStatus _status$000;
            java.lang.String _tokenBindingId$000;
            _status$000 = null;
            _tokenBindingId$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _status$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.TokenBinding.TokenBindingStatus.CREATOR); break;
                    case 3: _tokenBindingId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.TokenBinding"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.TokenBinding(_status$000, _tokenBindingId$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.TokenBinding"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.TokenBinding object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.TokenBinding.TokenBindingStatus _status$000;
            java.lang.String _tokenBindingId$000;
            _status$000 = object.getTokenBindingStatus();
            _tokenBindingId$000 = object.getTokenBindingId();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _status$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _tokenBindingId$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.TokenBinding"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.TokenBinding[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.TokenBinding[size];
    }
}