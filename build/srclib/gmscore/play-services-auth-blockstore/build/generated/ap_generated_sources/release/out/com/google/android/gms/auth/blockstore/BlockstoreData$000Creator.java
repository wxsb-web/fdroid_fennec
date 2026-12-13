package com.google.android.gms.auth.blockstore;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class BlockstoreData$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData> {
    @Override
    public com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData object;
        try {
            byte[] _bytes$000;
            java.lang.String _key$000;
            _bytes$000 = null;
            _key$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _bytes$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readByteArray(parcel, header); break;
                    case 2: _key$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData(_bytes$000, _key$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            byte[] _bytes$000;
            java.lang.String _key$000;
            _bytes$000 = object.getBytes();
            _key$000 = object.getKey();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _bytes$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _key$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData[] newArray(int size) {
        return new com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData[size];
    }
}