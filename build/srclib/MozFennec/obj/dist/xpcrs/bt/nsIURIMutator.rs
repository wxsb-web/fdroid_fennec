//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIURIMutator.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIURISetSpec",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] nsIURIMutator setSpec (in AUTF8String aSpec); */
                    Method {
                        name: "SetSpec",
                        params: &[Param { name: "aSpec", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIURIMutator" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIURISetters",
            base: Some("nsIURISetSpec"),
            sync: false,
            methods: Err("native type const mozilla::Encoding unsupported"),
        },

        Interface {
            name: "nsIURIMutator",
            base: Some("nsIURISetters"),
            sync: false,
            methods: Err("native type const mozilla::ipc::URIParams unsupported"),
        },

        ]; D}

