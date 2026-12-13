//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIConsoleListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIConsoleListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void observe (in nsIConsoleMessage aMessage); */
                    Method {
                        name: "Observe",
                        params: &[Param { name: "aMessage", ty: "*const nsIConsoleMessage" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

