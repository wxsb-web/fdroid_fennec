//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsISystemProxySettings.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISystemProxySettings",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute boolean mainThreadOnly; */
                    Method {
                        name: "GetMainThreadOnly",
                        params: &[Param { name: "aMainThreadOnly", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AUTF8String PACURI; */
                    Method {
                        name: "GetPACURI",
                        params: &[Param { name: "aPACURI", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String getProxyForURI (in AUTF8String testSpec, in AUTF8String testScheme, in AUTF8String testHost, in int32_t testPort); */
                    Method {
                        name: "GetProxyForURI",
                        params: &[Param { name: "testSpec", ty: "*const ::nsstring::nsACString" }, Param { name: "testScheme", ty: "*const ::nsstring::nsACString" }, Param { name: "testHost", ty: "*const ::nsstring::nsACString" }, Param { name: "testPort", ty: "i32" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean systemWPADSetting; */
                    Method {
                        name: "GetSystemWPADSetting",
                        params: &[Param { name: "aSystemWPADSetting", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean systemProxyDirect; */
                    Method {
                        name: "GetSystemProxyDirect",
                        params: &[Param { name: "aSystemProxyDirect", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void setSystemProxyInfo (in AUTF8String host, in int32_t port, in AUTF8String pacFileUrl, in Array<AUTF8String> exclusionList); */
                    Method {
                        name: "SetSystemProxyInfo",
                        params: &[Param { name: "host", ty: "*const ::nsstring::nsACString" }, Param { name: "port", ty: "i32" }, Param { name: "pacFileUrl", ty: "*const ::nsstring::nsACString" }, Param { name: "exclusionList", ty: "*const thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

