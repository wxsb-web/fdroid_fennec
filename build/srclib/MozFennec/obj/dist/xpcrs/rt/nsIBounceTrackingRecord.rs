//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/bouncetrackingprotection/nsIBounceTrackingRecord.idl
//


/// `interface nsIBounceTrackingRecord : nsISupports`
///

/// ```text
/// /**
///  * This interface exposes the per-tab bounce tracking record that captures the
///  * redirect chain context for a navigation.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBounceTrackingRecord {
    vtable: &'static nsIBounceTrackingRecordVTable,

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
// method for nsIBounceTrackingRecord.
unsafe impl XpCom for nsIBounceTrackingRecord {
    const IID: nsIID = nsID(0xc4298ab7, 0xc0c0, 0x4fc7,
        [0x97, 0x7b, 0x8c, 0x8f, 0x9b, 0x6b, 0x72, 0x06]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBounceTrackingRecord {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBounceTrackingRecord.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBounceTrackingRecordCoerce {
    /// Cheaply cast a value of this type from a `nsIBounceTrackingRecord`.
    fn coerce_from(v: &nsIBounceTrackingRecord) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBounceTrackingRecordCoerce for nsIBounceTrackingRecord {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingRecord) -> &Self {
        v
    }
}

impl nsIBounceTrackingRecord {
    /// Cast this `nsIBounceTrackingRecord` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBounceTrackingRecordCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBounceTrackingRecord {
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
impl<T: nsISupportsCoerce> nsIBounceTrackingRecordCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingRecord) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBounceTrackingRecord
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBounceTrackingRecordVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString initialHost; */
    pub GetInitialHost: unsafe extern "system" fn (this: *const nsIBounceTrackingRecord, aInitialHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString finalHost; */
    pub GetFinalHost: unsafe extern "system" fn (this: *const nsIBounceTrackingRecord, aFinalHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute Array<ACString> bounceHosts; */
    pub GetBounceHosts: unsafe extern "system" fn (this: *const nsIBounceTrackingRecord, aBounceHosts: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBounceTrackingRecord {

    /// ```text
    /// /**
    ///      * The site the top level context was on when the extended navigation
    ///      * started, not the site which initiated it. Exempt from classification.
    ///      */
    /// ```
    ///

    /// `readonly attribute ACString initialHost;`
    #[inline]
    pub unsafe fn GetInitialHost(&self, aInitialHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetInitialHost)(self, aInitialHost)
    }



    /// `readonly attribute ACString finalHost;`
    #[inline]
    pub unsafe fn GetFinalHost(&self, aFinalHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetFinalHost)(self, aFinalHost)
    }



    /// `readonly attribute Array<ACString> bounceHosts;`
    #[inline]
    pub unsafe fn GetBounceHosts(&self, aBounceHosts: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult {
        ((*self.vtable).GetBounceHosts)(self, aBounceHosts)
    }


}


