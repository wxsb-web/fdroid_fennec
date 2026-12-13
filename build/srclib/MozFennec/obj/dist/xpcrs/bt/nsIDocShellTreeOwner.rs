//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIDocShellTreeOwner.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIDocShellTreeOwner",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void contentShellAdded (in nsIDocShellTreeItem aContentShell, in boolean aPrimary); */
                    Method {
                        name: "ContentShellAdded",
                        params: &[Param { name: "aContentShell", ty: "*const nsIDocShellTreeItem" }, Param { name: "aPrimary", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void contentShellRemoved (in nsIDocShellTreeItem aContentShell); */
                    Method {
                        name: "ContentShellRemoved",
                        params: &[Param { name: "aContentShell", ty: "*const nsIDocShellTreeItem" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIDocShellTreeItem primaryContentShell; */
                    Method {
                        name: "GetPrimaryContentShell",
                        params: &[Param { name: "aPrimaryContentShell", ty: "*mut *const nsIDocShellTreeItem" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void remoteTabAdded (in nsIRemoteTab aTab, in boolean aPrimary); */
                    Method {
                        name: "RemoteTabAdded",
                        params: &[Param { name: "aTab", ty: "*const nsIRemoteTab" }, Param { name: "aPrimary", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void remoteTabRemoved (in nsIRemoteTab aTab); */
                    Method {
                        name: "RemoteTabRemoved",
                        params: &[Param { name: "aTab", ty: "*const nsIRemoteTab" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIRemoteTab primaryRemoteTab; */
                    Method {
                        name: "GetPrimaryRemoteTab",
                        params: &[Param { name: "aPrimaryRemoteTab", ty: "*mut *const nsIRemoteTab" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute BrowsingContext primaryContentBrowsingContext; */
                    Method {
                        name: "GetPrimaryContentBrowsingContext",
                        params: &[Param { name: "aPrimaryContentBrowsingContext", ty: "*mut *const libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

