//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/base/nsIMessageManager.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIMessageSender",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    ]),
        },

        Interface {
            name: "nsIInProcessContentFrameMessageManager",
            base: Some("nsIMessageSender"),
            sync: false,
            methods: Ok(&[
                    /* [notxpcom] nsIContent getOwnerContent (); */
                    Method {
                        name: "GetOwnerContent",
                        params: &[],
                        ret: "*const nsIContent",
                    },

                    ]),
        },

        ]; D}

