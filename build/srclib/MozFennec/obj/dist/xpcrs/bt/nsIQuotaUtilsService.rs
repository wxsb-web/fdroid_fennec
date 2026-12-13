//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/quota/nsIQuotaUtilsService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIQuotaUtilsService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* unsigned long getPrivateIdentityId (in AString aName); */
                    Method {
                        name: "GetPrivateIdentityId",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsAString" }, Param { name: "_retval", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

