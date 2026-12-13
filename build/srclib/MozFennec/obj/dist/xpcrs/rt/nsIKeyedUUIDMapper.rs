//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIKeyedUUIDMapper.idl
//


/// `interface nsIKeyedUUIDMapper : nsISupports`
///

/// ```text
/// /**
///  * Maps 53-bit integers to opaque UUID strings and back.
///  * (The actual type is a 64-bit integer, but JS cannot represent numbers with
    ///  * precision beyond MAX_SAFE_INTEGER, 2^53-1).
///  *
///  * Each integer maps to a unique UUID that reveals nothing about the
///  * original value to anyone who does not hold the key. Call init() once
///  * with a random 16-byte key, then use toUUID/fromUUID freely.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIKeyedUUIDMapper {
    vtable: &'static nsIKeyedUUIDMapperVTable,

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
// method for nsIKeyedUUIDMapper.
unsafe impl XpCom for nsIKeyedUUIDMapper {
    const IID: nsIID = nsID(0x424ecfce, 0x456d, 0x42ce,
        [0x8d, 0x22, 0xee, 0x93, 0x4f, 0x53, 0xa4, 0x3f]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIKeyedUUIDMapper {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIKeyedUUIDMapper.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIKeyedUUIDMapperCoerce {
    /// Cheaply cast a value of this type from a `nsIKeyedUUIDMapper`.
    fn coerce_from(v: &nsIKeyedUUIDMapper) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIKeyedUUIDMapperCoerce for nsIKeyedUUIDMapper {
    #[inline]
    fn coerce_from(v: &nsIKeyedUUIDMapper) -> &Self {
        v
    }
}

impl nsIKeyedUUIDMapper {
    /// Cast this `nsIKeyedUUIDMapper` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIKeyedUUIDMapperCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIKeyedUUIDMapper {
    type Target = nsISupports;
    #[inline]
    fn deref(&self) -> &nsISupports {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsISupportsCoerce> nsIKeyedUUIDMapperCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIKeyedUUIDMapper) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIKeyedUUIDMapper
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIKeyedUUIDMapperVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Array<uint8_t> generateKey (); */
    pub GenerateKey: unsafe extern "system" fn (this: *const nsIKeyedUUIDMapper, _retval: *mut thin_vec::ThinVec<u8>) -> ::nserror::nsresult,

    /* void init (in Array<uint8_t> aKey); */
    pub Init: unsafe extern "system" fn (this: *const nsIKeyedUUIDMapper, aKey: *const thin_vec::ThinVec<u8>) -> ::nserror::nsresult,

    /* AUTF8String toUUID (in unsigned long long aValue); */
    pub ToUUID: unsafe extern "system" fn (this: *const nsIKeyedUUIDMapper, aValue: u64, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* unsigned long long fromUUID (in AUTF8String aUUID); */
    pub FromUUID: unsafe extern "system" fn (this: *const nsIKeyedUUIDMapper, aUUID: *const ::nsstring::nsACString, _retval: *mut u64) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIKeyedUUIDMapper {

    /// ```text
    /// /**
    ///    * Generate a random 16-byte key suitable for use with init().
    ///    *
    ///    * This uses the OS's CSPRNG instead of NSS to avoid early initialization of
    ///    * NSS for callers at early browser startup (bug 2050882).
    ///    */
    /// ```
    ///

    /// `Array<uint8_t> generateKey ();`
    #[inline]
    pub unsafe fn GenerateKey(&self, _retval: *mut thin_vec::ThinVec<u8>) -> ::nserror::nsresult {
        ((*self.vtable).GenerateKey)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Initialize with a 16-byte key. May be called again to change the key.
    ///    * This may initialize NSS as needed.
    ///    *
    ///    * Throws NS_ERROR_INVALID_ARG if aKey is not 16 bytes.
    ///    */
    /// ```
    ///

    /// `void init (in Array<uint8_t> aKey);`
    #[inline]
    pub unsafe fn Init(&self, aKey: *const thin_vec::ThinVec<u8>) -> ::nserror::nsresult {
        ((*self.vtable).Init)(self, aKey)
    }


    /// ```text
    /// /**
    ///    * Throws NS_ERROR_INVALID_ARG if aValue is 2^53 or larger.
    ///    */
    /// ```
    ///

    /// `AUTF8String toUUID (in unsigned long long aValue);`
    #[inline]
    pub unsafe fn ToUUID(&self, aValue: u64, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ToUUID)(self, aValue, _retval)
    }


    /// ```text
    /// /**
    ///    * Throws NS_ERROR_INVALID_ARG if aUUID is not a valid UUID string,
    ///    * or not a value that fromUUID could have produced for the key,
    ///    * i.e. if the UUID maps to a number outside the 53-bit range.
    ///    */
    /// ```
    ///

    /// `unsigned long long fromUUID (in AUTF8String aUUID);`
    #[inline]
    pub unsafe fn FromUUID(&self, aUUID: *const ::nsstring::nsACString, _retval: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).FromUUID)(self, aUUID, _retval)
    }


}


