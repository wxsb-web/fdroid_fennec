package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class UvmEntries$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.UvmEntries> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.UvmEntries createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.UvmEntries object;
        try {
            java.util.List<com.google.android.gms.fido.fido2.api.common.UvmEntry> _uvmEntryList$000;
            _uvmEntryList$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _uvmEntryList$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.fido.fido2.api.common.UvmEntry.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.UvmEntries"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.UvmEntries(_uvmEntryList$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.UvmEntries"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.UvmEntries object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.util.List<com.google.android.gms.fido.fido2.api.common.UvmEntry> _uvmEntryList$000;
            _uvmEntryList$000 = object.getUvmEntryList();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _uvmEntryList$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.UvmEntries"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.UvmEntries[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.UvmEntries[size];
    }
}