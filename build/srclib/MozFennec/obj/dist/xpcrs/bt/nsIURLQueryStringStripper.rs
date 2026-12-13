//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/nsIURLQueryStringStripper.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIURLQueryStringStripper",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* uint32_t strip (in nsIURI aURI, in boolean aIsPBM, out nsIURI aOutput); */
                    Method {
                        name: "Strip",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "aIsPBM", ty: "bool" }, Param { name: "aOutput", ty: "*mut *const nsIURI" }, Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] nsIURI stripForCopyOrShare (in nsIURI aURI); */
                    Method {
                        name: "StripForCopyOrShare",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "_retval", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* boolean canStripForShare (in nsIURI aURI); */
                    Method {
                        name: "CanStripForShare",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString testGetStripList (); */
                    Method {
                        name: "TestGetStripList",
                        params: &[Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

