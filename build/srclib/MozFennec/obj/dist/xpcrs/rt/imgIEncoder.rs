//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/image/imgIEncoder.idl
//


/// `interface imgIEncoder : nsIAsyncInputStream`
///

/// ```text
/// /**
///  * imgIEncoder interface
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct imgIEncoder {
    vtable: &'static imgIEncoderVTable,

    /// This field is a phantomdata to ensure that the VTable type and any
    /// struct containing it is not safe to send across threads by default, as
    /// XPCOM is generally not threadsafe.
    ///
    /// If this type is marked as [rust_sync], there will be explicit `Send` and
    /// `Sync` implementations on this type, which will override the inherited
    /// negative impls from `Rc`.
    __nosync: ::std::marker::PhantomData<::std::rc::Rc<u8>>,

    // Make the rust compiler aware that there might be interior mutability
    // in what actually implements the interface. This works around UB
    // introduced by https://github.com/llvm/llvm-project/commit/01859da84bad95fd51d6a03b08b60c660e642a4f
    // that a rust lint would make blatantly obvious, but doesn't exist.
    // (See https://github.com/rust-lang/rust/issues/111229).
    // This prevents optimizations, but those optimizations weren't available
    // before rustc switched to LLVM 16, and they now cause problems because
    // of the UB.
    // Until there's a lint available to find all our UB, it's simpler to
    // avoid the UB in the first place, at the cost of preventing optimizations
    // in places that don't cause UB. But again, those optimizations weren't
    // available before.
    __maybe_interior_mutability: ::std::cell::UnsafeCell<[u8; 0]>,
}

