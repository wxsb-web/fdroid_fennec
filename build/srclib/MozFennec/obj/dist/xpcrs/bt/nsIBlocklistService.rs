//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/system/nsIBlocklistService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIBlocklistService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute boolean isLoaded; */
                    Method {
                        name: "GetIsLoaded",
                        params: &[Param { name: "aIsLoaded", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

