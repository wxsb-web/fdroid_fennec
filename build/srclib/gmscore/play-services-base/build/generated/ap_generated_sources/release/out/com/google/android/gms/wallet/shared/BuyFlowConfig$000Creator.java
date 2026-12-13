package com.google.android.gms.wallet.shared;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class BuyFlowConfig$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.wallet.shared.BuyFlowConfig> {
    @Override
    public com.google.android.gms.wallet.shared.BuyFlowConfig createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.wallet.shared.BuyFlowConfig object;
        try {
            java.lang.String _googleTransactionId$000;
            com.google.android.gms.wallet.shared.ApplicationParameters _applicationParameters$000;
            java.lang.String _callerPackage$000;
            java.lang.String _buyFlowName$000;
            java.lang.String _androidPackageName$000;
            java.lang.String _sessionId$000;
            int _sessionRestoreOption$000;
            _googleTransactionId$000 = null;
            _applicationParameters$000 = null;
            _callerPackage$000 = null;
            _buyFlowName$000 = null;
            _androidPackageName$000 = null;
            _sessionId$000 = null;
            _sessionRestoreOption$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _googleTransactionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 3: _applicationParameters$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.wallet.shared.ApplicationParameters.CREATOR); break;
                    case 4: _callerPackage$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 5: _buyFlowName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 6: _androidPackageName$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 7: _sessionId$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    case 8: _sessionRestoreOption$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.wallet.shared.BuyFlowConfig"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.wallet.shared.BuyFlowConfig(_googleTransactionId$000, _applicationParameters$000, _callerPackage$000, _buyFlowName$000, _androidPackageName$000, _sessionId$000, _sessionRestoreOption$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.wallet.shared.BuyFlowConfig"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.wallet.shared.BuyFlowConfig object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            java.lang.String _googleTransactionId$000;
            com.google.android.gms.wallet.shared.ApplicationParameters _applicationParameters$000;
            java.lang.String _callerPackage$000;
            java.lang.String _buyFlowName$000;
            java.lang.String _androidPackageName$000;
            java.lang.String _sessionId$000;
            int _sessionRestoreOption$000;
            _googleTransactionId$000 = object.googleTransactionId;
            _applicationParameters$000 = object.applicationParameters;
            _callerPackage$000 = object.callerPackage;
            _buyFlowName$000 = object.buyFlowName;
            _androidPackageName$000 = object.androidPackageName;
            _sessionId$000 = object.sessionId;
            _sessionRestoreOption$000 = object.sessionRestoreOption;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _googleTransactionId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _applicationParameters$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _callerPackage$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _buyFlowName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _androidPackageName$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _sessionId$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _sessionRestoreOption$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.wallet.shared.BuyFlowConfig"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.wallet.shared.BuyFlowConfig[] newArray(int size) {
        return new com.google.android.gms.wallet.shared.BuyFlowConfig[size];
    }
}