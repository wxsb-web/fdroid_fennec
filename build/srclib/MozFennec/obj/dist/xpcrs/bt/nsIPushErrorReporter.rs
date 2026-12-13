//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/push/nsIPushErrorReporter.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIPushErrorReporter",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void reportDeliveryError (in AString messageId, [optional] in uint16_t reason); */
                    Method {
                        name: "ReportDeliveryError",
                        params: &[Param { name: "messageId", ty: "*const ::nsstring::nsAString" }, Param { name: "reason", ty: "u16" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

