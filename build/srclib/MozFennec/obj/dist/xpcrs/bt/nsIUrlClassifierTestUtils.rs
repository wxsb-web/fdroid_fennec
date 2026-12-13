//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/url-classifier/nsIUrlClassifierTestUtils.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIUrlClassifierTestUtils",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* ACString makeUpdateResponseV5 (in ACString aName, in uint32_t aSingleHash); */
                    Method {
                        name: "MakeUpdateResponseV5",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsACString" }, Param { name: "aSingleHash", ty: "u32" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString makeUpdateResponseV5_32b (in ACString aName, in ACString aFullHash); */
                    Method {
                        name: "MakeUpdateResponseV5_32b",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsACString" }, Param { name: "aFullHash", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString makeUpdateResponseV5WithWaitDurations (in Array<ACString> aNames, in Array<uint32_t> aWaitSeconds); */
                    Method {
                        name: "MakeUpdateResponseV5WithWaitDurations",
                        params: &[Param { name: "aNames", ty: "*const thin_vec::ThinVec<::nsstring::nsCString>" }, Param { name: "aWaitSeconds", ty: "*const thin_vec::ThinVec<u32>" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString makeFindFullHashResponseV5 (in ACString aFullHash); */
                    Method {
                        name: "MakeFindFullHashResponseV5",
                        params: &[Param { name: "aFullHash", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* uint32_t generateLookupHash (in ACString aFragment); */
                    Method {
                        name: "GenerateLookupHash",
                        params: &[Param { name: "aFragment", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString generateFullHash (in ACString aFragment); */
                    Method {
                        name: "GenerateFullHash",
                        params: &[Param { name: "aFragment", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString generateFullHashRaw (in ACString aFragment); */
                    Method {
                        name: "GenerateFullHashRaw",
                        params: &[Param { name: "aFragment", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

