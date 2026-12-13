//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/base/nsIPermissionDelegateHandler.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPermissionDelegateHandler",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* boolean maybeUnsafePermissionDelegate (in Array<ACString> aTypes); */
                    Method {
                        name: "MaybeUnsafePermissionDelegate",
                        params: &[Param { name: "aTypes", ty: "*const thin_vec::ThinVec<::nsstring::nsCString>" }, Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

