//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsIHttpAuthEntry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIHttpAuthIdentity",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute AString domain; */
                    Method {
                        name: "GetDomain",
                        params: &[Param { name: "aDomain", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString user; */
                    Method {
                        name: "GetUser",
                        params: &[Param { name: "aUser", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString password; */
                    Method {
                        name: "GetPassword",
                        params: &[Param { name: "aPassword", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        Interface {
            name: "nsIHttpAuthEntry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute ACString realm; */
                    Method {
                        name: "GetRealm",
                        params: &[Param { name: "aRealm", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString creds; */
                    Method {
                        name: "GetCreds",
                        params: &[Param { name: "aCreds", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute ACString challenge; */
                    Method {
                        name: "GetChallenge",
                        params: &[Param { name: "aChallenge", ty: "*mut ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString domain; */
                    Method {
                        name: "GetDomain",
                        params: &[Param { name: "aDomain", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString user; */
                    Method {
                        name: "GetUser",
                        params: &[Param { name: "aUser", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute AString password; */
                    Method {
                        name: "GetPassword",
                        params: &[Param { name: "aPassword", ty: "*mut ::nsstring::nsAString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIHttpAuthIdentity identity; */
                    Method {
                        name: "GetIdentity",
                        params: &[Param { name: "aIdentity", ty: "*mut *const nsIHttpAuthIdentity" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

