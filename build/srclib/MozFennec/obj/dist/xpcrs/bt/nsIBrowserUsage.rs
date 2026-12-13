//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/base/nsIBrowserUsage.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIBrowserUsage",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* uint32_t getUniqueDomainsVisitedInPast24Hours (); */
                    Method {
                        name: "GetUniqueDomainsVisitedInPast24Hours",
                        params: &[Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

