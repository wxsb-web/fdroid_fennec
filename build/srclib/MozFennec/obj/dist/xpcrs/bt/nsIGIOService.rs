//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/system/nsIGIOService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIGIOHandlerApp",
            base: Some("nsIHandlerApp"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute AUTF8String id; */
                    Method {
                        name: "GetId",
                        params: &[Param { name: "aId", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void launchFile (in AUTF8String fileName); */
                    Method {
                        name: "LaunchFile",
                        params: &[Param { name: "fileName", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String getMozIconURL (); */
                    Method {
                        name: "GetMozIconURL",
                        params: &[Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIGIOMimeApp",
            base: Some("nsIHandlerApp"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute AUTF8String id; */
                    Method {
                        name: "GetId",
                        params: &[Param { name: "aId", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AUTF8String command; */
                    Method {
                        name: "GetCommand",
                        params: &[Param { name: "aCommand", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute long expectsURIs; */
                    Method {
                        name: "GetExpectsURIs",
                        params: &[Param { name: "aExpectsURIs", ty: "*mut i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIUTF8StringEnumerator supportedURISchemes; */
                    Method {
                        name: "GetSupportedURISchemes",
                        params: &[Param { name: "aSupportedURISchemes", ty: "*mut *const nsIUTF8StringEnumerator" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void setAsDefaultForMimeType (in AUTF8String mimeType); */
                    Method {
                        name: "SetAsDefaultForMimeType",
                        params: &[Param { name: "mimeType", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void setAsDefaultForFileExtensions (in AUTF8String extensions); */
                    Method {
                        name: "SetAsDefaultForFileExtensions",
                        params: &[Param { name: "extensions", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void setAsDefaultForURIScheme (in AUTF8String uriScheme); */
                    Method {
                        name: "SetAsDefaultForURIScheme",
                        params: &[Param { name: "uriScheme", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIGIOService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* AUTF8String getMimeTypeFromExtension (in AUTF8String extension); */
                    Method {
                        name: "GetMimeTypeFromExtension",
                        params: &[Param { name: "extension", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIHandlerApp getAppForURIScheme (in AUTF8String aURIScheme); */
                    Method {
                        name: "GetAppForURIScheme",
                        params: &[Param { name: "aURIScheme", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIHandlerApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIMutableArray getAppsForURIScheme (in AUTF8String aURIScheme); */
                    Method {
                        name: "GetAppsForURIScheme",
                        params: &[Param { name: "aURIScheme", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIMutableArray" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIHandlerApp getAppForMimeType (in AUTF8String mimeType); */
                    Method {
                        name: "GetAppForMimeType",
                        params: &[Param { name: "mimeType", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIHandlerApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIGIOHandlerApp createHandlerAppFromAppId (in string appId); */
                    Method {
                        name: "CreateHandlerAppFromAppId",
                        params: &[Param { name: "appId", ty: "*const libc::c_char" }, Param { name: "_retval", ty: "*mut *const nsIGIOHandlerApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIGIOMimeApp createAppFromCommand (in AUTF8String cmd, in AUTF8String appName); */
                    Method {
                        name: "CreateAppFromCommand",
                        params: &[Param { name: "cmd", ty: "*const ::nsstring::nsACString" }, Param { name: "appName", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIGIOMimeApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIGIOMimeApp findAppFromCommand (in AUTF8String cmd); */
                    Method {
                        name: "FindAppFromCommand",
                        params: &[Param { name: "cmd", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIGIOMimeApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIGIOMimeApp createAppFromExecutable (in nsIFile executable, in AUTF8String appName, in boolean passURI); */
                    Method {
                        name: "CreateAppFromExecutable",
                        params: &[Param { name: "executable", ty: "*const nsIFile" }, Param { name: "appName", ty: "*const ::nsstring::nsACString" }, Param { name: "passURI", ty: "bool" }, Param { name: "_retval", ty: "*mut *const nsIGIOMimeApp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String getDescriptionForMimeType (in AUTF8String mimeType); */
                    Method {
                        name: "GetDescriptionForMimeType",
                        params: &[Param { name: "mimeType", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute boolean isRunningUnderFlatpak; */
                    Method {
                        name: "GetIsRunningUnderFlatpak",
                        params: &[Param { name: "aIsRunningUnderFlatpak", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute boolean isRunningUnderSnap; */
                    Method {
                        name: "GetIsRunningUnderSnap",
                        params: &[Param { name: "aIsRunningUnderSnap", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void showURI (in nsIURI uri); */
                    Method {
                        name: "ShowURI",
                        params: &[Param { name: "uri", ty: "*const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void revealFile (in nsIFile file); */
                    Method {
                        name: "RevealFile",
                        params: &[Param { name: "file", ty: "*const nsIFile" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void launchFile (in ACString path); */
                    Method {
                        name: "LaunchFile",
                        params: &[Param { name: "path", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

