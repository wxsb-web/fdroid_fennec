//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIPrivacyTransitionObserver.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPrivacyTransitionObserver",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void privateModeChanged (in boolean enabled); */
                    Method {
                        name: "PrivateModeChanged",
                        params: &[Param { name: "enabled", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

