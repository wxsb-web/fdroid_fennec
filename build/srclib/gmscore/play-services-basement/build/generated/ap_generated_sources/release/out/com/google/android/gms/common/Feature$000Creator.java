package com.google.android.gms.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class Feature$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.Feature> {
    @Override
    public com.google.android.gms.common.Feature createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.Feature object;
        try {
            java.lang.String _name$000;
            int _oldVersion$000;
            long _version$000;
            boolean _fullyRolledOut$000;
            _name$000 = null;
            _oldVersion$000 = 0;
            _version$000 = -1;
            _fullyRolledOut$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _name$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 2: _oldVersion$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _version$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 4: _fullyRolledOut$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.Feature"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.Feature(_name$000, _oldVersion$000, _version$000, _fullyRolledOut$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.Feature"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.Feature object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _name$000;
            int _oldVersion$000;
            long _version$000;
            boolean _fullyRolledOut$000;
            _name$000 = object.getName();
            _oldVersion$000 = object.oldVersion;
            _version$000 = object.getVersion();
            _fullyRolledOut$000 = object.fullyRolledOut;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _name$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _oldVersion$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _version$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _fullyRolledOut$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.Feature"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.Feature[] newArray(int size) {
        return new com.google.android.gms.common.Feature[size];
    }
}