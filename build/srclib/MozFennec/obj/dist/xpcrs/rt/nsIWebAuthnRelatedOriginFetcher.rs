//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/webauthn/nsIWebAuthnRelatedOriginFetcher.idl
//


/// `interface nsIWebAuthnRelatedOriginCheckCallback : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebAuthnRelatedOriginCheckCallback {
    vtable: &'static nsIWebAuthnRelatedOriginCheckCallbackVTable,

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
// method for nsIWebAuthnRelatedOriginCheckCallback.
unsafe impl XpCom for nsIWebAuthnRelatedOriginCheckCallback {
    const IID: nsIID = nsID(0x06915a3a, 0x5f1b, 0x43cc,
        [0xa6, 0x92, 0x3e, 0x30, 0x58, 0xda, 0x22, 0x01]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebAuthnRelatedOriginCheckCallback {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebAuthnRelatedOriginCheckCallback.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebAuthnRelatedOriginCheckCallbackCoerce {
    /// Cheaply cast a value of this type from a `nsIWebAuthnRelatedOriginCheckCallback`.
    fn coerce_from(v: &nsIWebAuthnRelatedOriginCheckCallback) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebAuthnRelatedOriginCheckCallbackCoerce for nsIWebAuthnRelatedOriginCheckCallback {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRelatedOriginCheckCallback) -> &Self {
        v
    }
}

impl nsIWebAuthnRelatedOriginCheckCallback {
    /// Cast this `nsIWebAuthnRelatedOriginCheckCallback` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebAuthnRelatedOriginCheckCallbackCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebAuthnRelatedOriginCheckCallback {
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
impl<T: nsISupportsCoerce> nsIWebAuthnRelatedOriginCheckCallbackCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRelatedOriginCheckCallback) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebAuthnRelatedOriginCheckCallback
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebAuthnRelatedOriginCheckCallbackVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void resolved (); */
    pub Resolved: unsafe extern "system" fn (this: *const nsIWebAuthnRelatedOriginCheckCallback) -> ::nserror::nsresult,

    /* void rejected (); */
    pub Rejected: unsafe extern "system" fn (this: *const nsIWebAuthnRelatedOriginCheckCallback) -> ::nserror::nsresult,

    /* void userCancel (); */
    pub UserCancel: unsafe extern "system" fn (this: *const nsIWebAuthnRelatedOriginCheckCallback) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebAuthnRelatedOriginCheckCallback {


    /// `void resolved ();`
    #[inline]
    pub unsafe fn Resolved(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Resolved)(self, )
    }



    /// `void rejected ();`
    #[inline]
    pub unsafe fn Rejected(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Rejected)(self, )
    }



    /// `void userCancel ();`
    #[inline]
    pub unsafe fn UserCancel(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).UserCancel)(self, )
    }


}


/// `interface nsIWebAuthnRelatedOriginFetcher : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebAuthnRelatedOriginFetcher {
    vtable: &'static nsIWebAuthnRelatedOriginFetcherVTable,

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
// method for nsIWebAuthnRelatedOriginFetcher.
unsafe impl XpCom for nsIWebAuthnRelatedOriginFetcher {
    const IID: nsIID = nsID(0xcfa801b0, 0xb89d, 0x441c,
        [0xbe, 0xad, 0x9b, 0xa0, 0x8e, 0xbb, 0xd1, 0x07]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebAuthnRelatedOriginFetcher {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebAuthnRelatedOriginFetcher.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebAuthnRelatedOriginFetcherCoerce {
    /// Cheaply cast a value of this type from a `nsIWebAuthnRelatedOriginFetcher`.
    fn coerce_from(v: &nsIWebAuthnRelatedOriginFetcher) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebAuthnRelatedOriginFetcherCoerce for nsIWebAuthnRelatedOriginFetcher {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRelatedOriginFetcher) -> &Self {
        v
    }
}

impl nsIWebAuthnRelatedOriginFetcher {
    /// Cast this `nsIWebAuthnRelatedOriginFetcher` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebAuthnRelatedOriginFetcherCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebAuthnRelatedOriginFetcher {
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
impl<T: nsISupportsCoerce> nsIWebAuthnRelatedOriginFetcherCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRelatedOriginFetcher) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebAuthnRelatedOriginFetcher
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebAuthnRelatedOriginFetcherVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void checkRelatedOriginRequest (in WindowGlobalParent aManager, in ACString aRpId, in boolean aIsCreate, in boolean aShowPrompt, in nsIWebAuthnRelatedOriginCheckCallback aCallback); */
    pub CheckRelatedOriginRequest: unsafe extern "system" fn (this: *const nsIWebAuthnRelatedOriginFetcher, aManager: *const libc::c_void, aRpId: *const ::nsstring::nsACString, aIsCreate: bool, aShowPrompt: bool, aCallback: *const nsIWebAuthnRelatedOriginCheckCallback) -> ::nserror::nsresult,

    /* void cancel (); */
    pub Cancel: unsafe extern "system" fn (this: *const nsIWebAuthnRelatedOriginFetcher) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebAuthnRelatedOriginFetcher {

    pub const MODE_DISABLED: u32 = 0;


    pub const MODE_NO_PROMPT: u32 = 1;


    pub const MODE_PROMPT: u32 = 2;


    /// `void checkRelatedOriginRequest (in WindowGlobalParent aManager, in ACString aRpId, in boolean aIsCreate, in boolean aShowPrompt, in nsIWebAuthnRelatedOriginCheckCallback aCallback);`
    #[inline]
    pub unsafe fn CheckRelatedOriginRequest(&self, aManager: *const libc::c_void, aRpId: *const ::nsstring::nsACString, aIsCreate: bool, aShowPrompt: bool, aCallback: *const nsIWebAuthnRelatedOriginCheckCallback) -> ::nserror::nsresult {
        ((*self.vtable).CheckRelatedOriginRequest)(self, aManager, aRpId, aIsCreate, aShowPrompt, aCallback)
    }



    /// `void cancel ();`
    #[inline]
    pub unsafe fn Cancel(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Cancel)(self, )
    }


}


