//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/push/nsIPushNotifier.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPushNotifier",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("jscontext is unsupported"),
        },

        Interface {
            name: "nsIPushData",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("jscontext is unsupported"),
        },

        Interface {
            name: "nsIPushMessage",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute nsIPrincipal principal; */
                    Method {
                        name: "GetPrincipal",
                        params: &[Param { name: "aPrincipal", ty: "*mut *const nsIPrincipal" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIPushData data; */
                    Method {
                        name: "GetData",
                        params: &[Param { name: "aData", ty: "*mut *const nsIPushData" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

