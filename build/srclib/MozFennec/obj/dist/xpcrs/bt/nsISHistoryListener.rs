//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/shistory/nsISHistoryListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISHistoryListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void OnHistoryNewEntry (in nsIURI aNewURI, in long aOldIndex); */
                    Method {
                        name: "OnHistoryNewEntry",
                        params: &[Param { name: "aNewURI", ty: "*const nsIURI" }, Param { name: "aOldIndex", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* boolean OnHistoryReload (); */
                    Method {
                        name: "OnHistoryReload",
                        params: &[Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnHistoryGotoIndex (); */
                    Method {
                        name: "OnHistoryGotoIndex",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnHistoryPurge (in long aNumEntries); */
                    Method {
                        name: "OnHistoryPurge",
                        params: &[Param { name: "aNumEntries", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnHistoryTruncate (in long aNumEntries); */
                    Method {
                        name: "OnHistoryTruncate",
                        params: &[Param { name: "aNumEntries", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnHistoryReplaceEntry (); */
                    Method {
                        name: "OnHistoryReplaceEntry",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnDocumentViewerEvicted (in unsigned long aNumEvicted); */
                    Method {
                        name: "OnDocumentViewerEvicted",
                        params: &[Param { name: "aNumEvicted", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnHistoryCommit (); */
                    Method {
                        name: "OnHistoryCommit",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void OnEntryUpdated (in nsISHEntry aEntry); */
                    Method {
                        name: "OnEntryUpdated",
                        params: &[Param { name: "aEntry", ty: "*const nsISHEntry" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

