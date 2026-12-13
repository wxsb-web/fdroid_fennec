//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/nsIContentBlockingAllowList.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIContentBlockingAllowList",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIPrincipal computeContentBlockingAllowListPrincipal (in nsIPrincipal aPrincipal); */
                    Method {
                        name: "ComputeContentBlockingAllowListPrincipal",
                        params: &[Param { name: "aPrincipal", ty: "*const nsIPrincipal" }, Param { name: "_retval", ty: "*mut *const nsIPrincipal" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

