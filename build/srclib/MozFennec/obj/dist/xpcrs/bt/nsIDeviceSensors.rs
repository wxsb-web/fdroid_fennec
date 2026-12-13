//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/system/nsIDeviceSensors.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIDeviceSensorData",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute unsigned long type; */
                    Method {
                        name: "GetType",
                        params: &[Param { name: "aType", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute double x; */
                    Method {
                        name: "GetX",
                        params: &[Param { name: "aX", ty: "*mut libc::c_double" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute double y; */
                    Method {
                        name: "GetY",
                        params: &[Param { name: "aY", ty: "*mut libc::c_double" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute double z; */
                    Method {
                        name: "GetZ",
                        params: &[Param { name: "aZ", ty: "*mut libc::c_double" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIDeviceSensors",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* boolean hasWindowListener (in unsigned long aType, in nsIDOMWindow aWindow); */
                    Method {
                        name: "HasWindowListener",
                        params: &[Param { name: "aType", ty: "u32" }, Param { name: "aWindow", ty: "*const nsIDOMWindow" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void notifySensorEvent (in unsigned long aType, in float aX, in float aY, in float aZ, in float aW); */
                    Method {
                        name: "NotifySensorEvent",
                        params: &[Param { name: "aType", ty: "u32" }, Param { name: "aX", ty: "libc::c_float" }, Param { name: "aY", ty: "libc::c_float" }, Param { name: "aZ", ty: "libc::c_float" }, Param { name: "aW", ty: "libc::c_float" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void addWindowListener (in unsigned long aType, in nsIDOMWindow aWindow); */
                    Method {
                        name: "AddWindowListener",
                        params: &[Param { name: "aType", ty: "u32" }, Param { name: "aWindow", ty: "*const nsIDOMWindow" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void removeWindowListener (in unsigned long aType, in nsIDOMWindow aWindow); */
                    Method {
                        name: "RemoveWindowListener",
                        params: &[Param { name: "aType", ty: "u32" }, Param { name: "aWindow", ty: "*const nsIDOMWindow" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void removeWindowAsListener (in nsIDOMWindow aWindow); */
                    Method {
                        name: "RemoveWindowAsListener",
                        params: &[Param { name: "aWindow", ty: "*const nsIDOMWindow" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

