//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/file/ipc/mozIRemoteLazyInputStream.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "mozIRemoteLazyInputStream",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [noscript] nsIInputStream TakeInternalStream (); */
                    Method {
                        name: "TakeInternalStream",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIInputStream" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] readonly attribute nsIDRef internalStreamID; */
                    Method {
                        name: "GetInternalStreamID",
                        params: &[Param { name: "aInternalStreamID", ty: "*mut nsID" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

