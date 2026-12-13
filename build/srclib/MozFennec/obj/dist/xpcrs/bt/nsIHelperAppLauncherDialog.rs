//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/uriloader/exthandler/nsIHelperAppLauncherDialog.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIHelperAppLauncherDialog",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void show (in nsIHelperAppLauncher aLauncher, in nsIInterfaceRequestor aWindowContext, in nsIHelperAppLauncherDialog_reason aReason); */
                    Method {
                        name: "Show",
                        params: &[Param { name: "aLauncher", ty: "*const nsIHelperAppLauncher" }, Param { name: "aWindowContext", ty: "*const nsIInterfaceRequestor" }, Param { name: "aReason", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void promptForSaveToFileAsync (in nsIHelperAppLauncher aLauncher, in nsIInterfaceRequestor aWindowContext, in wstring aDefaultFileName, in wstring aSuggestedFileExtension, in boolean aForcePrompt); */
                    Method {
                        name: "PromptForSaveToFileAsync",
                        params: &[Param { name: "aLauncher", ty: "*const nsIHelperAppLauncher" }, Param { name: "aWindowContext", ty: "*const nsIInterfaceRequestor" }, Param { name: "aDefaultFileName", ty: "*const u16" }, Param { name: "aSuggestedFileExtension", ty: "*const u16" }, Param { name: "aForcePrompt", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

