//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/widget/nsIGfxInfoDebug.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIGfxInfoDebug",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void spoofVendorID (in AString aVendorID); */
                    Method {
                        name: "SpoofVendorID",
                        params: &[Param { name: "aVendorID", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofDeviceID (in AString aDeviceID); */
                    Method {
                        name: "SpoofDeviceID",
                        params: &[Param { name: "aDeviceID", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofDriverVersion (in AString aDriverVersion); */
                    Method {
                        name: "SpoofDriverVersion",
                        params: &[Param { name: "aDriverVersion", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofVendorID2 (in AString aVendorID); */
                    Method {
                        name: "SpoofVendorID2",
                        params: &[Param { name: "aVendorID", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofDeviceID2 (in AString aDeviceID); */
                    Method {
                        name: "SpoofDeviceID2",
                        params: &[Param { name: "aDeviceID", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofDriverVendor2 (in AString aDriverVendor); */
                    Method {
                        name: "SpoofDriverVendor2",
                        params: &[Param { name: "aDriverVendor", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofDriverVersion2 (in AString aDriverVersion); */
                    Method {
                        name: "SpoofDriverVersion2",
                        params: &[Param { name: "aDriverVersion", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofOSVersion (in unsigned long aVersion); */
                    Method {
                        name: "SpoofOSVersion",
                        params: &[Param { name: "aVersion", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofOSVersionEx (in unsigned long aMajor, in unsigned long aMinor, in unsigned long aBuild, in unsigned long aRevision); */
                    Method {
                        name: "SpoofOSVersionEx",
                        params: &[Param { name: "aMajor", ty: "u32" }, Param { name: "aMinor", ty: "u32" }, Param { name: "aBuild", ty: "u32" }, Param { name: "aRevision", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void spoofMonitorInfo (in unsigned long aScreenCount, in long aMinRefreshRate, in long aMaxRefreshRate); */
                    Method {
                        name: "SpoofMonitorInfo",
                        params: &[Param { name: "aScreenCount", ty: "u32" }, Param { name: "aMinRefreshRate", ty: "i32" }, Param { name: "aMaxRefreshRate", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

