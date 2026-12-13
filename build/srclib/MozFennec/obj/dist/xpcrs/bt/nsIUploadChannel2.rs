//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIUploadChannel2.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIUploadChannel2",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void explicitSetUploadStream (in nsIInputStream aStream, in ACString aContentType, in long long aContentLength, in ACString aMethod); */
                    Method {
                        name: "ExplicitSetUploadStream",
                        params: &[Param { name: "aStream", ty: "*const nsIInputStream" }, Param { name: "aContentType", ty: "*const ::nsstring::nsACString" }, Param { name: "aContentLength", ty: "i64" }, Param { name: "aMethod", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] nsIInputStream cloneUploadStream (out long long aContentLength); */
                    Method {
                        name: "CloneUploadStream",
                        params: &[Param { name: "aContentLength", ty: "*mut i64" }, Param { name: "_retval", ty: "*mut *const nsIInputStream" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

