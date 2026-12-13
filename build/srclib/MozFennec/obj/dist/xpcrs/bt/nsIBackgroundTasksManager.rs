//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/backgroundtasks/nsIBackgroundTasksManager.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIBackgroundTasksManager",
            base: Some("nsICommandLineHandler"),
            sync: false,
            methods: Ok(&[
                    /* void runBackgroundTaskNamed (in AString aTaskName, in nsICommandLine aCommandLine); */
                    Method {
                        name: "RunBackgroundTaskNamed",
                        params: &[Param { name: "aTaskName", ty: "*const ::nsstring::nsAString" }, Param { name: "aCommandLine", ty: "*const nsICommandLine" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

