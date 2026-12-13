//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/url-classifier/nsIUrlClassifierExceptionListEntry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIUrlClassifierExceptionListEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void init (in nsIUrlClassifierExceptionListEntry_Category aCategory, in ACString aUrlPattern, in ACString aTopLevelUrlPattern, in boolean aIsPrivateBrowsingOnly, in Array<ACString> aFilterContentBlockingCategories, in Array<ACString> aClassifierFeatures); */
                    Method {
                        name: "Init",
                        params: &[Param { name: "aCategory", ty: "u8" }, Param { name: "aUrlPattern", ty: "*const ::nsstring::nsACString" }, Param { name: "aTopLevelUrlPattern", ty: "*const ::nsstring::nsACString" }, Param { name: "aIsPrivateBrowsingOnly", ty: "bool" }, Param { name: "aFilterContentBlockingCategories", ty: "*const thin_vec::ThinVec<::nsstring::nsCString>" }, Param { name: "aClassifierFeatures", ty: "*const thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* boolean matches (in nsIURI aURI, in nsIURI aTopLevelURI, in boolean aIsPrivateBrowsing); */
                    Method {
                        name: "Matches",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "aTopLevelURI", ty: "*const nsIURI" }, Param { name: "aIsPrivateBrowsing", ty: "bool" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIUrlClassifierExceptionListEntry_Category category; */
                    Method {
                        name: "GetCategory",
                        params: &[Param { name: "aCategory", ty: "*mut u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString urlPattern; */
                    Method {
                        name: "GetUrlPattern",
                        params: &[Param { name: "aUrlPattern", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString topLevelUrlPattern; */
                    Method {
                        name: "GetTopLevelUrlPattern",
                        params: &[Param { name: "aTopLevelUrlPattern", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean isPrivateBrowsingOnly; */
                    Method {
                        name: "GetIsPrivateBrowsingOnly",
                        params: &[Param { name: "aIsPrivateBrowsingOnly", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> filterContentBlockingCategories; */
                    Method {
                        name: "GetFilterContentBlockingCategories",
                        params: &[Param { name: "aFilterContentBlockingCategories", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> classifierFeatures; */
                    Method {
                        name: "GetClassifierFeatures",
                        params: &[Param { name: "aClassifierFeatures", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] ACString describe (); */
                    Method {
                        name: "Describe",
                        params: &[Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

