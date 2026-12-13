//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIKeyedUUIDMapper.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIKeyedUUIDMapper",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* Array<uint8_t> generateKey (); */
                    Method {
                        name: "GenerateKey",
                        params: &[Param { name: "_retval", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void init (in Array<uint8_t> aKey); */
                    Method {
                        name: "Init",
                        params: &[Param { name: "aKey", ty: "*const thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String toUUID (in unsigned long long aValue); */
                    Method {
                        name: "ToUUID",
                        params: &[Param { name: "aValue", ty: "u64" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* unsigned long long fromUUID (in AUTF8String aUUID); */
                    Method {
                        name: "FromUUID",
                        params: &[Param { name: "aUUID", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut u64" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

