//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/dap/nsIDAPTelemetry.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIDAPTelemetry",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* void GetReportPrioSum (in Array<uint8_t> leaderHpkeConfig, in Array<uint8_t> helperHpkeConfig, in uint32_t measurement, in Array<uint8_t> task_id, in uint32_t bits, in uint64_t time_precision, out Array<uint8_t> report); */
                    Method {
                        name: "GetReportPrioSum",
                        params: &[Param { name: "leaderHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "helperHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "measurement", ty: "u32" }, Param { name: "task_id", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "bits", ty: "u32" }, Param { name: "time_precision", ty: "u64" }, Param { name: "report", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void GetReportPrioSumVec (in Array<uint8_t> leaderHpkeConfig, in Array<uint8_t> helperHpkeConfig, in Array<uint32_t> measurement, in Array<uint8_t> task_id, in uint32_t bits, in uint64_t time_precision, out Array<uint8_t> report); */
                    Method {
                        name: "GetReportPrioSumVec",
                        params: &[Param { name: "leaderHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "helperHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "measurement", ty: "*const thin_vec::ThinVec<u32>" }, Param { name: "task_id", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "bits", ty: "u32" }, Param { name: "time_precision", ty: "u64" }, Param { name: "report", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    /* void GetReportPrioHistogram (in Array<uint8_t> leaderHpkeConfig, in Array<uint8_t> helperHpkeConfig, in uint32_t measurement, in Array<uint8_t> task_id, in uint32_t length, in uint64_t time_precision, out Array<uint8_t> report); */
                    Method {
                        name: "GetReportPrioHistogram",
                        params: &[Param { name: "leaderHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "helperHpkeConfig", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "measurement", ty: "u32" }, Param { name: "task_id", ty: "*const thin_vec::ThinVec<u8>" }, Param { name: "length", ty: "u32" }, Param { name: "time_precision", ty: "u64" }, Param { name: "report", ty: "*mut thin_vec::ThinVec<u8>" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

