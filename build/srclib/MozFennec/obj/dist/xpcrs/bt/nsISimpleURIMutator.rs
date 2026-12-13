//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsISimpleURIMutator.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISimpleURIMutator",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIURIMutator setSpecAndFilterWhitespace (in AUTF8String aSpec); */
                    Method {
                        name: "SetSpecAndFilterWhitespace",
                        params: &[Param { name: "aSpec", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIURIMutator" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

