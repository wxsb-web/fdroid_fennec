//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/ml/nsIMLModelResolver.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIMLModelDownloadAuthorizationCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void resolve (in boolean aAllow); */
                    Method {
                        name: "Resolve",
                        params: &[Param { name: "aAllow", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIMLModelResolver",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void resolve (in AUTF8String aId, out AUTF8String aEngine, out AUTF8String aModel, out AUTF8String aRevision, out AUTF8String aFilename); */
                    Method {
                        name: "Resolve",
                        params: &[Param { name: "aId", ty: "*const ::nsstring::nsACString" }, Param { name: "aEngine", ty: "*mut ::nsstring::nsACString" }, Param { name: "aModel", ty: "*mut ::nsstring::nsACString" }, Param { name: "aRevision", ty: "*mut ::nsstring::nsACString" }, Param { name: "aFilename", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void authorizeDownload (in AUTF8String aModel, in AUTF8String aRevision, in AUTF8String aFilename, in WindowGlobalParent aWindow, in AString aProgressToken, in nsIMLModelDownloadAuthorizationCallback aCallback); */
                    Method {
                        name: "AuthorizeDownload",
                        params: &[Param { name: "aModel", ty: "*const ::nsstring::nsACString" }, Param { name: "aRevision", ty: "*const ::nsstring::nsACString" }, Param { name: "aFilename", ty: "*const ::nsstring::nsACString" }, Param { name: "aWindow", ty: "*const libc::c_void" }, Param { name: "aProgressToken", ty: "*const ::nsstring::nsAString" }, Param { name: "aCallback", ty: "*const nsIMLModelDownloadAuthorizationCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

