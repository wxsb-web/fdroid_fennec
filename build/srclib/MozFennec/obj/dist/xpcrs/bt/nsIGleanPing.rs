//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/glean/xpcom/nsIGleanPing.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIGleanPingTestCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void call (in ACString aReason); */
                    Method {
                        name: "Call",
                        params: &[Param { name: "aReason", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIGleanPingSubmitCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("special type promise unsupported"),
        },

        Interface {
            name: "nsIGleanPing",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("jscontext is unsupported"),
        },

        ]; D}

