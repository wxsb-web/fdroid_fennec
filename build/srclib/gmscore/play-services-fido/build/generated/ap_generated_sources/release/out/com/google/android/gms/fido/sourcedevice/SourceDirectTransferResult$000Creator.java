package com.google.android.gms.fido.sourcedevice;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class SourceDirectTransferResult$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult> {
    @Override
    public com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult object;
        try {
            com.google.android.gms.common.api.Status _status$000;
            _status$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _status$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.common.api.Status.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult(_status$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.common.api.Status _status$000;
            _status$000 = object.getStatus();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _status$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult[] newArray(int size) {
        return new com.google.android.gms.fido.sourcedevice.SourceDirectTransferResult[size];
    }
}