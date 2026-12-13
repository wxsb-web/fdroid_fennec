package com.google.android.gms.wallet.firstparty;

//@javax.annotation.processing.Generated // Not supported by Android
@androidx.annotation.Keep
@org.microg.gms.common.Hide
public class WalletCustomTheme$000Creator implements com.google.android.gms.common.internal.safeparcel.SafeParcelableCreatorAndWriter<com.google.android.gms.wallet.firstparty.WalletCustomTheme> {
    @Override
    public com.google.android.gms.wallet.firstparty.WalletCustomTheme createFromParcel(android.os.Parcel parcel) {
        int end = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readObjectHeader(parcel);
        com.google.android.gms.wallet.firstparty.WalletCustomTheme object;
        try {
            int _mainThemeStyle$000;
            int _startTransitionStyle$000;
            int _endTransitionStyle$000;
            android.os.Bundle _extraThemeParams$000;
            java.lang.String _themeDescription$000;
            _mainThemeStyle$000 = 0;
            _startTransitionStyle$000 = 0;
            _endTransitionStyle$000 = 0;
            _extraThemeParams$000 = null;
            _themeDescription$000 = null;
            while (parcel.dataPosition() < end) {
                int header = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(parcel);
                int fieldId = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(header);
                switch (fieldId) {
                    case 2: _mainThemeStyle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 5: _startTransitionStyle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 6: _endTransitionStyle$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readInt(parcel, header); break;
                    case 3: _extraThemeParams$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readBundle(parcel, header, com.google.android.gms.wallet.firstparty.WalletCustomTheme.class.getClassLoader()); break;
                    case 4: _themeDescription$000 = com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readString(parcel, header); break;
                    default:
                        android.util.Log.d("SafeParcel", String.format("Unknown field id %d in %s, skipping.", fieldId, "com.google.android.gms.wallet.firstparty.WalletCustomTheme"));
                        com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skip(parcel, header);
                }
            }
            object = new com.google.android.gms.wallet.firstparty.WalletCustomTheme(_mainThemeStyle$000, _startTransitionStyle$000, _endTransitionStyle$000, _extraThemeParams$000, _themeDescription$000);
            
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error reading %s", "com.google.android.gms.wallet.firstparty.WalletCustomTheme"), e);
        }
        if (parcel.dataPosition() > end) {
            throw new RuntimeException(String.format("Overread allowed size end=%d", end));
        }
        return object;
    }

    @Override
    public void writeToParcel(com.google.android.gms.wallet.firstparty.WalletCustomTheme object, android.os.Parcel parcel, int flags) {
        int start = com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeObjectHeader(parcel);
        try {
            int _mainThemeStyle$000;
            int _startTransitionStyle$000;
            int _endTransitionStyle$000;
            android.os.Bundle _extraThemeParams$000;
            java.lang.String _themeDescription$000;
            _mainThemeStyle$000 = object.mainThemeStyle;
            _startTransitionStyle$000 = object.startTransitionStyle;
            _endTransitionStyle$000 = object.endTransitionStyle;
            _extraThemeParams$000 = object.extraThemeParams;
            _themeDescription$000 = object.themeDescription;
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 2, _mainThemeStyle$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 5, _startTransitionStyle$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 6, _endTransitionStyle$000);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 3, _extraThemeParams$000, false);
            com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.write(parcel, 4, _themeDescription$000, false);
        } catch (Exception e) {
            throw new RuntimeException(String.format("Error writing %s", "com.google.android.gms.wallet.firstparty.WalletCustomTheme"), e);
        }
        com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(parcel, start);
    }

    @Override
    public com.google.android.gms.wallet.firstparty.WalletCustomTheme[] newArray(int size) {
        return new com.google.android.gms.wallet.firstparty.WalletCustomTheme[size];
    }
}