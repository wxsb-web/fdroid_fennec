package com.google.android.gms.common.moduleinstall;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ModuleInstallResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.moduleinstall.ModuleInstallResponse> {
    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.moduleinstall.ModuleInstallResponse object;
        try {
            int _sessionId$000;
            boolean _shouldUnregisterListener$000;
            _sessionId$000 = 0;
            _shouldUnregisterListener$000 = false;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _sessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _shouldUnregisterListener$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.moduleinstall.ModuleInstallResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.moduleinstall.ModuleInstallResponse(_sessionId$000, _shouldUnregisterListener$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.moduleinstall.ModuleInstallResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.moduleinstall.ModuleInstallResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _sessionId$000;
            boolean _shouldUnregisterListener$000;
            _sessionId$000 = object.getSessionId();
            _shouldUnregisterListener$000 = object.shouldUnregisterListener;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _sessionId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _shouldUnregisterListener$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.moduleinstall.ModuleInstallResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallResponse[] newArray(int size) {
        return new com.google.android.gms.common.moduleinstall.ModuleInstallResponse[size];
    }
}