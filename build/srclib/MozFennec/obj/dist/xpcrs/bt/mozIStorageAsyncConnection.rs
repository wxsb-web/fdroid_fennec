//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/storage/mozIStorageAsyncConnection.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "mozIStorageAsyncConnection",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* attribute int32_t defaultTransactionType; */
                    Method {
                        name: "GetDefaultTransactionType",
                        params: &[Param { name: "aDefaultTransactionType", ty: "*mut i32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetDefaultTransactionType",
                        params: &[Param { name: "aDefaultTransactionType", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* attribute int32_t variableLimit; */
                    Method {
                        name: "GetVariableLimit",
                        params: &[Param { name: "aVariableLimit", ty: "*mut i32" }],
                        ret: "::nserror::nsresult",
                    },
                    Method {
                        name: "SetVariableLimit",
                        params: &[Param { name: "aVariableLimit", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute boolean transactionInProgress; */
                    Method {
                        name: "GetTransactionInProgress",
                        params: &[Param { name: "aTransactionInProgress", ty: "*mut bool" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void asyncClose ([optional] in mozIStorageCompletionCallback aCallback); */
                    Method {
                        name: "AsyncClose",
                        params: &[Param { name: "aCallback", ty: "*const mozIStorageCompletionCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* [noscript] void spinningSynchronousClose (); */
                    Method {
                        name: "SpinningSynchronousClose",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void asyncClone (in boolean aReadOnly, in mozIStorageCompletionCallback aCallback); */
                    Method {
                        name: "AsyncClone",
                        params: &[Param { name: "aReadOnly", ty: "bool" }, Param { name: "aCallback", ty: "*const mozIStorageCompletionCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIFile databaseFile; */
                    Method {
                        name: "GetDatabaseFile",
                        params: &[Param { name: "aDatabaseFile", ty: "*mut *const nsIFile" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void interrupt (); */
                    Method {
                        name: "Interrupt",
                        params: &[],
                        ret: "::nserror::nsresult",
                    },

                    /* void asyncVacuum ([optional] in mozIStorageCompletionCallback aCallback, [optional] in boolean aUseIncremental, [optional] in long aSetPageSize); */
                    Method {
                        name: "AsyncVacuum",
                        params: &[Param { name: "aCallback", ty: "*const mozIStorageCompletionCallback" }, Param { name: "aUseIncremental", ty: "bool" }, Param { name: "aSetPageSize", ty: "i32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStorageAsyncStatement createAsyncStatement (in AUTF8String aSQLStatement); */
                    Method {
                        name: "CreateAsyncStatement",
                        params: &[Param { name: "aSQLStatement", ty: "*const ::nsstring::nsACString" }, Param { name: "_retval", ty: "*mut *const mozIStorageAsyncStatement" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStoragePendingStatement executeAsync (in Array<mozIStorageBaseStatement> aStatements, [optional] in mozIStorageStatementCallback aCallback); */
                    Method {
                        name: "ExecuteAsync",
                        params: &[Param { name: "aStatements", ty: "*const thin_vec::ThinVec<Option<RefPtr<mozIStorageBaseStatement>>>" }, Param { name: "aCallback", ty: "*const mozIStorageStatementCallback" }, Param { name: "_retval", ty: "*mut *const mozIStoragePendingStatement" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStoragePendingStatement executeSimpleSQLAsync (in AUTF8String aSQLStatement, [optional] in mozIStorageStatementCallback aCallback); */
                    Method {
                        name: "ExecuteSimpleSQLAsync",
                        params: &[Param { name: "aSQLStatement", ty: "*const ::nsstring::nsACString" }, Param { name: "aCallback", ty: "*const mozIStorageStatementCallback" }, Param { name: "_retval", ty: "*mut *const mozIStoragePendingStatement" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void loadExtension (in AUTF8String aExtensionName, [optional] in mozIStorageCompletionCallback aCallback); */
                    Method {
                        name: "LoadExtension",
                        params: &[Param { name: "aExtensionName", ty: "*const ::nsstring::nsACString" }, Param { name: "aCallback", ty: "*const mozIStorageCompletionCallback" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void createFunction (in AUTF8String aFunctionName, in long aNumArguments, in mozIStorageFunction aFunction); */
                    Method {
                        name: "CreateFunction",
                        params: &[Param { name: "aFunctionName", ty: "*const ::nsstring::nsACString" }, Param { name: "aNumArguments", ty: "i32" }, Param { name: "aFunction", ty: "*const mozIStorageFunction" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void removeFunction (in AUTF8String aFunctionName); */
                    Method {
                        name: "RemoveFunction",
                        params: &[Param { name: "aFunctionName", ty: "*const ::nsstring::nsACString" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStorageProgressHandler setProgressHandler (in int32_t aGranularity, in mozIStorageProgressHandler aHandler); */
                    Method {
                        name: "SetProgressHandler",
                        params: &[Param { name: "aGranularity", ty: "i32" }, Param { name: "aHandler", ty: "*const mozIStorageProgressHandler" }, Param { name: "_retval", ty: "*mut *const mozIStorageProgressHandler" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStorageProgressHandler removeProgressHandler (); */
                    Method {
                        name: "RemoveProgressHandler",
                        params: &[Param { name: "_retval", ty: "*mut *const mozIStorageProgressHandler" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void backupToFileAsync (in nsIFile aDestinationFile, in mozIStorageCompletionCallback aCallback, [optional] in unsigned long aPagesPerStep, [optional] in unsigned long aStepDelayMs); */
                    Method {
                        name: "BackupToFileAsync",
                        params: &[Param { name: "aDestinationFile", ty: "*const nsIFile" }, Param { name: "aCallback", ty: "*const mozIStorageCompletionCallback" }, Param { name: "aPagesPerStep", ty: "u32" }, Param { name: "aStepDelayMs", ty: "u32" }],
                        ret: "::nserror::nsresult",
                    },

                    /* mozIStoragePendingStatement attachDatabase (in string aPath, in string aName, [optional] in mozIStorageStatementCallback aCallback); */
                    Method {
                        name: "AttachDatabase",
                        params: &[Param { name: "aPath", ty: "*const libc::c_char" }, Param { name: "aName", ty: "*const libc::c_char" }, Param { name: "aCallback", ty: "*const mozIStorageStatementCallback" }, Param { name: "_retval", ty: "*mut *const mozIStoragePendingStatement" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

