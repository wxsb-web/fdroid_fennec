package com.google.android.gms.common.data;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class BitmapTeleporter$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.data.BitmapTeleporter> {
    @Override
    public com.google.android.gms.common.data.BitmapTeleporter createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.data.BitmapTeleporter object;
        try {
            int _versionCode$000;
            android.os.ParcelFileDescriptor _fileDescriptor$000;
            int _status$000;
            _versionCode$000 = 0;
            _fileDescriptor$000 = null;
            _status$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _versionCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _fileDescriptor$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.os.ParcelFileDescriptor.CREATOR); break;
                    case 3: _status$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.data.BitmapTeleporter"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.data.BitmapTeleporter();
            object.versionCode = _versionCode$000;
            object.fileDescriptor = _fileDescriptor$000;
            object.status = _status$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.data.BitmapTeleporter"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.data.BitmapTeleporter object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _versionCode$000;
            android.os.ParcelFileDescriptor _fileDescriptor$000;
            int _status$000;
            _versionCode$000 = object.versionCode;
            _fileDescriptor$000 = object.fileDescriptor;
            _status$000 = object.status;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _versionCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _fileDescriptor$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _status$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.data.BitmapTeleporter"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.data.BitmapTeleporter[] newArray(int size) {
        return new com.google.android.gms.common.data.BitmapTeleporter[size];
    }
}