//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/security/manager/ssl/nsIPublicKeyPinningService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPublicKeyPinningService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] boolean hostHasPins (in nsIURI aURI); */
                    Method {
                        name: "HostHasPins",
                        params: &[Param { name: "aURI", ty: "*const nsIURI" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

