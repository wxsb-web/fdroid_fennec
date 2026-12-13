package com.google.android.gms.common.internal;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class MethodInvocation$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.common.internal.MethodInvocation> {
    @Override
    public com.google.android.gms.common.internal.MethodInvocation createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.common.internal.MethodInvocation object;
        try {
            int _methodKey$000;
            int _resultStatusCode$000;
            int _connectionResultStatusCode$000;
            long _startTimeMillis$000;
            long _endTimeMillis$000;
            java.lang.String _callingModuleId$000;
            java.lang.String _callingEntryPoint$000;
            int _serviceId$000;
            int _latencyMillis$000;
            _methodKey$000 = 0;
            _resultStatusCode$000 = 0;
            _connectionResultStatusCode$000 = 0;
            _startTimeMillis$000 = 0;
            _endTimeMillis$000 = 0;
            _callingModuleId$000 = null;
            _callingEntryPoint$000 = null;
            _serviceId$000 = 0;
            _latencyMillis$000 = -1;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _methodKey$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 2: _resultStatusCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _connectionResultStatusCode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 4: _startTimeMillis$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 5: _endTimeMillis$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readLong(parcel, header); break;
                    case 6: _callingModuleId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 7: _callingEntryPoint$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 8: _serviceId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 9: _latencyMillis$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.common.internal.MethodInvocation"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.common.internal.MethodInvocation(_methodKey$000, _resultStatusCode$000, _connectionResultStatusCode$000, _startTimeMillis$000, _endTimeMillis$000, _callingModuleId$000, _callingEntryPoint$000, _serviceId$000, _latencyMillis$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.common.internal.MethodInvocation"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.common.internal.MethodInvocation object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _methodKey$000;
            int _resultStatusCode$000;
            int _connectionResultStatusCode$000;
            long _startTimeMillis$000;
            long _endTimeMillis$000;
            java.lang.String _callingModuleId$000;
            java.lang.String _callingEntryPoint$000;
            int _serviceId$000;
            int _latencyMillis$000;
            _methodKey$000 = object.methodKey;
            _resultStatusCode$000 = object.resultStatusCode;
            _connectionResultStatusCode$000 = object.connectionResultStatusCode;
            _startTimeMillis$000 = object.startTimeMillis;
            _endTimeMillis$000 = object.endTimeMillis;
            _callingModuleId$000 = object.callingModuleId;
            _callingEntryPoint$000 = object.callingEntryPoint;
            _serviceId$000 = object.serviceId;
            _latencyMillis$000 = object.latencyMillis;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _methodKey$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _resultStatusCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _connectionResultStatusCode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _startTimeMillis$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _endTimeMillis$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _callingModuleId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _callingEntryPoint$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _serviceId$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _latencyMillis$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.common.internal.MethodInvocation"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.common.internal.MethodInvocation[] newArray(int size) {
        return new com.google.android.gms.common.internal.MethodInvocation[size];
    }
}