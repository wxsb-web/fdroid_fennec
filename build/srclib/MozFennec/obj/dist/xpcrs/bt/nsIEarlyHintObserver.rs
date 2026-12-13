//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsIEarlyHintObserver.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIEarlyHintObserver",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void earlyHint (in ACString linkHeader, in ACString referrerPolicy, in ACString cspHeader, in ACString connectionAllowlistHeader); */
                    Method {
                        name: "EarlyHint",
                        params: &[Param { name: "linkHeader", ty: "*const ::nsstring::nsACString" }, Param { name: "referrerPolicy", ty: "*const ::nsstring::nsACString" }, Param { name: "cspHeader", ty: "*const ::nsstring::nsACString" }, Param { name: "connectionAllowlistHeader", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

