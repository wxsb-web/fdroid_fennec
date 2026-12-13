//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/sitecategories/nsISiteCategory.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISiteCategory",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* ACString getCategory (in nsIPrincipal aPrincipal); */
                    Method {
                        name: "GetCategory",
                        params: &[Param { name: "aPrincipal", ty: "*const nsIPrincipal" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

