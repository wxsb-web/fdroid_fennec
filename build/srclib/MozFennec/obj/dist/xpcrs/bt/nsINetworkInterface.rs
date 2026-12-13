//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsINetworkInterface.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsINetworkInterface",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString name; */
                    Method {
                        name: "GetName",
                        params: &[Param { name: "aName", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString mac; */
                    Method {
                        name: "GetMac",
                        params: &[Param { name: "aMac", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> gwv4; */
                    Method {
                        name: "GetGwv4",
                        params: &[Param { name: "aGwv4", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> gwv6; */
                    Method {
                        name: "GetGwv6",
                        params: &[Param { name: "aGwv6", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> ipv4; */
                    Method {
                        name: "GetIpv4",
                        params: &[Param { name: "aIpv4", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> ipv6; */
                    Method {
                        name: "GetIpv6",
                        params: &[Param { name: "aIpv6", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

