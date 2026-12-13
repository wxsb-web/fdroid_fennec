//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/bouncetrackingprotection/nsIBounceTrackingRecord.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIBounceTrackingRecord",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString initialHost; */
                    Method {
                        name: "GetInitialHost",
                        params: &[Param { name: "aInitialHost", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString finalHost; */
                    Method {
                        name: "GetFinalHost",
                        params: &[Param { name: "aFinalHost", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> bounceHosts; */
                    Method {
                        name: "GetBounceHosts",
                        params: &[Param { name: "aBounceHosts", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

