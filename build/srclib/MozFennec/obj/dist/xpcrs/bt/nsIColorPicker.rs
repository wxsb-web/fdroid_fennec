//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/widget/nsIColorPicker.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIColorPickerShownCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void update (in AString color); */
                    Method {
                        name: "Update",
                        params: &[Param { name: "color", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void done (in AString color); */
                    Method {
                        name: "Done",
                        params: &[Param { name: "color", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIColorPicker",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void init (in BrowsingContext browsingContext, in AString title, in AString initialColor, in Array<AString> defaultColors); */
                    Method {
                        name: "Init",
                        params: &[Param { name: "browsingContext", ty: "*const libc::c_void" }, Param { name: "title", ty: "*const ::nsstring::nsAString" }, Param { name: "initialColor", ty: "*const ::nsstring::nsAString" }, Param { name: "defaultColors", ty: "*const thin_vec::ThinVec<::nsstring::nsString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void open (in nsIColorPickerShownCallback aColorPickerShownCallback); */
                    Method {
                        name: "Open",
                        params: &[Param { name: "aColorPickerShownCallback", ty: "*const nsIColorPickerShownCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

