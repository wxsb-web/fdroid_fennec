package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticatorErrorResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse object;
        try {
            com.google.android.gms.fido.fido2.api.common.ErrorCode _errorCode$000;
            java.lang.String _errorMessage$000;
            int _internalErrorCode$000;
            _errorCode$000 = null;
            _errorMessage$000 = null;
            _internalErrorCode$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _errorCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.ErrorCode.CREATOR); break;
                    case 3: _errorMessage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 4: _internalErrorCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse(_errorCode$000, _errorMessage$000, _internalErrorCode$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.ErrorCode _errorCode$000;
            java.lang.String _errorMessage$000;
            int _internalErrorCode$000;
            _errorCode$000 = object.getErrorCode();
            _errorMessage$000 = object.getErrorMessage();
            _internalErrorCode$000 = object.getInternalErrorCode();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _errorCode$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _errorMessage$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _internalErrorCode$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticatorErrorResponse[size];
    }
}