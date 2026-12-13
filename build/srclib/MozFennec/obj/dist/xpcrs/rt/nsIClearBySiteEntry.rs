//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/cleardata/nsIClearBySiteEntry.idl
//


/// `interface nsIClearBySiteEntry : nsISupports`
///

/// ```text
/// /**
/// * This interface represents an entry to be cleared by site and
/// * OriginAttributesPattern.
/// */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIClearBySiteEntry {
    vtable: &'static nsIClearBySiteEntryVTable,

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
// method for nsIClearBySiteEntry.
unsafe impl XpCom for nsIClearBySiteEntry {
    const IID: nsIID = nsID(0xe50161b0, 0x3a69, 0x4ec0,
        [0xad, 0xd9, 0x64, 0x80, 0x85, 0x0b, 0x8a, 0x98]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIClearBySiteEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIClearBySiteEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIClearBySiteEntryCoerce {
    /// Cheaply cast a value of this type from a `nsIClearBySiteEntry`.
    fn coerce_from(v: &nsIClearBySiteEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIClearBySiteEntryCoerce for nsIClearBySiteEntry {
    #[inline]
    fn coerce_from(v: &nsIClearBySiteEntry) -> &Self {
        v
    }
}

impl nsIClearBySiteEntry {
    /// Cast this `nsIClearBySiteEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIClearBySiteEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIClearBySiteEntry {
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
impl<T: nsISupportsCoerce> nsIClearBySiteEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIClearBySiteEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIClearBySiteEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIClearBySiteEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* attribute ACString schemelessSite; */
    pub GetSchemelessSite: unsafe extern "system" fn (this: *const nsIClearBySiteEntry, aSchemelessSite: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute ACString schemelessSite; */
    pub SetSchemelessSite: unsafe extern "system" fn (this: *const nsIClearBySiteEntry, aSchemelessSite: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AString patternJSON; */
    pub GetPatternJSON: unsafe extern "system" fn (this: *const nsIClearBySiteEntry, aPatternJSON: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString patternJSON; */
    pub SetPatternJSON: unsafe extern "system" fn (this: *const nsIClearBySiteEntry, aPatternJSON: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIClearBySiteEntry {

    /// ```text
    /// /**
    ///    * The site to clear data for.
    ///    */
    /// ```
    ///

    /// `attribute ACString schemelessSite;`
    #[inline]
    pub unsafe fn GetSchemelessSite(&self, aSchemelessSite: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetSchemelessSite)(self, aSchemelessSite)
    }


    /// ```text
    /// /**
    ///    * The site to clear data for.
    ///    */
    /// ```
    ///

    /// `attribute ACString schemelessSite;`
    #[inline]
    pub unsafe fn SetSchemelessSite(&self, aSchemelessSite: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetSchemelessSite)(self, aSchemelessSite)
    }


    /// ```text
    /// /**
    ///    * The OriginAttributesPattern to match.
    ///    */
    /// ```
    ///

    /// `attribute AString patternJSON;`
    #[inline]
    pub unsafe fn GetPatternJSON(&self, aPatternJSON: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetPatternJSON)(self, aPatternJSON)
    }


    /// ```text
    /// /**
    ///    * The OriginAttributesPattern to match.
    ///    */
    /// ```
    ///

    /// `attribute AString patternJSON;`
    #[inline]
    pub unsafe fn SetPatternJSON(&self, aPatternJSON: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetPatternJSON)(self, aPatternJSON)
    }


}


