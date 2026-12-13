package com.google.android.gms.auth.api.signin.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleSignInOptionsExtensionParcelable$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable> {
    @Override
    public com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable object;
        try {
            int _versionCode$000;
            int _type$000;
            android.os.Bundle _bundle$000;
            _versionCode$000 = 0;
            _type$000 = 0;
            _bundle$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _type$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _bundle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.class.getClassLoader()); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable(_versionCode$000, _type$000, _bundle$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            int _type$000;
            android.os.Bundle _bundle$000;
            _versionCode$000 = object.versionCode;
            _type$000 = object.getType();
            _bundle$000 = object.getBundle();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _type$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _bundle$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable[] newArray(int size) {
        return new com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable[size];
    }
}