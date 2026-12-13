//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/security/nsIPolicyContainer.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPolicyContainer",
            base: Some("nsISerializable"),
            sync: false,
            methods: Ok(&[
                    /* [infallible] readonly attribute nsIContentSecurityPolicy csp; */
                    Method {
                        name: "GetCsp",
                        params: &[Param { name: "aCsp", ty: "*mut *const nsIContentSecurityPolicy" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void initFromCSP (in nsIContentSecurityPolicy aCSP); */
                    Method {
                        name: "InitFromCSP",
                        params: &[Param { name: "aCSP", ty: "*const nsIContentSecurityPolicy" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

