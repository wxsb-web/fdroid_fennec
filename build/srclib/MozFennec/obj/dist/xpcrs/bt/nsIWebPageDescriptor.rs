//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIWebPageDescriptor.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebPageDescriptor",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void loadPageAsViewSource (in nsIDocShell otherDocShell, in AString aURL); */
                    Method {
                        name: "LoadPageAsViewSource",
                        params: &[Param { name: "otherDocShell", ty: "*const nsIDocShell" }, Param { name: "aURL", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

