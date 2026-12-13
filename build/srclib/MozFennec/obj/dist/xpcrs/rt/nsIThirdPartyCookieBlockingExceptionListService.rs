//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/cookie/nsIThirdPartyCookieBlockingExceptionListService.idl
//


/// `interface nsIThirdPartyCookieBlockingExceptionListService : nsISupports`
///

/// ```text
/// /**
///  * Helper for syncing remote exception lists for third-party cookie blocking.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIThirdPartyCookieBlockingExceptionListService {
    vtable: &'static nsIThirdPartyCookieBlockingExceptionListServiceVTable,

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
// method for nsIThirdPartyCookieBlockingExceptionListService.
unsafe impl XpCom for nsIThirdPartyCookieBlockingExceptionListService {
    const IID: nsIID = nsID(0x1ee0cc18, 0xc968, 0x4105,
        [0xa8, 0x95, 0xbd, 0xea, 0x08, 0xe1, 0x87, 0xeb]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIThirdPartyCookieBlockingExceptionListService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIThirdPartyCookieBlockingExceptionListService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIThirdPartyCookieBlockingExceptionListServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIThirdPartyCookieBlockingExceptionListService`.
    fn coerce_from(v: &nsIThirdPartyCookieBlockingExceptionListService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIThirdPartyCookieBlockingExceptionListServiceCoerce for nsIThirdPartyCookieBlockingExceptionListService {
    #[inline]
    fn coerce_from(v: &nsIThirdPartyCookieBlockingExceptionListService) -> &Self {
        v
    }
}

impl nsIThirdPartyCookieBlockingExceptionListService {
    /// Cast this `nsIThirdPartyCookieBlockingExceptionListService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIThirdPartyCookieBlockingExceptionListServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIThirdPartyCookieBlockingExceptionListService {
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
impl<T: nsISupportsCoerce> nsIThirdPartyCookieBlockingExceptionListServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIThirdPartyCookieBlockingExceptionListService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIThirdPartyCookieBlockingExceptionListService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIThirdPartyCookieBlockingExceptionListServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Promise init (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub Init: *const ::libc::c_void,

    /* void shutdown (); */
    pub Shutdown: unsafe extern "system" fn (this: *const nsIThirdPartyCookieBlockingExceptionListService) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIThirdPartyCookieBlockingExceptionListService {

    /// ```text
    /// /**
    ///      * Initialize the service and import exceptions.
    ///      * Resolves once the initial set of exceptions has been imported.
    ///      */
    /// ```
    ///

    /// `Promise init ();`
    const _Init: () = ();

    /// ```text
    /// /**
    ///      * Shutdown the service.
    ///      */
    /// ```
    ///

    /// `void shutdown ();`
    #[inline]
    pub unsafe fn Shutdown(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Shutdown)(self, )
    }


}


/// `interface nsIThirdPartyCookieExceptionEntry : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIThirdPartyCookieExceptionEntry {
    vtable: &'static nsIThirdPartyCookieExceptionEntryVTable,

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
// method for nsIThirdPartyCookieExceptionEntry.
unsafe impl XpCom for nsIThirdPartyCookieExceptionEntry {
    const IID: nsIID = nsID(0x8200e12c, 0x416c, 0x42eb,
        [0x8a, 0xf5, 0xdb, 0x97, 0x45, 0xd2, 0xe5, 0x27]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIThirdPartyCookieExceptionEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIThirdPartyCookieExceptionEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIThirdPartyCookieExceptionEntryCoerce {
    /// Cheaply cast a value of this type from a `nsIThirdPartyCookieExceptionEntry`.
    fn coerce_from(v: &nsIThirdPartyCookieExceptionEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIThirdPartyCookieExceptionEntryCoerce for nsIThirdPartyCookieExceptionEntry {
    #[inline]
    fn coerce_from(v: &nsIThirdPartyCookieExceptionEntry) -> &Self {
        v
    }
}

impl nsIThirdPartyCookieExceptionEntry {
    /// Cast this `nsIThirdPartyCookieExceptionEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIThirdPartyCookieExceptionEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIThirdPartyCookieExceptionEntry {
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
impl<T: nsISupportsCoerce> nsIThirdPartyCookieExceptionEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIThirdPartyCookieExceptionEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIThirdPartyCookieExceptionEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIThirdPartyCookieExceptionEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString firstPartySite; */
    pub GetFirstPartySite: unsafe extern "system" fn (this: *const nsIThirdPartyCookieExceptionEntry, aFirstPartySite: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString thirdPartySite; */
    pub GetThirdPartySite: unsafe extern "system" fn (this: *const nsIThirdPartyCookieExceptionEntry, aThirdPartySite: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* ACString serialize (); */
    pub Serialize: unsafe extern "system" fn (this: *const nsIThirdPartyCookieExceptionEntry, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIThirdPartyCookieExceptionEntry {


    /// `readonly attribute ACString firstPartySite;`
    #[inline]
    pub unsafe fn GetFirstPartySite(&self, aFirstPartySite: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetFirstPartySite)(self, aFirstPartySite)
    }



    /// `readonly attribute ACString thirdPartySite;`
    #[inline]
    pub unsafe fn GetThirdPartySite(&self, aThirdPartySite: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetThirdPartySite)(self, aThirdPartySite)
    }



    /// `ACString serialize ();`
    #[inline]
    pub unsafe fn Serialize(&self, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).Serialize)(self, _retval)
    }


}


