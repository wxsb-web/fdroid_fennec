//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsILoadURIDelegate.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsILoadURIDelegate",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIURI handleLoadError (in nsIURI aURI, in nsresult aError, in short aErrorModule); */
                    Method {
                        name: "HandleLoadError",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "aError", ty: "nserror::nsresult" }, Param { name: "aErrorModule", ty: "i16" }, Param { name: "_retval", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

