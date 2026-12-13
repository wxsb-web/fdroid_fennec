package com.google.android.gms.common.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ConnectionInfo$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.internal.ConnectionInfo> {
    @Override
    public com.google.android.gms.common.internal.ConnectionInfo createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.internal.ConnectionInfo object;
        try {
            android.os.Bundle _params$000;
            com.google.android.gms.common.Feature[] _features$000;
            int _unknown3$000;
            _params$000 = null;
            _features$000 = null;
            _unknown3$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _params$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.common.internal.ConnectionInfo.class.getClassLoader()); break;
                    case 2: _features$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableArray(parcel, header, com.google.android.gms.common.Feature.CREATOR); break;
                    case 3: _unknown3$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.internal.ConnectionInfo"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.internal.ConnectionInfo();
            object.params = _params$000;
            object.features = _features$000;
            object.unknown3 = _unknown3$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.internal.ConnectionInfo"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.internal.ConnectionInfo object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            android.os.Bundle _params$000;
            com.google.android.gms.common.Feature[] _features$000;
            int _unknown3$000;
            _params$000 = object.params;
            _features$000 = object.features;
            _unknown3$000 = object.unknown3;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _params$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _features$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _unknown3$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.internal.ConnectionInfo"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.internal.ConnectionInfo[] newArray(int size) {
        return new com.google.android.gms.common.internal.ConnectionInfo[size];
    }
}