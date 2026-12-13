//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/components/nsIComponentManager.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIComponentManager",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [noscript] void createInstance (in nsCIDRef aClass, in nsIIDRef aIID, [iid_is (aIID), retval] out nsQIResult result); */
                    Method {
                        name: "CreateInstance",
                        params: &[Param { name: "aClass", ty: "*const nsCID" }, Param { name: "aIID", ty: "*const nsIID" }, Param { name: "result", ty: "*mut *mut libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void createInstanceByContractID (in string aContractID, in nsIIDRef aIID, [iid_is (aIID), retval] out nsQIResult result); */
                    Method {
                        name: "CreateInstanceByContractID",
                        params: &[Param { name: "aContractID", ty: "*const libc::c_char" }, Param { name: "aIID", ty: "*const nsIID" }, Param { name: "result", ty: "*mut *mut libc::c_void" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIArray getManifestLocations (); */
                    Method {
                        name: "GetManifestLocations",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIArray" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIUTF8StringEnumerator getComponentESModules (); */
                    Method {
                        name: "GetComponentESModules",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIUTF8StringEnumerator" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

