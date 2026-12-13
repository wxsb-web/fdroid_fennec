//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/remote/components/nsIRemoteAgent.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIRemoteAgent",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute boolean running; */
                    Method {
                        name: "GetRunning",
                        params: &[Param { name: "aRunning", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean isBrowserAutomationRunning; */
                    Method {
                        name: "GetIsBrowserAutomationRunning",
                        params: &[Param { name: "aIsBrowserAutomationRunning", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

