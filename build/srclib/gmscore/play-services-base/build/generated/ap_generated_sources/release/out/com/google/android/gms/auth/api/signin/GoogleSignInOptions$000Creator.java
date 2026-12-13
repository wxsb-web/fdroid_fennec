package com.google.android.gms.auth.api.signin;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class GoogleSignInOptions$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.api.signin.GoogleSignInOptions> {
    @Override
    public com.google.android.gms.auth.api.signin.GoogleSignInOptions createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.api.signin.GoogleSignInOptions object;
        try {
            int _versionCode$000;
            java.util.List<com.google.android.gms.common.api.Scope> _scopes$000;
            android.accounts.Account _account$000;
            boolean _idTokenRequested$000;
            boolean _serverAuthCodeRequested$000;
            boolean _forceCodeForRefreshToken$000;
            java.lang.String _serverClientId$000;
            java.lang.String _hostedDomain$000;
            java.util.List<com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable> _extensions$000;
            java.lang.String _logSessionId$000;
            _versionCode$000 = 3;
            _scopes$000 = null;
            _account$000 = null;
            _idTokenRequested$000 = false;
            _serverAuthCodeRequested$000 = false;
            _forceCodeForRefreshToken$000 = false;
            _serverClientId$000 = null;
            _hostedDomain$000 = null;
            _extensions$000 = null;
            _logSessionId$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _scopes$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.common.api.Scope.CREATOR); break;
                    case 3: _account$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.accounts.Account.CREATOR); break;
                    case 4: _idTokenRequested$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 5: _serverAuthCodeRequested$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 6: _forceCodeForRefreshToken$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 7: _serverClientId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 8: _hostedDomain$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 9: _extensions$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable.CREATOR); break;
                    case 10: _logSessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.api.signin.GoogleSignInOptions"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.api.signin.GoogleSignInOptions(_versionCode$000, _scopes$000, _account$000, _idTokenRequested$000, _serverAuthCodeRequested$000, _forceCodeForRefreshToken$000, _serverClientId$000, _hostedDomain$000, _extensions$000, _logSessionId$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.api.signin.GoogleSignInOptions"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.api.signin.GoogleSignInOptions object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            java.util.List<com.google.android.gms.common.api.Scope> _scopes$000;
            android.accounts.Account _account$000;
            boolean _idTokenRequested$000;
            boolean _serverAuthCodeRequested$000;
            boolean _forceCodeForRefreshToken$000;
            java.lang.String _serverClientId$000;
            java.lang.String _hostedDomain$000;
            java.util.List<com.google.android.gms.auth.api.signin.internal.GoogleSignInOptionsExtensionParcelable> _extensions$000;
            java.lang.String _logSessionId$000;
            _versionCode$000 = object.versionCode;
            _scopes$000 = object.getScopes();
            _account$000 = object.getAccount();
            _idTokenRequested$000 = object.isIdTokenRequested();
            _serverAuthCodeRequested$000 = object.isServerAuthCodeRequested();
            _forceCodeForRefreshToken$000 = object.isForceCodeForRefreshToken();
            _serverClientId$000 = object.getServerClientId();
            _hostedDomain$000 = object.getHostedDomain();
            _extensions$000 = object.getExtensions();
            _logSessionId$000 = object.getLogSessionId();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _scopes$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _account$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _idTokenRequested$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _serverAuthCodeRequested$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _forceCodeForRefreshToken$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _serverClientId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _hostedDomain$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _extensions$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _logSessionId$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.api.signin.GoogleSignInOptions"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.api.signin.GoogleSignInOptions[] newArray(int size) {
        return new com.google.android.gms.auth.api.signin.GoogleSignInOptions[size];
    }
}