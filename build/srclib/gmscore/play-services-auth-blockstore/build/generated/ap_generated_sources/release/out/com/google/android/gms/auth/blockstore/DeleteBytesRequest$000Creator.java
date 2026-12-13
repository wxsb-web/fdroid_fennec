package com.google.android.gms.auth.blockstore;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class DeleteBytesRequest$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.auth.blockstore.DeleteBytesRequest> {
    @Override
    public com.google.android.gms.auth.blockstore.DeleteBytesRequest createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.auth.blockstore.DeleteBytesRequest object;
        try {
            java.util.List<java.lang.String> _keys$000;
            boolean _deleteAll$000;
            _keys$000 = null;
            _deleteAll$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _keys$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readStringList(parcel, header); break;
                    case 2: _deleteAll$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.auth.blockstore.DeleteBytesRequest"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.auth.blockstore.DeleteBytesRequest(_keys$000, _deleteAll$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.auth.blockstore.DeleteBytesRequest"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.auth.blockstore.DeleteBytesRequest object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.util.List<java.lang.String> _keys$000;
            boolean _deleteAll$000;
            _keys$000 = object.getKeys();
            _deleteAll$000 = object.getDeleteAll();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeStringList(parcel, 1, _keys$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _deleteAll$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.auth.blockstore.DeleteBytesRequest"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.auth.blockstore.DeleteBytesRequest[] newArray(int size) {
        return new com.google.android.gms.auth.blockstore.DeleteBytesRequest[size];
    }
}