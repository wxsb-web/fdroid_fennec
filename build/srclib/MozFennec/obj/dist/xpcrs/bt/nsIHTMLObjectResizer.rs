//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/editor/nsIHTMLObjectResizer.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIHTMLObjectResizer",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [setter_can_run_script] attribute boolean objectResizingEnabled; */
                    Method {
                        name: "GetObjectResizingEnabled",
                        params: &[Param { name: "aObjectResizingEnabled", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetObjectResizingEnabled",
                        params: &[Param { name: "aObjectResizingEnabled", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [infallible] readonly attribute boolean isObjectResizingActive; */
                    Method {
                        name: "GetIsObjectResizingActive",
                        params: &[Param { name: "aIsObjectResizingActive", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void hideResizers (); */
                    Method {
                        name: "HideResizers",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

