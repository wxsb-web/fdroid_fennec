package com.google.android.gms.common.moduleinstall;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ModuleInstallStatusUpdate$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate> {
    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate object;
        try {
            int _sessionId$000;
            int _installState$000;
            java.lang.Long _bytesDownloaded$000;
            java.lang.Long _totalBytesToDownload$000;
            int _errorCode$000;
            _sessionId$000 = 0;
            _installState$000 = 0;
            _bytesDownloaded$000 = null;
            _totalBytesToDownload$000 = null;
            _errorCode$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _sessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _installState$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _bytesDownloaded$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 4: _totalBytesToDownload$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 5: _errorCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate(_sessionId$000, _installState$000, _bytesDownloaded$000, _totalBytesToDownload$000, _errorCode$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _sessionId$000;
            int _installState$000;
            java.lang.Long _bytesDownloaded$000;
            java.lang.Long _totalBytesToDownload$000;
            int _errorCode$000;
            _sessionId$000 = object.getSessionId();
            _installState$000 = object.getInstallState();
            _bytesDownloaded$000 = object.getProgressInfo() != null ? object.getProgressInfo().getBytesDownloaded() : null;
            _totalBytesToDownload$000 = object.getProgressInfo() != null ? object.getProgressInfo().getTotalBytesToDownload() : null;
            _errorCode$000 = object.getErrorCode();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _sessionId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _installState$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _bytesDownloaded$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _totalBytesToDownload$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _errorCode$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate[] newArray(int size) {
        return new com.google.android.gms.common.moduleinstall.ModuleInstallStatusUpdate[size];
    }
}