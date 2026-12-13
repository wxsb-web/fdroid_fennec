package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class UvmEntry$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.UvmEntry> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.UvmEntry createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.UvmEntry object;
        try {
            int _userVerificationMethod$000;
            short _keyProtectionType$000;
            short _matcherProtectionType$000;
            _userVerificationMethod$000 = 0;
            _keyProtectionType$000 = 0;
            _matcherProtectionType$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _userVerificationMethod$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _keyProtectionType$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readShort(parcel, header); break;
                    case 3: _matcherProtectionType$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readShort(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.UvmEntry"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.UvmEntry(_userVerificationMethod$000, _keyProtectionType$000, _matcherProtectionType$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.UvmEntry"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.UvmEntry object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _userVerificationMethod$000;
            short _keyProtectionType$000;
            short _matcherProtectionType$000;
            _userVerificationMethod$000 = object.getUserVerificationMethod();
            _keyProtectionType$000 = object.getKeyProtectionType();
            _matcherProtectionType$000 = object.getMatcherProtectionType();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _userVerificationMethod$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _keyProtectionType$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _matcherProtectionType$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.UvmEntry"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.UvmEntry[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.UvmEntry[size];
    }
}