//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIAsyncVerifyRedirectCallback.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIAsyncVerifyRedirectCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onRedirectVerifyCallback (in nsresult result); */
                    Method {
                        name: "OnRedirectVerifyCallback",
                        params: &[Param { name: "result", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

