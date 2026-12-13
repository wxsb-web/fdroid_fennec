//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/webauthn/nsIWebAuthnAttObj.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIWebAuthnAttObj",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute Array<octet> attestationObject; */
                    Method {
                        name: "GetAttestationObject",
                        params: &[Param { name: "aAttestationObject", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<octet> authenticatorData; */
                    Method {
                        name: "GetAuthenticatorData",
                        params: &[Param { name: "aAuthenticatorData", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<octet> publicKey; */
                    Method {
                        name: "GetPublicKey",
                        params: &[Param { name: "aPublicKey", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute COSEAlgorithmIdentifier publicKeyAlgorithm; */
                    Method {
                        name: "GetPublicKeyAlgorithm",
                        params: &[Param { name: "aPublicKeyAlgorithm", ty: "*mut COSEAlgorithmIdentifier" }],
                        ret: "::nserror::nsresult",
                    },

                    /* boolean isIdentifying (); */
                    Method {
                        name: "IsIdentifying",
                        params: &[Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

