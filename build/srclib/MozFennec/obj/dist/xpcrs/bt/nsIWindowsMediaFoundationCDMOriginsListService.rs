//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/media/nsIWindowsMediaFoundationCDMOriginsListService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIOriginStatusEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString origin; */
                    Method {
                        name: "GetOrigin",
                        params: &[Param { name: "aOrigin", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute long status; */
                    Method {
                        name: "GetStatus",
                        params: &[Param { name: "aStatus", ty: "*mut i32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIOriginsListLoadCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onOriginsListLoaded (in nsIArray aEntries); */
                    Method {
                        name: "OnOriginsListLoaded",
                        params: &[Param { name: "aEntries", ty: "*const nsIArray" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIWindowsMediaFoundationCDMOriginsListService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void setCallback (in nsIOriginsListLoadCallback aCallback); */
                    Method {
                        name: "SetCallback",
                        params: &[Param { name: "aCallback", ty: "*const nsIOriginsListLoadCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void removeCallback (in nsIOriginsListLoadCallback aCallback); */
                    Method {
                        name: "RemoveCallback",
                        params: &[Param { name: "aCallback", ty: "*const nsIOriginsListLoadCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

