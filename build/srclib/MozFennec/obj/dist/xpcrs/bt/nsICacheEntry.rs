//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/cache2/nsICacheEntry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsICacheEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("native type mozilla::net::DictionaryCacheEntry unsupported"),
        },

        Interface {
            name: "nsICacheEntryMetaDataVisitor",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onMetaDataElement (in string key, in string value); */
                    Method {
                        name: "OnMetaDataElement",
                        params: &[Param { name: "key", ty: "*const libc::c_char" }, Param { name: "value", ty: "*const libc::c_char" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

