//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/base/nsIObjectLoadingContent.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIObjectLoadingContent",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString actualType; */
                    Method {
                        name: "GetActualType",
                        params: &[Param { name: "aActualType", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute unsigned long displayedType; */
                    Method {
                        name: "GetDisplayedType",
                        params: &[Param { name: "aDisplayedType", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIURI srcURI; */
                    Method {
                        name: "GetSrcURI",
                        params: &[Param { name: "aSrcURI", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] BrowsingContext upgradeLoadToDocument (in nsIChannel channel); */
                    Method {
                        name: "UpgradeLoadToDocument",
                        params: &[Param { name: "channel", ty: "*const nsIChannel" }, Param { name: "_retval", ty: "*mut *const libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

