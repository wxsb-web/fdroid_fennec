//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/passwordmgr/nsILoginManager.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsILoginSearchCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onSearchComplete (in Array<nsILoginInfo> aLogins); */
                    Method {
                        name: "OnSearchComplete",
                        params: &[Param { name: "aLogins", ty: "*const thin_vec::ThinVec<Option<RefPtr<nsILoginInfo>>>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsILoginManager",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("special type promise unsupported"),
        },

        ]; D}

