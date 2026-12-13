//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsINetworkConnectivityService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsINetworkConnectivityService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState DNSv4; */
                    Method {
                        name: "GetDNSv4",
                        params: &[Param { name: "aDNSv4", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetDNSv4",
                        params: &[Param { name: "aDNSv4", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState DNSv6; */
                    Method {
                        name: "GetDNSv6",
                        params: &[Param { name: "aDNSv6", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetDNSv6",
                        params: &[Param { name: "aDNSv6", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState DNS_HTTPS; */
                    Method {
                        name: "GetDNS_HTTPS",
                        params: &[Param { name: "aDNS_HTTPS", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetDNS_HTTPS",
                        params: &[Param { name: "aDNS_HTTPS", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState IPv4; */
                    Method {
                        name: "GetIPv4",
                        params: &[Param { name: "aIPv4", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetIPv4",
                        params: &[Param { name: "aIPv4", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState IPv6; */
                    Method {
                        name: "GetIPv6",
                        params: &[Param { name: "aIPv6", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetIPv6",
                        params: &[Param { name: "aIPv6", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] attribute nsINetworkConnectivityService_ConnectivityState NAT64; */
                    Method {
                        name: "GetNAT64",
                        params: &[Param { name: "aNAT64", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetNAT64",
                        params: &[Param { name: "aNAT64", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void recheckDNS (); */
                    Method {
                        name: "RecheckDNS",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void recheckIPConnectivity (); */
                    Method {
                        name: "RecheckIPConnectivity",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

