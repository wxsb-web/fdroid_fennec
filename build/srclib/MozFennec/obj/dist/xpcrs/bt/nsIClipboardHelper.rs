//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/widget/nsIClipboardHelper.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIClipboardHelper",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void copyStringToClipboard (in AString aString, in nsIClipboard_ClipboardType aClipboardID, [optional] in WindowContext aSettingWindowContext, [optional, default (NotSensitive)] in nsIClipboardHelper_SensitiveData aSensitive); */
                    Method {
                        name: "CopyStringToClipboard",
                        params: &[Param { name: "aString", ty: "*const ::nsstring::nsAString" }, Param { name: "aClipboardID", ty: "u32" }, Param { name: "aSettingWindowContext", ty: "*const libc::c_void" }, Param { name: "aSensitive", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void copyString (in AString aString, [optional] in WindowContext aSettingWindowContext, [optional, default (NotSensitive)] in nsIClipboardHelper_SensitiveData aSensitive); */
                    Method {
                        name: "CopyString",
                        params: &[Param { name: "aString", ty: "*const ::nsstring::nsAString" }, Param { name: "aSettingWindowContext", ty: "*const libc::c_void" }, Param { name: "aSensitive", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

