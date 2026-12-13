//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/permission/nsIPermissionMonitor.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPermissionMonitor",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void startMonitoring (in AString aCapabilityName); */
                    Method {
                        name: "StartMonitoring",
                        params: &[Param { name: "aCapabilityName", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

