//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/dns/nsIIDNService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIIDNService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* ACString domainToASCII (in AUTF8String input); */
                    Method {
                        name: "DomainToASCII",
                        params: &[Param { name: "input", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* ACString convertUTF8toACE (in AUTF8String input); */
                    Method {
                        name: "ConvertUTF8toACE",
                        params: &[Param { name: "input", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String domainToDisplay (in AUTF8String input); */
                    Method {
                        name: "DomainToDisplay",
                        params: &[Param { name: "input", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String convertToDisplayIDN (in AUTF8String input); */
                    Method {
                        name: "ConvertToDisplayIDN",
                        params: &[Param { name: "input", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String convertACEtoUTF8 (in ACString input); */
                    Method {
                        name: "ConvertACEtoUTF8",
                        params: &[Param { name: "input", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

