package com.google.android.gms.auth.blockstore;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class RetrieveBytesResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.blockstore.RetrieveBytesResponse> {
    @Override
    public com.google.android.gms.auth.blockstore.RetrieveBytesResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.blockstore.RetrieveBytesResponse object;
        try {
            android.os.Bundle _internalBlockstoreDataBundle$000;
            java.util.List<com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData> _internalBlockstoreDataList$000;
            _internalBlockstoreDataBundle$000 = null;
            _internalBlockstoreDataList$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _internalBlockstoreDataBundle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.auth.blockstore.RetrieveBytesResponse.class.getClassLoader()); break;
                    case 2: _internalBlockstoreDataList$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.blockstore.RetrieveBytesResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.blockstore.RetrieveBytesResponse(_internalBlockstoreDataBundle$000, _internalBlockstoreDataList$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.blockstore.RetrieveBytesResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.blockstore.RetrieveBytesResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            android.os.Bundle _internalBlockstoreDataBundle$000;
            java.util.List<com.google.android.gms.auth.blockstore.RetrieveBytesResponse.BlockstoreData> _internalBlockstoreDataList$000;
            _internalBlockstoreDataBundle$000 = object.getInternalBlockstoreDataBundle();
            _internalBlockstoreDataList$000 = object.getInternalBlockstoreDataList();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _internalBlockstoreDataBundle$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _internalBlockstoreDataList$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.blockstore.RetrieveBytesResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.blockstore.RetrieveBytesResponse[] newArray(int size) {
        return new com.google.android.gms.auth.blockstore.RetrieveBytesResponse[size];
    }
}