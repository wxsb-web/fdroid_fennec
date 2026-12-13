//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/cache2/nsICacheEntryDoomCallback.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsICacheEntryDoomCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onCacheEntryDoomed (in nsresult aResult); */
                    Method {
                        name: "OnCacheEntryDoomed",
                        params: &[Param { name: "aResult", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

