//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/widget/nsIClipboard.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIAsyncSetClipboardData",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void setData (in nsITransferable aTransferable, [optional] in nsIClipboardOwner aOwner); */
                    Method {
                        name: "SetData",
                        params: &[Param { name: "aTransferable", ty: "*const nsITransferable" }, Param { name: "aOwner", ty: "*const nsIClipboardOwner" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void abort (in nsresult aReason); */
                    Method {
                        name: "Abort",
                        params: &[Param { name: "aReason", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAsyncClipboardRequestCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onComplete (in nsresult aResult); */
                    Method {
                        name: "OnComplete",
                        params: &[Param { name: "aResult", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIClipboardDataSnapshot",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute boolean valid; */
                    Method {
                        name: "GetValid",
                        params: &[Param { name: "aValid", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<ACString> flavorList; */
                    Method {
                        name: "GetFlavorList",
                        params: &[Param { name: "aFlavorList", ty: "*mut thin_vec::ThinVec<::nsstring::nsCString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void getData (in nsITransferable aTransferable, in nsIAsyncClipboardRequestCallback aCallback); */
                    Method {
                        name: "GetData",
                        params: &[Param { name: "aTransferable", ty: "*const nsITransferable" }, Param { name: "aCallback", ty: "*const nsIAsyncClipboardRequestCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void getDataSync (in nsITransferable aTransferable); */
                    Method {
                        name: "GetDataSync",
                        params: &[Param { name: "aTransferable", ty: "*const nsITransferable" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIClipboardGetDataSnapshotCallback",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onSuccess (in nsIClipboardDataSnapshot aClipboardDataSnapshot); */
                    Method {
                        name: "OnSuccess",
                        params: &[Param { name: "aClipboardDataSnapshot", ty: "*const nsIClipboardDataSnapshot" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void onError (in nsresult aResult); */
                    Method {
                        name: "OnError",
                        params: &[Param { name: "aResult", ty: "nserror::nsresult" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIClipboard",
            base: Some("nsISupports"),
            sync: false,
            methods: Err("jscontext is unsupported"),
        },

        ]; D}

