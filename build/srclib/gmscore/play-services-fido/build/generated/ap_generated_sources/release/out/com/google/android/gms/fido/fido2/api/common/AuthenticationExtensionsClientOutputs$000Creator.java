package com.google.android.gms.fido.fido2.api.common;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class AuthenticationExtensionsClientOutputs$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs> {
    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs object;
        try {
            com.google.android.gms.fido.fido2.api.common.UvmEntries _uvmEntries$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs _devicePublicKeyOutputs$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsCredPropsOutputs _credProps$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsPrfOutputs _prf$000;
            java.lang.String _txAuthSimple$000;
            _uvmEntries$000 = null;
            _devicePublicKeyOutputs$000 = null;
            _credProps$000 = null;
            _prf$000 = null;
            _txAuthSimple$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 1: _uvmEntries$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.UvmEntries.CREATOR); break;
                    case 2: _devicePublicKeyOutputs$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs.CREATOR); break;
                    case 3: _credProps$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsCredPropsOutputs.CREATOR); break;
                    case 4: _prf$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsPrfOutputs.CREATOR); break;
                    case 5: _txAuthSimple$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs(_uvmEntries$000, _devicePublicKeyOutputs$000, _credProps$000, _prf$000, _txAuthSimple$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            com.google.android.gms.fido.fido2.api.common.UvmEntries _uvmEntries$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsDevicePublicKeyOutputs _devicePublicKeyOutputs$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsCredPropsOutputs _credProps$000;
            com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsPrfOutputs _prf$000;
            java.lang.String _txAuthSimple$000;
            _uvmEntries$000 = object.getUvmEntries();
            _devicePublicKeyOutputs$000 = object.getDevicePublicKeyOutputs();
            _credProps$000 = object.getCredProps();
            _prf$000 = object.getPrfOutputs();
            _txAuthSimple$000 = object.getTxAuthSimple();
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 1, _uvmEntries$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _devicePublicKeyOutputs$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _credProps$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _prf$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _txAuthSimple$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs[] newArray(int size) {
        return new com.google.android.gms.fido.fido2.api.common.AuthenticationExtensionsClientOutputs[size];
    }
}