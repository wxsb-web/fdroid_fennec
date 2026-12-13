//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/geolocation/nsIGeolocationUIUtils.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIGeolocationUIUtils",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void dismissPrompts (in BrowsingContext aBC); */
                    Method {
                        name: "DismissPrompts",
                        params: &[Param { name: "aBC", ty: "*const libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

