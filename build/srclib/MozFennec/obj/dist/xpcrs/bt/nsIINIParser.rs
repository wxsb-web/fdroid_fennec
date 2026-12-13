//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/ds/nsIINIParser.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIINIParser",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void initFromString (in AUTF8String aData, [optional] out boolean aContainedErrors); */
                    Method {
                        name: "InitFromString",
                        params: &[Param { name: "aData", ty: "*const ::nsstring::nsACString" }, Param { name: "aContainedErrors", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIUTF8StringEnumerator getSections (); */
                    Method {
                        name: "GetSections",
                        params: &[Param { name: "_retval", ty: "*mut *const nsIUTF8StringEnumerator" }],
                        ret: "::nserror::nsresult",
                    },

                    /* nsIUTF8StringEnumerator getKeys (in AUTF8String aSection); */
                    Method {
                        name: "GetKeys",
                        params: &[Param { name: "aSection", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const nsIUTF8StringEnumerator" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String getString (in AUTF8String aSection, in AUTF8String aKey); */
                    Method {
                        name: "GetString",
                        params: &[Param { name: "aSection", ty: "*const ::nsstring::nsACString" }, Param { name: "aKey", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIINIParserWriter",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void setString (in AUTF8String aSection, in AUTF8String aKey, in AUTF8String aValue); */
                    Method {
                        name: "SetString",
                        params: &[Param { name: "aSection", ty: "*const ::nsstring::nsACString" }, Param { name: "aKey", ty: "*const ::nsstring::nsACString" }, Param { name: "aValue", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void deleteString (in AUTF8String aSection, in AUTF8String aKey); */
                    Method {
                        name: "DeleteString",
                        params: &[Param { name: "aSection", ty: "*const ::nsstring::nsACString" }, Param { name: "aKey", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void writeFile (in nsIFile aINIFile); */
                    Method {
                        name: "WriteFile",
                        params: &[Param { name: "aINIFile", ty: "*const nsIFile" }],
                        ret: "::nserror::nsresult",
                    },

                    /* AUTF8String writeToString (); */
                    Method {
                        name: "WriteToString",
                        params: &[Param { name: "_retval", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIINIParserFactory",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* nsIINIParser createINIParser ([optional] in nsIFile aINIFile, [optional] out boolean aContainedErrors); */
                    Method {
                        name: "CreateINIParser",
                        params: &[Param { name: "aINIFile", ty: "*const nsIFile" }, Param { name: "aContainedErrors", ty: "*mut bool" }, Param { name: "_retval", ty: "*mut *const nsIINIParser" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

