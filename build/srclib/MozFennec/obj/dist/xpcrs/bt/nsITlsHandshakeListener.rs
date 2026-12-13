//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsITlsHandshakeListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsITlsHandshakeCallbackListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [noscript] void handshakeDone (); */
                    Method {
                        name: "HandshakeDone",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void certVerificationDone (); */
                    Method {
                        name: "CertVerificationDone",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void clientAuthCertificateRequested (); */
                    Method {
                        name: "ClientAuthCertificateRequested",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void clientAuthCertificateSelected (); */
                    Method {
                        name: "ClientAuthCertificateSelected",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

