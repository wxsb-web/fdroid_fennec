package com.google.android.gms.wallet.shared;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class ApplicationParameters$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.wallet.shared.ApplicationParameters> {
    @Override
    public com.google.android.gms.wallet.shared.ApplicationParameters createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.wallet.shared.ApplicationParameters object;
        try {
            int _environment$000;
            android.accounts.Account _buyerAccount$000;
            android.os.Bundle _extraParams$000;
            boolean _isPurchaseManagerFlow$000;
            int _themeMode$000;
            com.google.android.gms.wallet.firstparty.WalletCustomTheme _walletCustomTheme$000;
            int _uiVariant$000;
            double _popupWidth$000;
            double _popupHeight$000;
            int _forceFullScreen$000;
            int _integratorType$000;
            _environment$000 = 0;
            _buyerAccount$000 = null;
            _extraParams$000 = null;
            _isPurchaseManagerFlow$000 = false;
            _themeMode$000 = 0;
            _walletCustomTheme$000 = null;
            _uiVariant$000 = 0;
            _popupWidth$000 = 0;
            _popupHeight$000 = 0;
            _forceFullScreen$000 = 0;
            _integratorType$000 = 0;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _environment$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _buyerAccount$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, android.accounts.Account.CREATOR); break;
                    case 4: _extraParams$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.wallet.shared.ApplicationParameters.class.getClassLoader()); break;
                    case 5: _isPurchaseManagerFlow$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBool(parcel, header); break;
                    case 6: _themeMode$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 7: _walletCustomTheme$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readParcelable(parcel, header, com.google.android.gms.wallet.firstparty.WalletCustomTheme.CREATOR); break;
                    case 8: _uiVariant$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 9: _popupWidth$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(parcel, header); break;
                    case 10: _popupHeight$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readDouble(parcel, header); break;
                    case 11: _forceFullScreen$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 12: _integratorType$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.wallet.shared.ApplicationParameters"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.wallet.shared.ApplicationParameters(_uiVariant$000, _forceFullScreen$000, _integratorType$000, _popupHeight$000, _popupWidth$000, _walletCustomTheme$000, _themeMode$000, _isPurchaseManagerFlow$000, _extraParams$000, _buyerAccount$000, _environment$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.wallet.shared.ApplicationParameters"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.wallet.shared.ApplicationParameters object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _environment$000;
            android.accounts.Account _buyerAccount$000;
            android.os.Bundle _extraParams$000;
            boolean _isPurchaseManagerFlow$000;
            int _themeMode$000;
            com.google.android.gms.wallet.firstparty.WalletCustomTheme _walletCustomTheme$000;
            int _uiVariant$000;
            double _popupWidth$000;
            double _popupHeight$000;
            int _forceFullScreen$000;
            int _integratorType$000;
            _environment$000 = object.environment;
            _buyerAccount$000 = object.buyerAccount;
            _extraParams$000 = object.extraParams;
            _isPurchaseManagerFlow$000 = object.isPurchaseManagerFlow;
            _themeMode$000 = object.themeMode;
            _walletCustomTheme$000 = object.walletCustomTheme;
            _uiVariant$000 = object.uiVariant;
            _popupWidth$000 = object.popupWidth;
            _popupHeight$000 = object.popupHeight;
            _forceFullScreen$000 = object.forceFullScreen;
            _integratorType$000 = object.integratorType;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _environment$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _buyerAccount$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _extraParams$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _isPurchaseManagerFlow$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _themeMode$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 7, _walletCustomTheme$000, flags, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 8, _uiVariant$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 9, _popupWidth$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 10, _popupHeight$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 11, _forceFullScreen$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 12, _integratorType$000);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.wallet.shared.ApplicationParameters"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.wallet.shared.ApplicationParameters[] newArray(int size) {
        return new com.google.android.gms.wallet.shared.ApplicationParameters[size];
    }
}