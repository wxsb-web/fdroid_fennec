//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsINetworkErrorLogging.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsINetworkErrorReport",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute AUTF8String body; */
                    Method {
                        name: "GetBody",
                        params: &[Param { name: "aBody", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString group; */
                    Method {
                        name: "GetGroup",
                        params: &[Param { name: "aGroup", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString url; */
                    Method {
                        name: "GetUrl",
                        params: &[Param { name: "aUrl", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsINetworkErrorLogging",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void registerPolicy (in nsIHttpChannel aChannel); */
                    Method {
                        name: "RegisterPolicy",
                        params: &[Param { name: "aChannel", ty: "*const nsIHttpChannel" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsINetworkErrorReport generateNELReport (in nsIHttpChannel aChannel); */
                    Method {
                        name: "GenerateNELReport",
                        params: &[Param { name: "aChannel", ty: "*const nsIHttpChannel" }, Param { name: "_retval", ty: "*mut *const nsINetworkErrorReport" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

