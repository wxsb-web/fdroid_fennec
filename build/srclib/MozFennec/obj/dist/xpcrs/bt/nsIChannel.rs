//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIChannel.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIChannel",
            base: Some("nsIRequest"),
            sync: false,
            methods: Err("native type mozilla::dom::ParentProcessChannelHandle unsupported"),
        },

        Interface {
            name: "nsIIdentChannel",
            base: Some("nsIChannel"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] attribute uint64_t channelId; */
                    Method {
                        name: "GetChannelId",
                        params: &[Param { name: "aChannelId", ty: "*mut u64" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetChannelId",
                        params: &[Param { name: "aChannelId", ty: "u64" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

