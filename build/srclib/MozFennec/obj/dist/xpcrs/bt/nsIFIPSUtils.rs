//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/security/manager/ssl/nsIFIPSUtils.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIFIPSUtils",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] readonly attribute boolean canToggleFIPS; */
                    Method {
                        name: "GetCanToggleFIPS",
                        params: &[Param { name: "aCanToggleFIPS", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] void toggleFIPSMode (); */
                    Method {
                        name: "ToggleFIPSMode",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] readonly attribute boolean isFIPSEnabled; */
                    Method {
                        name: "GetIsFIPSEnabled",
                        params: &[Param { name: "aIsFIPSEnabled", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

