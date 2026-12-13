//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsICancelable.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsICancelable",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void cancel (in nsresult aReason); */
                    Method {
                        name: "Cancel",
                        params: &[Param { name: "aReason", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

