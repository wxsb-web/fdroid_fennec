//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/contextualidentity/nsISiteContainerService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISiteContainerService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* unsigned long lookup (in AUTF8String aHost); */
                    Method {
                        name: "Lookup",
                        params: &[Param { name: "aHost", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* unsigned long containerForNavigation (in nsIURI aURI, in unsigned long aBaselineUserContextId); */
                    Method {
                        name: "ContainerForNavigation",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "aBaselineUserContextId", ty: "u32" }, Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

