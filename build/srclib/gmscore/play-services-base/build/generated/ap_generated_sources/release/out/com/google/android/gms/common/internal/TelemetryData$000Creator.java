package com.google.android.gms.common.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class TelemetryData$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.internal.TelemetryData> {
    @Override
    public com.google.android.gms.common.internal.TelemetryData createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.internal.TelemetryData object;
        try {
            int _telemetryConfigVersion$000;
            java.util.List<com.google.android.gms.common.internal.MethodInvocation> _methodInvocations$000;
            _telemetryConfigVersion$000 = 0;
            _methodInvocations$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _telemetryConfigVersion$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _methodInvocations$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.common.internal.MethodInvocation.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.internal.TelemetryData"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.internal.TelemetryData(_telemetryConfigVersion$000, _methodInvocations$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.internal.TelemetryData"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.internal.TelemetryData object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _telemetryConfigVersion$000;
            java.util.List<com.google.android.gms.common.internal.MethodInvocation> _methodInvocations$000;
            _telemetryConfigVersion$000 = object.telemetryConfigVersion;
            _methodInvocations$000 = object.methodInvocations;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _telemetryConfigVersion$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _methodInvocations$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.internal.TelemetryData"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.internal.TelemetryData[] newArray(int size) {
        return new com.google.android.gms.common.internal.TelemetryData[size];
    }
}