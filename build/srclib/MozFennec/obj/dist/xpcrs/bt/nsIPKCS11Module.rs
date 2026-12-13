//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/security/manager/ssl/nsIPKCS11Module.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPKCS11Module",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [must_use] readonly attribute AUTF8String name; */
                    Method {
                        name: "GetName",
                        params: &[Param { name: "aName", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] readonly attribute AUTF8String libName; */
                    Method {
                        name: "GetLibName",
                        params: &[Param { name: "aLibName", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [must_use] readonly attribute Array<nsIPKCS11Slot> slots; */
                    Method {
                        name: "GetSlots",
                        params: &[Param { name: "aSlots", ty: "*mut thin_vec::ThinVec<Option<RefPtr<nsIPKCS11Slot>>>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

