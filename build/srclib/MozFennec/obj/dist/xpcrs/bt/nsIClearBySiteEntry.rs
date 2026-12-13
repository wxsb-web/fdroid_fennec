//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/cleardata/nsIClearBySiteEntry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIClearBySiteEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* attribute ACString schemelessSite; */
                    Method {
                        name: "GetSchemelessSite",
                        params: &[Param { name: "aSchemelessSite", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetSchemelessSite",
                        params: &[Param { name: "aSchemelessSite", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString patternJSON; */
                    Method {
                        name: "GetPatternJSON",
                        params: &[Param { name: "aPatternJSON", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetPatternJSON",
                        params: &[Param { name: "aPatternJSON", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

