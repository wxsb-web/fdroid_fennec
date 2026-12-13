//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/image/nsIIconURI.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIMozIconURI",
            base: Some("nsIURI"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute nsIURL iconURL; */
                    Method {
                        name: "GetIconURL",
                        params: &[Param { name: "aIconURL", ty: "*mut *const nsIURL" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute unsigned long imageSize; */
                    Method {
                        name: "GetImageSize",
                        params: &[Param { name: "aImageSize", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute unsigned long imageScale; */
                    Method {
                        name: "GetImageScale",
                        params: &[Param { name: "aImageScale", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean imageDark; */
                    Method {
                        name: "GetImageDark",
                        params: &[Param { name: "aImageDark", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString stockIcon; */
                    Method {
                        name: "GetStockIcon",
                        params: &[Param { name: "aStockIcon", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString contentType; */
                    Method {
                        name: "GetContentType",
                        params: &[Param { name: "aContentType", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString fileExtension; */
                    Method {
                        name: "GetFileExtension",
                        params: &[Param { name: "aFileExtension", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

