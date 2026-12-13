package com.google.android.gms.common.moduleinstall;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ModuleAvailabilityResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse> {
    @Override
    public com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse object;
        try {
            boolean _modulesAvailable$000;
            int _availabilityStatus$000;
            _modulesAvailable$000 = false;
            _availabilityStatus$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _modulesAvailable$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 2: _availabilityStatus$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse(_modulesAvailable$000, _availabilityStatus$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            boolean _modulesAvailable$000;
            int _availabilityStatus$000;
            _modulesAvailable$000 = object.areModulesAvailable();
            _availabilityStatus$000 = object.getAvailabilityStatus();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _modulesAvailable$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _availabilityStatus$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse[] newArray(int size) {
        return new com.google.android.gms.common.moduleinstall.ModuleAvailabilityResponse[size];
    }
}