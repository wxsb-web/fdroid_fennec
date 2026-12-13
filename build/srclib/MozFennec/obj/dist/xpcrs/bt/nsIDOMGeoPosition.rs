//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/geolocation/nsIDOMGeoPosition.idl
//


{static D: &[Interface] = &[

        Interface {
            name: "nsIDOMGeoPosition",
            base: Some("nsISupports"),
            sync: false,
            methods: Ok(&[
                    /* readonly attribute EpochTimeStamp timestamp; */
                    Method {
                        name: "GetTimestamp",
                        params: &[Param { name: "aTimestamp", ty: "*mut EpochTimeStamp" }],
                        ret: "::nserror::nsresult",
                    },

                    /* readonly attribute nsIDOMGeoPositionCoords coords; */
                    Method {
                        name: "GetCoords",
                        params: &[Param { name: "aCoords", ty: "*mut *const nsIDOMGeoPositionCoords" }],
                        ret: "::nserror::nsresult",
                    },

                    ]),
        },

        ]; D}

