package com.google.android.gms.auth.api.signin;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleSignInAccount$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.api.signin.GoogleSignInAccount> {
    @Override
    public com.google.android.gms.auth.api.signin.GoogleSignInAccount createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.api.signin.GoogleSignInAccount object;
        try {
            int _versionCode$000;
            java.lang.String _id$000;
            java.lang.String _idToken$000;
            java.lang.String _email$000;
            java.lang.String _displayName$000;
            android.net.Uri _photoUrl$000;
            java.lang.String _serverAuthCode$000;
            long _expirationTimeSecs$000;
            java.lang.String _obfuscatedIdentifier$000;
            java.util.List<com.google.android.gms.common.api.Scope> _grantedScopes$000;
            java.lang.String _givenName$000;
            java.lang.String _familyName$000;
            _versionCode$000 = 3;
            _id$000 = null;
            _idToken$000 = null;
            _email$000 = null;
            _displayName$000 = null;
            _photoUrl$000 = null;
            _serverAuthCode$000 = null;
            _expirationTimeSecs$000 = 0;
            _obfuscatedIdentifier$000 = null;
            _grantedScopes$000 = null;
            _givenName$000 = null;
            _familyName$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _id$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 3: _idToken$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 4: _email$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 5: _displayName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 6: _photoUrl$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.net.Uri.CREATOR); break;
                    case 7: _serverAuthCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 8: _expirationTimeSecs$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 9: _obfuscatedIdentifier$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 10: _grantedScopes$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.common.api.Scope.CREATOR); break;
                    case 11: _givenName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 12: _familyName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.api.signin.GoogleSignInAccount"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.api.signin.GoogleSignInAccount(_versionCode$000, _id$000, _idToken$000, _email$000, _displayName$000, _photoUrl$000, _serverAuthCode$000, _expirationTimeSecs$000, _obfuscatedIdentifier$000, _grantedScopes$000, _givenName$000, _familyName$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.api.signin.GoogleSignInAccount"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.api.signin.GoogleSignInAccount object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            java.lang.String _id$000;
            java.lang.String _idToken$000;
            java.lang.String _email$000;
            java.lang.String _displayName$000;
            android.net.Uri _photoUrl$000;
            java.lang.String _serverAuthCode$000;
            long _expirationTimeSecs$000;
            java.lang.String _obfuscatedIdentifier$000;
            java.util.List<com.google.android.gms.common.api.Scope> _grantedScopes$000;
            java.lang.String _givenName$000;
            java.lang.String _familyName$000;
            _versionCode$000 = object.versionCode;
            _id$000 = object.getId();
            _idToken$000 = object.getIdToken();
            _email$000 = object.getEmail();
            _displayName$000 = object.getDisplayName();
            _photoUrl$000 = object.getPhotoUrl();
            _serverAuthCode$000 = object.getServerAuthCode();
            _expirationTimeSecs$000 = object.getExpirationTimeSecs();
            _obfuscatedIdentifier$000 = object.getObfuscatedIdentifier();
            _grantedScopes$000 = new java.util.ArrayList<>(object.getGrantedScopes());
            _givenName$000 = object.getGivenName();
            _familyName$000 = object.getFamilyName();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _id$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _idToken$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _email$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _displayName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _photoUrl$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _serverAuthCode$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _expirationTimeSecs$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _obfuscatedIdentifier$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _grantedScopes$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 11, _givenName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 12, _familyName$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.api.signin.GoogleSignInAccount"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.api.signin.GoogleSignInAccount[] newArray(int size) {
        return new com.google.android.gms.auth.api.signin.GoogleSignInAccount[size];
    }
}