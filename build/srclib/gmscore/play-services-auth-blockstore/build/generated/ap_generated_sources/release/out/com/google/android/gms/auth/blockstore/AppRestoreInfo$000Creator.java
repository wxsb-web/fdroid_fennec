package com.google.android.gms.auth.blockstore;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AppRestoreInfo$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.blockstore.AppRestoreInfo> {
    @Override
    public com.google.android.gms.auth.blockstore.AppRestoreInfo createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.blockstore.AppRestoreInfo object;
        try {
            java.lang.String _restoreSessionId$000;
            java.lang.String _restoreSource$000;
            _restoreSessionId$000 = null;
            _restoreSource$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _restoreSessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _restoreSource$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.blockstore.AppRestoreInfo"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.blockstore.AppRestoreInfo(_restoreSessionId$000, _restoreSource$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.blockstore.AppRestoreInfo"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.blockstore.AppRestoreInfo object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _restoreSessionId$000;
            java.lang.String _restoreSource$000;
            _restoreSessionId$000 = object.restoreSessionId;
            _restoreSource$000 = object.restoreSource;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _restoreSessionId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _restoreSource$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.blockstore.AppRestoreInfo"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.blockstore.AppRestoreInfo[] newArray(int size) {
        return new com.google.android.gms.auth.blockstore.AppRestoreInfo[size];
    }
}