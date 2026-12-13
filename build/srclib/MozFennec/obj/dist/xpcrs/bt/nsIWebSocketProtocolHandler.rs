//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/websocket/nsIWebSocketProtocolHandler.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebSocketProtocolHandler",
            base: Some("nsIProtocolHandler"),
            sync: false,
            methods: Ok(&[
                    /* nsIWebSocketChannel newWebSocketChannel (); */
                    Method {
                        name: "NewWebSocketChannel",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIWebSocketChannel" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

