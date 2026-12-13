//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/streamconv/nsIDirIndexListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIDirIndexListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onIndexAvailable (in nsIRequest aRequest, in nsIDirIndex aIndex); */
                    Method {
                        name: "OnIndexAvailable",
                        params: &[Param { name: "aRequest", ty: "*const nsIRequest" }, Param { name: "aIndex", ty: "*const nsIDirIndex" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIDirIndexParser",
            base: Some("nsIStreamListener"),
            sync: false,
            methods: Ok(&[
                    /* attribute nsIDirIndexListener listener; */
                    Method {
                        name: "GetListener",
                        params: &[Param { name: "aListener", ty: "*mut *const nsIDirIndexListener" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetListener",
                        params: &[Param { name: "aListener", ty: "*const nsIDirIndexListener" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

