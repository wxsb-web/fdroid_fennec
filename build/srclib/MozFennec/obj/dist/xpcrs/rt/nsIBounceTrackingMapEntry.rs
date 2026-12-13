//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/bouncetrackingprotection/nsIBounceTrackingMapEntry.idl
//


/// `interface nsIBounceTrackingMapEntry : nsISupports`
///

/// ```text
/// /**
///  * This interface represents an entry in the global bounce tracker or user activation map.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBounceTrackingMapEntry {
    vtable: &'static nsIBounceTrackingMapEntryVTable,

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
// method for nsIBounceTrackingMapEntry.
unsafe impl XpCom for nsIBounceTrackingMapEntry {
    const IID: nsIID = nsID(0x51b0b5ae, 0x0ac2, 0x4a3c,
        [0x8c, 0x7e, 0x35, 0x23, 0xfa, 0x42, 0x88, 0x1b]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBounceTrackingMapEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBounceTrackingMapEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBounceTrackingMapEntryCoerce {
    /// Cheaply cast a value of this type from a `nsIBounceTrackingMapEntry`.
    fn coerce_from(v: &nsIBounceTrackingMapEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBounceTrackingMapEntryCoerce for nsIBounceTrackingMapEntry {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingMapEntry) -> &Self {
        v
    }
}

impl nsIBounceTrackingMapEntry {
    /// Cast this `nsIBounceTrackingMapEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBounceTrackingMapEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBounceTrackingMapEntry {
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
impl<T: nsISupportsCoerce> nsIBounceTrackingMapEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingMapEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBounceTrackingMapEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBounceTrackingMapEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString siteHost; */
    pub GetSiteHost: unsafe extern "system" fn (this: *const nsIBounceTrackingMapEntry, aSiteHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute PRTime timeStamp; */
    pub GetTimeStamp: unsafe extern "system" fn (this: *const nsIBounceTrackingMapEntry, aTimeStamp: *mut PRTime) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBounceTrackingMapEntry {


    /// `readonly attribute ACString siteHost;`
    #[inline]
    pub unsafe fn GetSiteHost(&self, aSiteHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetSiteHost)(self, aSiteHost)
    }



    /// `readonly attribute PRTime timeStamp;`
    #[inline]
    pub unsafe fn GetTimeStamp(&self, aTimeStamp: *mut PRTime) -> ::nserror::nsresult {
        ((*self.vtable).GetTimeStamp)(self, aTimeStamp)
    }


}


/// `interface nsIBounceTrackingPurgeEntry : nsIBounceTrackingMapEntry`
///

/// ```text
/// /**
///  * This interface represents an entry in the purged bounce trackers log.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBounceTrackingPurgeEntry {
    vtable: &'static nsIBounceTrackingPurgeEntryVTable,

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
// method for nsIBounceTrackingPurgeEntry.
unsafe impl XpCom for nsIBounceTrackingPurgeEntry {
    const IID: nsIID = nsID(0xdfed8adb, 0xc15c, 0x4e87,
        [0xac, 0x11, 0x71, 0x01, 0xab, 0x8b, 0xc7, 0xdd]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBounceTrackingPurgeEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBounceTrackingPurgeEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBounceTrackingPurgeEntryCoerce {
    /// Cheaply cast a value of this type from a `nsIBounceTrackingPurgeEntry`.
    fn coerce_from(v: &nsIBounceTrackingPurgeEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBounceTrackingPurgeEntryCoerce for nsIBounceTrackingPurgeEntry {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingPurgeEntry) -> &Self {
        v
    }
}

impl nsIBounceTrackingPurgeEntry {
    /// Cast this `nsIBounceTrackingPurgeEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBounceTrackingPurgeEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBounceTrackingPurgeEntry {
    type Target = nsIBounceTrackingMapEntry;
    #[inline]
    fn deref(&self) -> &nsIBounceTrackingMapEntry {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsIBounceTrackingMapEntryCoerce> nsIBounceTrackingPurgeEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBounceTrackingPurgeEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBounceTrackingPurgeEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBounceTrackingPurgeEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsIBounceTrackingMapEntryVTable,

    /* readonly attribute PRTime purgeTime; */
    pub GetPurgeTime: unsafe extern "system" fn (this: *const nsIBounceTrackingPurgeEntry, aPurgeTime: *mut PRTime) -> ::nserror::nsresult,

    /* readonly attribute nsIBounceTrackingRecord bounceTrackingRecord; */
    pub GetBounceTrackingRecord: unsafe extern "system" fn (this: *const nsIBounceTrackingPurgeEntry, aBounceTrackingRecord: *mut *const nsIBounceTrackingRecord) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBounceTrackingPurgeEntry {


    /// `readonly attribute PRTime purgeTime;`
    #[inline]
    pub unsafe fn GetPurgeTime(&self, aPurgeTime: *mut PRTime) -> ::nserror::nsresult {
        ((*self.vtable).GetPurgeTime)(self, aPurgeTime)
    }



    /// `readonly attribute nsIBounceTrackingRecord bounceTrackingRecord;`
    #[inline]
    pub unsafe fn GetBounceTrackingRecord(&self, aBounceTrackingRecord: *mut *const nsIBounceTrackingRecord) -> ::nserror::nsresult {
        ((*self.vtable).GetBounceTrackingRecord)(self, aBounceTrackingRecord)
    }


}


