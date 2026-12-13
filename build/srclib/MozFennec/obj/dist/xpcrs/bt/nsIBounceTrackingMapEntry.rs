//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/bouncetrackingprotection/nsIBounceTrackingMapEntry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIBounceTrackingMapEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString siteHost; */
                    Method {
                        name: "GetSiteHost",
                        params: &[Param { name: "aSiteHost", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute PRTime timeStamp; */
                    Method {
                        name: "GetTimeStamp",
                        params: &[Param { name: "aTimeStamp", ty: "*mut PRTime" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIBounceTrackingPurgeEntry",
            base: Some("nsIBounceTrackingMapEntry"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute PRTime purgeTime; */
                    Method {
                        name: "GetPurgeTime",
                        params: &[Param { name: "aPurgeTime", ty: "*mut PRTime" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIBounceTrackingRecord bounceTrackingRecord; */
                    Method {
                        name: "GetBounceTrackingRecord",
                        params: &[Param { name: "aBounceTrackingRecord", ty: "*mut *const nsIBounceTrackingRecord" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

