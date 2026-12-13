//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIAuthModule.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIAuthModuleInitCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onInitDone (in nsresult aResult); */
                    Method {
                        name: "OnInitDone",
                        params: &[Param { name: "aResult", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAuthModule",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void init (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword); */
                    Method {
                        name: "Init",
                        params: &[Param { name: "aServiceName", ty: "*const ::nsstring::nsACString" }, Param { name: "aServiceFlags", ty: "u32" }, Param { name: "aDomain", ty: "*const ::nsstring::nsAString" }, Param { name: "aUsername", ty: "*const ::nsstring::nsAString" }, Param { name: "aPassword", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void initAsync (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword, in nsIAuthModuleInitCallback aCallback); */
                    Method {
                        name: "InitAsync",
                        params: &[Param { name: "aServiceName", ty: "*const ::nsstring::nsACString" }, Param { name: "aServiceFlags", ty: "u32" }, Param { name: "aDomain", ty: "*const ::nsstring::nsAString" }, Param { name: "aUsername", ty: "*const ::nsstring::nsAString" }, Param { name: "aPassword", ty: "*const ::nsstring::nsAString" }, Param { name: "aCallback", ty: "*const nsIAuthModuleInitCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void getNextToken ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
                    Method {
                        name: "GetNextToken",
                        params: &[Param { name: "aInToken", ty: "*const libc::c_void" }, Param { name: "aInTokenLength", ty: "u32" }, Param { name: "aOutToken", ty: "*mut *mut libc::c_void" }, Param { name: "aOutTokenLength", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void wrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, in boolean confidential, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
                    Method {
                        name: "Wrap",
                        params: &[Param { name: "aInToken", ty: "*const libc::c_void" }, Param { name: "aInTokenLength", ty: "u32" }, Param { name: "confidential", ty: "bool" }, Param { name: "aOutToken", ty: "*mut *mut libc::c_void" }, Param { name: "aOutTokenLength", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void unwrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
                    Method {
                        name: "Unwrap",
                        params: &[Param { name: "aInToken", ty: "*const libc::c_void" }, Param { name: "aInTokenLength", ty: "u32" }, Param { name: "aOutToken", ty: "*mut *mut libc::c_void" }, Param { name: "aOutTokenLength", ty: "*mut u32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

