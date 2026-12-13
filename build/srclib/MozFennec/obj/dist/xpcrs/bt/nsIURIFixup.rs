//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIURIFixup.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIURIFixupInfo",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* attribute BrowsingContext consumer; */
                    Method {
                        name: "GetConsumer",
                        params: &[Param { name: "aConsumer", ty: "*mut *const libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetConsumer",
                        params: &[Param { name: "aConsumer", ty: "*const libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute nsIURI preferredURI; */
                    Method {
                        name: "GetPreferredURI",
                        params: &[Param { name: "aPreferredURI", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetPreferredURI",
                        params: &[Param { name: "aPreferredURI", ty: "*const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute nsIURI fixedURI; */
                    Method {
                        name: "GetFixedURI",
                        params: &[Param { name: "aFixedURI", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetFixedURI",
                        params: &[Param { name: "aFixedURI", ty: "*const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString keywordProviderId; */
                    Method {
                        name: "GetKeywordProviderId",
                        params: &[Param { name: "aKeywordProviderId", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetKeywordProviderId",
                        params: &[Param { name: "aKeywordProviderId", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString keywordAsSent; */
                    Method {
                        name: "GetKeywordAsSent",
                        params: &[Param { name: "aKeywordAsSent", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetKeywordAsSent",
                        params: &[Param { name: "aKeywordAsSent", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString keywordPartnerCode; */
                    Method {
                        name: "GetKeywordPartnerCode",
                        params: &[Param { name: "aKeywordPartnerCode", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetKeywordPartnerCode",
                        params: &[Param { name: "aKeywordPartnerCode", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString keywordTelemetryId; */
                    Method {
                        name: "GetKeywordTelemetryId",
                        params: &[Param { name: "aKeywordTelemetryId", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetKeywordTelemetryId",
                        params: &[Param { name: "aKeywordTelemetryId", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute nsILoadInfo_SchemelessInputType schemelessInput; */
                    Method {
                        name: "GetSchemelessInput",
                        params: &[Param { name: "aSchemelessInput", ty: "*mut u8" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetSchemelessInput",
                        params: &[Param { name: "aSchemelessInput", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute boolean fixupChangedProtocol; */
                    Method {
                        name: "GetFixupChangedProtocol",
                        params: &[Param { name: "aFixupChangedProtocol", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetFixupChangedProtocol",
                        params: &[Param { name: "aFixupChangedProtocol", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute boolean fixupCreatedAlternateURI; */
                    Method {
                        name: "GetFixupCreatedAlternateURI",
                        params: &[Param { name: "aFixupCreatedAlternateURI", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetFixupCreatedAlternateURI",
                        params: &[Param { name: "aFixupCreatedAlternateURI", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AUTF8String originalInput; */
                    Method {
                        name: "GetOriginalInput",
                        params: &[Param { name: "aOriginalInput", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetOriginalInput",
                        params: &[Param { name: "aOriginalInput", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute nsIInputStream postData; */
                    Method {
                        name: "GetPostData",
                        params: &[Param { name: "aPostData", ty: "*mut *const nsIInputStream" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetPostData",
                        params: &[Param { name: "aPostData", ty: "*const nsIInputStream" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIURIFixup",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("special type jsval unsupported"),
        },

        ]; D}

