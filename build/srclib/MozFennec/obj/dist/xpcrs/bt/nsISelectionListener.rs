//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/base/nsISelectionListener.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsISelectionListener",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* [can_run_script] void notifySelectionChanged (in Document doc, in Selection sel, in short reason, in long amount); */
                    Method {
                        name: "NotifySelectionChanged",
                        params: &[Param { name: "doc", ty: "*const libc::c_void" }, Param { name: "sel", ty: "*const libc::c_void" }, Param { name: "reason", ty: "i16" }, Param { name: "amount", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

