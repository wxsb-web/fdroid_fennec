//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/storage/nsISessionStorageService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISessionStorageService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void clearStoragesForOrigin (in nsIPrincipal aPrincipal); */
                    Method {
                        name: "ClearStoragesForOrigin",
                        params: &[Param { name: "aPrincipal", ty: "*const nsIPrincipal" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

