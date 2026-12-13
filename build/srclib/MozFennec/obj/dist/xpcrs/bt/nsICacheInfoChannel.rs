//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsICacheInfoChannel.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIInputStreamReceiver",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onInputStreamReady (in nsIInputStream aStream); */
                    Method {
                        name: "OnInputStreamReady",
                        params: &[Param { name: "aStream", ty: "*const nsIInputStream" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsICacheEntryWriteHandle",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIAsyncOutputStream openAlternativeOutputStream (in ACString type, in long long predictedSize); */
                    Method {
                        name: "OpenAlternativeOutputStream",
                        params: &[Param { name: "type_", ty: "*const ::nsstring::nsACString" }, Param { name: "predictedSize", ty: "i64" }, Param { name: "_retval", ty: "*mut *const nsIAsyncOutputStream" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsICacheInfoChannel",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("nostdcall is unsupported"),
        },

        ]; D}

