//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIThreadRetargetableRequest.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIThreadRetargetableRequest",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void retargetDeliveryTo (in nsISerialEventTarget aNewTarget); */
                    Method {
                        name: "RetargetDeliveryTo",
                        params: &[Param { name: "aNewTarget", ty: "*const nsISerialEventTarget" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsISerialEventTarget deliveryTarget; */
                    Method {
                        name: "GetDeliveryTarget",
                        params: &[Param { name: "aDeliveryTarget", ty: "*mut *const nsISerialEventTarget" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

