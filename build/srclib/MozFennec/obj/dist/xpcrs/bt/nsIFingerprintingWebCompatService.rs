//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/resistfingerprinting/nsIFingerprintingWebCompatService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIFingerprintingOverride",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString firstPartyDomain; */
                    Method {
                        name: "GetFirstPartyDomain",
                        params: &[Param { name: "aFirstPartyDomain", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString thirdPartyDomain; */
                    Method {
                        name: "GetThirdPartyDomain",
                        params: &[Param { name: "aThirdPartyDomain", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString overrides; */
                    Method {
                        name: "GetOverrides",
                        params: &[Param { name: "aOverrides", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean isBaseline; */
                    Method {
                        name: "GetIsBaseline",
                        params: &[Param { name: "aIsBaseline", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIFingerprintingWebCompatService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void init (); */
                    Method {
                        name: "Init",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void refreshOverrides (); */
                    Method {
                        name: "RefreshOverrides",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void shutdown (); */
                    Method {
                        name: "Shutdown",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

