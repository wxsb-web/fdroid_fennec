//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/threads/nsIThreadManager.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsINestedEventLoopCondition",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* boolean isDone (); */
                    Method {
                        name: "IsDone",
                        params: &[Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIThreadManager",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("Rust only supports [ref] / [ptr] native types"),
        },

        ]; D}

