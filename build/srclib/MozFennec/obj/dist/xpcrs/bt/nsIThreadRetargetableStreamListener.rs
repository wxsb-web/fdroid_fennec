//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIThreadRetargetableStreamListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIThreadRetargetableStreamListener",
            base: Some("nsIStreamListener"),
            sync: false,
            methods: Ok(&[
                    /* void checkListenerChain (); */
                    Method {
                        name: "CheckListenerChain",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onDataFinished (in nsresult aStatusCode); */
                    Method {
                        name: "OnDataFinished",
                        params: &[Param { name: "aStatusCode", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

