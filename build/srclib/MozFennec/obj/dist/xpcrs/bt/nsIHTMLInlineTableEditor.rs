//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/editor/nsIHTMLInlineTableEditor.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIHTMLInlineTableEditor",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [setter_can_run_script] attribute boolean inlineTableEditingEnabled; */
                    Method {
                        name: "GetInlineTableEditingEnabled",
                        params: &[Param { name: "aInlineTableEditingEnabled", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetInlineTableEditingEnabled",
                        params: &[Param { name: "aInlineTableEditingEnabled", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute boolean isInlineTableEditingActive; */
                    Method {
                        name: "GetIsInlineTableEditingActive",
                        params: &[Param { name: "aIsInlineTableEditingActive", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

