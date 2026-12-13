//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIConsoleService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIConsoleService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void logMessage (in nsIConsoleMessage message); */
                    Method {
                        name: "LogMessage",
                        params: &[Param { name: "message", ty: "*const nsIConsoleMessage" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void logMessageWithMode (in nsIConsoleMessage message, in nsIConsoleService_OutputMode mode); */
                    Method {
                        name: "LogMessageWithMode",
                        params: &[Param { name: "message", ty: "*const nsIConsoleMessage" }, Param { name: "mode", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void logStringMessage (in wstring message); */
                    Method {
                        name: "LogStringMessage",
                        params: &[Param { name: "message", ty: "*const u16" }],
                        ret: "::nserror::nsresult",
                    },

                    /* Array<nsIConsoleMessage> getMessageArray (); */
                    Method {
                        name: "GetMessageArray",
                        params: &[Param { name: "_retval", ty: "*mut thin_vec::ThinVec<Option<RefPtr<nsIConsoleMessage>>>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void registerListener (in nsIConsoleListener listener); */
                    Method {
                        name: "RegisterListener",
                        params: &[Param { name: "listener", ty: "*const nsIConsoleListener" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void unregisterListener (in nsIConsoleListener listener); */
                    Method {
                        name: "UnregisterListener",
                        params: &[Param { name: "listener", ty: "*const nsIConsoleListener" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void reset (); */
                    Method {
                        name: "Reset",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void resetWindow (in uint64_t windowInnerId); */
                    Method {
                        name: "ResetWindow",
                        params: &[Param { name: "windowInnerId", ty: "u64" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

