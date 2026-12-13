//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIRedirectResultListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIRedirectResultListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onRedirectResult (in nsresult status); */
                    Method {
                        name: "OnRedirectResult",
                        params: &[Param { name: "status", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

