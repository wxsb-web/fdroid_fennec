//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIMockNetworkLayerController.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIMockNetworkLayerController",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsINetAddr createScriptableNetAddr (in AUTF8String aIP, in uint16_t aPort); */
                    Method {
                        name: "CreateScriptableNetAddr",
                        params: &[Param { name: "aIP", ty: "*const ::nsstring::nsACString" }, Param { name: "aPort", ty: "u16" }, Param { name: "_retval", ty: "*mut *const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void addNetAddrOverride (in nsINetAddr aFrom, in nsINetAddr aTo); */
                    Method {
                        name: "AddNetAddrOverride",
                        params: &[Param { name: "aFrom", ty: "*const nsINetAddr" }, Param { name: "aTo", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearNetAddrOverrides (); */
                    Method {
                        name: "ClearNetAddrOverrides",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void blockTCPConnect (in nsINetAddr aAddr); */
                    Method {
                        name: "BlockTCPConnect",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearBlockedTCPConnect (); */
                    Method {
                        name: "ClearBlockedTCPConnect",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void pauseTCPConnect (in nsINetAddr aAddr); */
                    Method {
                        name: "PauseTCPConnect",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearPausedTCPConnect (); */
                    Method {
                        name: "ClearPausedTCPConnect",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void pauseTCPWrite (in nsINetAddr aAddr); */
                    Method {
                        name: "PauseTCPWrite",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearPausedTCPWrite (); */
                    Method {
                        name: "ClearPausedTCPWrite",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void blockUDPAddrIO (in nsINetAddr aAddr); */
                    Method {
                        name: "BlockUDPAddrIO",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearBlockedUDPAddr (); */
                    Method {
                        name: "ClearBlockedUDPAddr",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void failUDPAddrIO (in nsINetAddr aAddr); */
                    Method {
                        name: "FailUDPAddrIO",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearFailedUDPAddr (); */
                    Method {
                        name: "ClearFailedUDPAddr",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void wouldBlockUDPAddrIO (in nsINetAddr aAddr); */
                    Method {
                        name: "WouldBlockUDPAddrIO",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearWouldBlockUDPAddr (); */
                    Method {
                        name: "ClearWouldBlockUDPAddr",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void resetUDPAddrIO (in nsINetAddr aAddr); */
                    Method {
                        name: "ResetUDPAddrIO",
                        params: &[Param { name: "aAddr", ty: "*const nsINetAddr" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void clearResetUDPAddr (); */
                    Method {
                        name: "ClearResetUDPAddr",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

