//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIConsoleMessage.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIConsoleMessage",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute uint32_t logLevel; */
                    Method {
                        name: "GetLogLevel",
                        params: &[Param { name: "aLogLevel", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute long long timeStamp; */
                    Method {
                        name: "GetTimeStamp",
                        params: &[Param { name: "aTimeStamp", ty: "*mut i64" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute long long microSecondTimeStamp; */
                    Method {
                        name: "GetMicroSecondTimeStamp",
                        params: &[Param { name: "aMicroSecondTimeStamp", ty: "*mut i64" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [binaryname(MessageMoz)] readonly attribute AString message; */
                    Method {
                        name: "GetMessageMoz",
                        params: &[Param { name: "aMessage", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute boolean isForwardedFromContentProcess; */
                    Method {
                        name: "GetIsForwardedFromContentProcess",
                        params: &[Param { name: "aIsForwardedFromContentProcess", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetIsForwardedFromContentProcess",
                        params: &[Param { name: "aIsForwardedFromContentProcess", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String toString (); */
                    Method {
                        name: "ToString",
                        params: &[Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