// Implementing XpCom for an interface exposes its IID, which allows for easy
// use of the `.query_interface<T>` helper method. This also defines that
// method for imgIEncoder.
unsafe impl XpCom for imgIEncoder {
    const IID: nsIID = nsID(0xa1b2c3d4, 0xe5f6, 0x4a7b,
        [0x8c, 0x9d, 0x0e, 0x1f, 0x2a, 0x3b, 0x4c, 0x5d]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for imgIEncoder {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from imgIEncoder.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait imgIEncoderCoerce {
    /// Cheaply cast a value of this type from a `imgIEncoder`.
    fn coerce_from(v: &imgIEncoder) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl imgIEncoderCoerce for imgIEncoder {
    #[inline]
    fn coerce_from(v: &imgIEncoder) -> &Self {
        v
    }
}

impl imgIEncoder {
    /// Cast this `imgIEncoder` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: imgIEncoderCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for imgIEncoder {
    type Target = nsIAsyncInputStream;
    #[inline]
    fn deref(&self) -> &nsIAsyncInputStream {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsIAsyncInputStreamCoerce> imgIEncoderCoerce for T {
    #[inline]
    fn coerce_from(v: &imgIEncoder) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every imgIEncoder
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct imgIEncoderVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsIAsyncInputStreamVTable,

    /* void setColorSpaceInfo (in imgIEncoder_CICPColourPrimaries colourPrimaries, in imgIEncoder_CICPTransferCharacteristics transferCharacteristics, in imgIEncoder_CICPMatrixCoefficients matrixCoefficients, in boolean fullRange); */
    pub SetColorSpaceInfo: unsafe extern "system" fn (this: *const imgIEncoder, colourPrimaries: u8, transferCharacteristics: u8, matrixCoefficients: u8, fullRange: bool) -> ::nserror::nsresult,

    /* void initFromData ([array, size_is (length), const] in uint8_t data, in unsigned long length, in uint32_t width, in uint32_t height, in uint32_t stride, in uint32_t inputFormat, in AString outputOptions, in ACString randomizationKey); */
    pub InitFromData: unsafe extern "system" fn (this: *const imgIEncoder, data: *const u8, length: u32, width: u32, height: u32, stride: u32, inputFormat: u32, outputOptions: *const ::nsstring::nsAString, randomizationKey: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void startImageEncode (in uint32_t width, in uint32_t height, in uint32_t inputFormat, in AString outputOptions); */
    pub StartImageEncode: unsafe extern "system" fn (this: *const imgIEncoder, width: u32, height: u32, inputFormat: u32, outputOptions: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void addImageFrame ([array, size_is (length), const] in uint8_t data, in unsigned long length, in uint32_t width, in uint32_t height, in uint32_t stride, in uint32_t frameFormat, in AString frameOptions); */
    pub AddImageFrame: unsafe extern "system" fn (this: *const imgIEncoder, data: *const u8, length: u32, width: u32, height: u32, stride: u32, frameFormat: u32, frameOptions: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void endImageEncode (); */
    pub EndImageEncode: unsafe extern "system" fn (this: *const imgIEncoder) -> ::nserror::nsresult,

    /* [noscript] unsigned long getImageBufferUsed (); */
    pub GetImageBufferUsed: unsafe extern "system" fn (this: *const imgIEncoder, _retval: *mut u32) -> ::nserror::nsresult,

    /* [noscript] charPtr getImageBuffer (); */
    pub GetImageBuffer: unsafe extern "system" fn (this: *const imgIEncoder, _retval: *mut *mut libc::c_char) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl imgIEncoder {

    pub const INPUT_FORMAT_RGB: u32 = 0;


    pub const INPUT_FORMAT_RGBA: u32 = 1;


    pub const INPUT_FORMAT_HOSTARGB: u32 = 2;


    pub const INPUT_FORMAT_R10G10B10A2: u32 = 3;


    pub const INPUT_FORMAT_RGBA_U10: u32 = 4;


    pub const INPUT_FORMAT_RGBA_U12: u32 = 5;


    pub const INPUT_FORMAT_RGBA_U16: u32 = 6;


    pub const INPUT_FORMAT_RGBA_F16: u32 = 7;


    pub const CP_BT709: u8 = 1;


    pub const CP_UNSPECIFIED: u8 = 2;


    pub const CP_BT470M: u8 = 4;


    pub const CP_BT470BG: u8 = 5;


    pub const CP_BT601: u8 = 6;


    pub const CP_SMPTE240: u8 = 7;


    pub const CP_GENERIC_FILM: u8 = 8;


    pub const CP_BT2020: u8 = 9;


    pub const CP_XYZ: u8 = 10;


    pub const CP_SMPTE431: u8 = 11;


    pub const CP_SMPTE432: u8 = 12;


    pub const CP_EBU3213: u8 = 22;


    pub const TC_BT709: u8 = 1;


    pub const TC_UNSPECIFIED: u8 = 2;


    pub const TC_BT470M: u8 = 4;


    pub const TC_BT470BG: u8 = 5;


    pub const TC_BT601: u8 = 6;


    pub const TC_SMPTE240: u8 = 7;


    pub const TC_LINEAR: u8 = 8;


    pub const TC_LOG_100: u8 = 9;


    pub const TC_LOG_100_SQRT10: u8 = 10;


    pub const TC_IEC61966: u8 = 11;


    pub const TC_BT_1361: u8 = 12;


    pub const TC_SRGB: u8 = 13;


    pub const TC_BT2020_10BIT: u8 = 14;


    pub const TC_BT2020_12BIT: u8 = 15;


    pub const TC_SMPTE2084: u8 = 16;


    pub const TC_SMPTE428: u8 = 17;


    pub const TC_HLG: u8 = 18;


    pub const MC_IDENTITY: u8 = 0;


    pub const MC_BT709: u8 = 1;


    pub const MC_UNSPECIFIED: u8 = 2;


    pub const MC_FCC: u8 = 4;


    pub const MC_BT470BG: u8 = 5;


    pub const MC_BT601: u8 = 6;


    pub const MC_SMPTE240: u8 = 7;


    pub const MC_YCGCO: u8 = 8;


    pub const MC_BT2020_NCL: u8 = 9;


    pub const MC_BT2020_CL: u8 = 10;


    pub const MC_SMPTE2085: u8 = 11;


    pub const MC_CHROMAT_NCL: u8 = 12;


    pub const MC_CHROMAT_CL: u8 = 13;


    pub const MC_ICTCP: u8 = 14;


    /// `void setColorSpaceInfo (in imgIEncoder_CICPColourPrimaries colourPrimaries, in imgIEncoder_CICPTransferCharacteristics transferCharacteristics, in imgIEncoder_CICPMatrixCoefficients matrixCoefficients, in boolean fullRange);`
    #[inline]
    pub unsafe fn SetColorSpaceInfo(&self, colourPrimaries: u8, transferCharacteristics: u8, matrixCoefficients: u8, fullRange: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetColorSpaceInfo)(self, colourPrimaries, transferCharacteristics, matrixCoefficients, fullRange)
    }



    /// `void initFromData ([array, size_is (length), const] in uint8_t data, in unsigned long length, in uint32_t width, in uint32_t height, in uint32_t stride, in uint32_t inputFormat, in AString outputOptions, in ACString randomizationKey);`
    #[inline]
    pub unsafe fn InitFromData(&self, data: *const u8, length: u32, width: u32, height: u32, stride: u32, inputFormat: u32, outputOptions: *const ::nsstring::nsAString, randomizationKey: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).InitFromData)(self, data, length, width, height, stride, inputFormat, outputOptions, randomizationKey)
    }



    /// `void startImageEncode (in uint32_t width, in uint32_t height, in uint32_t inputFormat, in AString outputOptions);`
    #[inline]
    pub unsafe fn StartImageEncode(&self, width: u32, height: u32, inputFormat: u32, outputOptions: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).StartImageEncode)(self, width, height, inputFormat, outputOptions)
    }



    /// `void addImageFrame ([array, size_is (length), const] in uint8_t data, in unsigned long length, in uint32_t width, in uint32_t height, in uint32_t stride, in uint32_t frameFormat, in AString frameOptions);`
    #[inline]
    pub unsafe fn AddImageFrame(&self, data: *const u8, length: u32, width: u32, height: u32, stride: u32, frameFormat: u32, frameOptions: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).AddImageFrame)(self, data, length, width, height, stride, frameFormat, frameOptions)
    }



    /// `void endImageEncode ();`
    #[inline]
    pub unsafe fn EndImageEncode(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).EndImageEncode)(self, )
    }



    /// `[noscript] unsigned long getImageBufferUsed ();`
    #[inline]
    pub unsafe fn GetImageBufferUsed(&self, _retval: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetImageBufferUsed)(self, _retval)
    }



    /// `[noscript] charPtr getImageBuffer ();`
    #[inline]
    pub unsafe fn GetImageBuffer(&self, _retval: *mut *mut libc::c_char) -> ::nserror::nsresult {
        ((*self.vtable).GetImageBuffer)(self, _retval)
    }


}


