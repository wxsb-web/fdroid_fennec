package com.google.android.gms.common.moduleinstall;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ModuleInstallIntentResponse$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse> {
    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse object;
        try {
            android.app.PendingIntent _pendingIntent$000;
            _pendingIntent$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _pendingIntent$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.app.PendingIntent.CREATOR); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse(_pendingIntent$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            android.app.PendingIntent _pendingIntent$000;
            _pendingIntent$000 = object.getPendingIntent();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _pendingIntent$000, flags, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse[] newArray(int size) {
        return new com.google.android.gms.common.moduleinstall.ModuleInstallIntentResponse[size];
    }
}