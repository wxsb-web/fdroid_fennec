//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/alerts/nsIAlertsService.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIAlertAction",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute AString action; */
                    Method {
                        name: "GetAction",
                        params: &[Param { name: "aAction", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString title; */
                    Method {
                        name: "GetTitle",
                        params: &[Param { name: "aTitle", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString iconURL; */
                    Method {
                        name: "GetIconURL",
                        params: &[Param { name: "aIconURL", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIURI navigate; */
                    Method {
                        name: "GetNavigate",
                        params: &[Param { name: "aNavigate", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean windowsSystemActivationType; */
                    Method {
                        name: "GetWindowsSystemActivationType",
                        params: &[Param { name: "aWindowsSystemActivationType", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString opaqueRelaunchData; */
                    Method {
                        name: "GetOpaqueRelaunchData",
                        params: &[Param { name: "aOpaqueRelaunchData", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAlertNotification",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void init ([optional] in AString aName, [optional] in AString aImageURL, [optional] in AString aTitle, [optional] in AString aText, [optional] in boolean aTextClickable, [optional] in AString aCookie, [optional] in AString aDir, [optional] in AString aLang, [optional] in AString aData, [optional] in nsIPrincipal aPrincipal, [optional] in boolean aInPrivateBrowsing, [optional] in boolean aRequireInteraction, [optional] in boolean aSilent, [optional] in Array<uint32_t> aVibrate); */
                    Method {
                        name: "Init",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsAString" }, Param { name: "aImageURL", ty: "*const ::nsstring::nsAString" }, Param { name: "aTitle", ty: "*const ::nsstring::nsAString" }, Param { name: "aText", ty: "*const ::nsstring::nsAString" }, Param { name: "aTextClickable", ty: "bool" }, Param { name: "aCookie", ty: "*const ::nsstring::nsAString" }, Param { name: "aDir", ty: "*const ::nsstring::nsAString" }, Param { name: "aLang", ty: "*const ::nsstring::nsAString" }, Param { name: "aData", ty: "*const ::nsstring::nsAString" }, Param { name: "aPrincipal", ty: "*const nsIPrincipal" }, Param { name: "aInPrivateBrowsing", ty: "bool" }, Param { name: "aRequireInteraction", ty: "bool" }, Param { name: "aSilent", ty: "bool" }, Param { name: "aVibrate", ty: "*const thin_vec::ThinVec<u32>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void initWithObject (in nsIAlertNotification aAlertNotification); */
                    Method {
                        name: "InitWithObject",
                        params: &[Param { name: "aAlertNotification", ty: "*const nsIAlertNotification" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString id; */
                    Method {
                        name: "GetId",
                        params: &[Param { name: "aId", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString name; */
                    Method {
                        name: "GetName",
                        params: &[Param { name: "aName", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute unsigned long long countId; */
                    Method {
                        name: "GetCountId",
                        params: &[Param { name: "aCountId", ty: "*mut u64" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString imageURL; */
                    Method {
                        name: "GetImageURL",
                        params: &[Param { name: "aImageURL", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute imgIContainer image; */
                    Method {
                        name: "GetImage",
                        params: &[Param { name: "aImage", ty: "*mut *const imgIContainer" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetImage",
                        params: &[Param { name: "aImage", ty: "*const imgIContainer" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString title; */
                    Method {
                        name: "GetTitle",
                        params: &[Param { name: "aTitle", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString text; */
                    Method {
                        name: "GetText",
                        params: &[Param { name: "aText", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean textClickable; */
                    Method {
                        name: "GetTextClickable",
                        params: &[Param { name: "aTextClickable", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString cookie; */
                    Method {
                        name: "GetCookie",
                        params: &[Param { name: "aCookie", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString dir; */
                    Method {
                        name: "GetDir",
                        params: &[Param { name: "aDir", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString lang; */
                    Method {
                        name: "GetLang",
                        params: &[Param { name: "aLang", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString data; */
                    Method {
                        name: "GetData",
                        params: &[Param { name: "aData", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIPrincipal principal; */
                    Method {
                        name: "GetPrincipal",
                        params: &[Param { name: "aPrincipal", ty: "*mut *const nsIPrincipal" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIURI URI; */
                    Method {
                        name: "GetURI",
                        params: &[Param { name: "aURI", ty: "*mut *const nsIURI" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean inPrivateBrowsing; */
                    Method {
                        name: "GetInPrivateBrowsing",
                        params: &[Param { name: "aInPrivateBrowsing", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean requireInteraction; */
                    Method {
                        name: "GetRequireInteraction",
                        params: &[Param { name: "aRequireInteraction", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean silent; */
                    Method {
                        name: "GetSilent",
                        params: &[Param { name: "aSilent", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute Array<uint32_t> vibrate; */
                    Method {
                        name: "GetVibrate",
                        params: &[Param { name: "aVibrate", ty: "*mut thin_vec::ThinVec<u32>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute Array<nsIAlertAction> actions; */
                    Method {
                        name: "GetActions",
                        params: &[Param { name: "aActions", ty: "*mut thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetActions",
                        params: &[Param { name: "aActions", ty: "*const thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean actionable; */
                    Method {
                        name: "GetActionable",
                        params: &[Param { name: "aActionable", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString source; */
                    Method {
                        name: "GetSource",
                        params: &[Param { name: "aSource", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString origin; */
                    Method {
                        name: "GetOrigin",
                        params: &[Param { name: "aOrigin", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute AString opaqueRelaunchData; */
                    Method {
                        name: "GetOpaqueRelaunchData",
                        params: &[Param { name: "aOpaqueRelaunchData", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetOpaqueRelaunchData",
                        params: &[Param { name: "aOpaqueRelaunchData", ty: "*const ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIAlertAction getAction (in AString aName); */
                    Method {
                        name: "GetAction",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsAString" }, Param { name: "_retval", ty: "*mut *const nsIAlertAction" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAlertCallbacks",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void onAlertShow (); */
                    Method {
                        name: "OnAlertShow",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertClick ([optional] in nsIAlertAction aAction, [optional] in nsIAlertCallbacks_ApplicationState aState); */
                    Method {
                        name: "OnAlertClick",
                        params: &[Param { name: "aAction", ty: "*const nsIAlertAction" }, Param { name: "aState", ty: "u8" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertDismissedFromForeground (); */
                    Method {
                        name: "OnAlertDismissedFromForeground",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertClosed (); */
                    Method {
                        name: "OnAlertClosed",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertFinished (); */
                    Method {
                        name: "OnAlertFinished",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertSettings (); */
                    Method {
                        name: "OnAlertSettings",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void onAlertDisable (); */
                    Method {
                        name: "OnAlertDisable",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAlertsService",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void showAlert (in nsIAlertNotification aAlert, [optional] in nsIObserver aAlertListener); */
                    Method {
                        name: "ShowAlert",
                        params: &[Param { name: "aAlert", ty: "*const nsIAlertNotification" }, Param { name: "aAlertListener", ty: "*const nsIObserver" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void showAlertWithCallbacks (in nsIAlertNotification aAlert, in nsIAlertCallbacks aAlertCallbacks); */
                    Method {
                        name: "ShowAlertWithCallbacks",
                        params: &[Param { name: "aAlert", ty: "*const nsIAlertNotification" }, Param { name: "aAlertCallbacks", ty: "*const nsIAlertCallbacks" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void closeAlert ([optional] in AString aName, [optional] in boolean aContextClosed); */
                    Method {
                        name: "CloseAlert",
                        params: &[Param { name: "aName", ty: "*const ::nsstring::nsAString" }, Param { name: "aContextClosed", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* Array<AString> getHistory (); */
                    Method {
                        name: "GetHistory",
                        params: &[Param { name: "_retval", ty: "*mut thin_vec::ThinVec<::nsstring::nsString>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void teardown (); */
                    Method {
                        name: "Teardown",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void pbmTeardown (); */
                    Method {
                        name: "PbmTeardown",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* boolean isFullscreen (); */
                    Method {
                        name: "IsFullscreen",
                        params: &[Param { name: "_retval", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIAlertsDoNotDisturb",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* attribute boolean manualDoNotDisturb; */
                    Method {
                        name: "GetManualDoNotDisturb",
                        params: &[Param { name: "aManualDoNotDisturb", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetManualDoNotDisturb",
                        params: &[Param { name: "aManualDoNotDisturb", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute boolean suppressForScreenSharing; */
                    Method {
                        name: "GetSuppressForScreenSharing",
                        params: &[Param { name: "aSuppressForScreenSharing", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetSuppressForScreenSharing",
                        params: &[Param { name: "aSuppressForScreenSharing", ty: "bool" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

