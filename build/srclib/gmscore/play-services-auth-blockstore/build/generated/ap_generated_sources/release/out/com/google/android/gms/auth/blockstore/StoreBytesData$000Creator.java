package com.google.android.gms.auth.blockstore;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class StoreBytesData$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.blockstore.StoreBytesData> {
    @Override
    public com.google.android.gms.auth.blockstore.StoreBytesData createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.blockstore.StoreBytesData object;
        try {
            byte[] _bytes$000;
            boolean _shouldBackupToCloud$000;
            java.lang.String _key$000;
            _bytes$000 = null;
            _shouldBackupToCloud$000 = false;
            _key$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _bytes$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 2: _shouldBackupToCloud$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 3: _key$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.blockstore.StoreBytesData"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.blockstore.StoreBytesData(_bytes$000, _shouldBackupToCloud$000, _key$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.blockstore.StoreBytesData"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.blockstore.StoreBytesData object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _bytes$000;
            boolean _shouldBackupToCloud$000;
            java.lang.String _key$000;
            _bytes$000 = object.getBytes();
            _shouldBackupToCloud$000 = object.shouldBackupToCloud();
            _key$000 = object.getKey();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _bytes$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _shouldBackupToCloud$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _key$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.blockstore.StoreBytesData"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.blockstore.StoreBytesData[] newArray(int size) {
        return new com.google.android.gms.auth.blockstore.StoreBytesData[size];
    }
}