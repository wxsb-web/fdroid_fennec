//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/webtransport/nsIWebTransportEventService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebTransportEventListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] void webTransportSessionCreated (in uint64_t aHttpChannelId); */
                    Method {
                        name: "WebTransportSessionCreated",
                        params: &[Param { name: "aHttpChannelId", ty: "u64" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] void webTransportSessionClosed (in uint64_t aHttpChannelId, in unsigned short aCode, in AString aReason); */
                    Method {
                        name: "WebTransportSessionClosed",
                        params: &[Param { name: "aHttpChannelId", ty: "u64" }, Param { name: "aCode", ty: "u16" }, Param { name: "aReason", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIWebTransportEventService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] void addListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener); */
                    Method {
                        name: "AddListener",
                        params: &[Param { name: "aInnerWindowID", ty: "u64" }, Param { name: "aListener", ty: "*const nsIWebTransportEventListener" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] void removeListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener); */
                    Method {
                        name: "RemoveListener",
                        params: &[Param { name: "aInnerWindowID", ty: "u64" }, Param { name: "aListener", ty: "*const nsIWebTransportEventListener" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] boolean hasListenerFor (in unsigned long long aInnerWindowID); */
                    Method {
                        name: "HasListenerFor",
                        params: &[Param { name: "aInnerWindowID", ty: "u64" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

