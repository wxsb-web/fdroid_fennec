package com.google.android.gms.common.moduleinstall.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ApiFeatureRequest$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest> {
    @Override
    public com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest object;
        try {
            java.util.List<com.google.android.gms.common.Feature> _features$000;
            boolean _urgent$000;
            java.lang.String _sessionId$000;
            java.lang.String _callingPackage$000;
            _features$000 = null;
            _urgent$000 = false;
            _sessionId$000 = null;
            _callingPackage$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _features$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelableList(parcel, header, com.google.android.gms.common.Feature.CREATOR); break;
                    case 2: _urgent$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 3: _sessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 4: _callingPackage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest();
            object.features = _features$000;
            object.urgent = _urgent$000;
            object.sessionId = _sessionId$000;
            object.callingPackage = _callingPackage$000;
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.util.List<com.google.android.gms.common.Feature> _features$000;
            boolean _urgent$000;
            java.lang.String _sessionId$000;
            java.lang.String _callingPackage$000;
            _features$000 = object.features;
            _urgent$000 = object.urgent;
            _sessionId$000 = object.sessionId;
            _callingPackage$000 = object.callingPackage;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _features$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _urgent$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _sessionId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _callingPackage$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest[] newArray(int size) {
        return new com.google.android.gms.common.moduleinstall.internal.ApiFeatureRequest[size];
    }
}