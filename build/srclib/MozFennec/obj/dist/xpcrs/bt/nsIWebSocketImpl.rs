//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/websocket/nsIWebSocketImpl.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebSocketImpl",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] void sendMessage (in AString aMessage); */
                    Method {
                        name: "SendMessage",
                        params: &[Param { name: "aMessage", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

