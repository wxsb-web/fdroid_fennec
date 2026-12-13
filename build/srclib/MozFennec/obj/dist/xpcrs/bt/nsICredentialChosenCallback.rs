//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/credentialmanagement/nsICredentialChosenCallback.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsICredentialChosenCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void notify (in AUTF8String aChosenID); */
                    Method {
                        name: "Notify",
                        params: &[Param { name: "aChosenID", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

