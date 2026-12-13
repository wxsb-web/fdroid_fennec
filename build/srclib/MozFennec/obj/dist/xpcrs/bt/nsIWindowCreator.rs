//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/windowcreator/nsIWindowCreator.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWindowCreator",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [can_run_script] nsIWebBrowserChrome createChromeWindow (in nsIWebBrowserChrome parent, in uint32_t chromeFlags, in nsIOpenWindowInfo aOpenWindowInfo, out boolean cancel); */
                    Method {
                        name: "CreateChromeWindow",
                        params: &[Param { name: "parent", ty: "*const nsIWebBrowserChrome" }, Param { name: "chromeFlags", ty: "u32" }, Param { name: "aOpenWindowInfo", ty: "*const nsIOpenWindowInfo" }, Param { name: "cancel", ty: "*mut bool" }, Param { name: "_retval", ty: "*mut *const nsIWebBrowserChrome" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

