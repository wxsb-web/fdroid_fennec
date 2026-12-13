package com.google.android.gms.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ConnectionResult$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.ConnectionResult> {
    @Override
    public com.google.android.gms.common.ConnectionResult createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.ConnectionResult object;
        try {
            int _versionCode$000;
            int _statusCode$000;
            android.app.PendingIntent _resolution$000;
            java.lang.String _message$000;
            _versionCode$000 = 0;
            _statusCode$000 = 0;
            _resolution$000 = null;
            _message$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _statusCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _resolution$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.app.PendingIntent.CREATOR); break;
                    case 4: _message$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.ConnectionResult"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.ConnectionResult(_statusCode$000, _resolution$000, _message$000);
            object.versionCode = _versionCode$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.ConnectionResult"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.ConnectionResult object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            int _statusCode$000;
            android.app.PendingIntent _resolution$000;
            java.lang.String _message$000;
            _versionCode$000 = object.versionCode;
            _statusCode$000 = object.getErrorCode();
            _resolution$000 = object.getResolution();
            _message$000 = object.getErrorMessage();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _statusCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _resolution$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _message$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.ConnectionResult"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.ConnectionResult[] newArray(int size) {
        return new com.google.android.gms.common.ConnectionResult[size];
    }
}