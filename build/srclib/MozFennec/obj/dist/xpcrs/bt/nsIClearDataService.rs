//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/cleardata/nsIClearDataService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIClearDataService",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("special type jsval unsupported"),
        },

        Interface {
            name: "nsIClearDataCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onDataDeleted (in uint32_t aFailedFlags); */
                    Method {
                        name: "OnDataDeleted",
                        params: &[Param { name: "aFailedFlags", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIPBMCleanupCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void complete (in nsresult aStatus); */
                    Method {
                        name: "Complete",
                        params: &[Param { name: "aStatus", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIPBMCleanupCollector",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIPBMCleanupCallback addPendingCleanup (); */
                    Method {
                        name: "AddPendingCleanup",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIPBMCleanupCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

