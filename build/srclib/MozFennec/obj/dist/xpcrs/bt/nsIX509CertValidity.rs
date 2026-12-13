//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/security/manager/ssl/nsIX509CertValidity.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIX509CertValidity",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute PRTime notBefore; */
                    Method {
                        name: "GetNotBefore",
                        params: &[Param { name: "aNotBefore", ty: "*mut PRTime" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute PRTime notAfter; */
                    Method {
                        name: "GetNotAfter",
                        params: &[Param { name: "aNotAfter", ty: "*mut PRTime" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

