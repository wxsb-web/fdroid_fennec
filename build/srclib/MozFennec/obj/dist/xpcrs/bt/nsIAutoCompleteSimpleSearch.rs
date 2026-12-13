//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/autocomplete/nsIAutoCompleteSimpleSearch.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIAutoCompleteSimpleSearch",
            base: Some("nsIAutoCompleteSearch"),
            sync: false,
            methods: Ok(&[
                    /* void overrideNextResult (in nsIAutoCompleteResult values); */
                    Method {
                        name: "OverrideNextResult",
                        params: &[Param { name: "values", ty: "*const nsIAutoCompleteResult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

