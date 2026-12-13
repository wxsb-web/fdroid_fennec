//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/webauthn/nsIWebAuthnPromise.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebAuthnRegisterPromise",
            base: Some("nsISupports"),
            sync: true,
            methods: Ok(&[
                    /* [noscript] void resolve (in nsIWebAuthnRegisterResult aResult); */
                    Method {
                        name: "Resolve",
                        params: &[Param { name: "aResult", ty: "*const nsIWebAuthnRegisterResult" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void reject (in nsresult error); */
                    Method {
                        name: "Reject",
                        params: &[Param { name: "error", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIWebAuthnSignPromise",
            base: Some("nsISupports"),
            sync: true,
            methods: Ok(&[
                    /* [noscript] void resolve (in nsIWebAuthnSignResult aResult); */
                    Method {
                        name: "Resolve",
                        params: &[Param { name: "aResult", ty: "*const nsIWebAuthnSignResult" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void reject (in nsresult error); */
                    Method {
                        name: "Reject",
                        params: &[Param { name: "error", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIWebAuthnAutoFillEntriesCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void resolve (in Array<nsIWebAuthnAutoFillEntry> entries); */
                    Method {
                        name: "Resolve",
                        params: &[Param { name: "entries", ty: "*const thin_vec::ThinVec<Option<RefPtr<nsIWebAuthnAutoFillEntry>>>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void reject (in nsresult error); */
                    Method {
                        name: "Reject",
                        params: &[Param { name: "error", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

