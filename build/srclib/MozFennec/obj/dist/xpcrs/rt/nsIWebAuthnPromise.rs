//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/webauthn/nsIWebAuthnPromise.idl
//


/// `interface nsIWebAuthnRegisterPromise : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebAuthnRegisterPromise {
    vtable: &'static nsIWebAuthnRegisterPromiseVTable,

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
// method for nsIWebAuthnRegisterPromise.
unsafe impl XpCom for nsIWebAuthnRegisterPromise {
    const IID: nsIID = nsID(0x3c969aec, 0xe0e0, 0x4aa4,
        [0x94, 0x22, 0x39, 0x4b, 0x32, 0x1e, 0x69, 0x18]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebAuthnRegisterPromise {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebAuthnRegisterPromise.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebAuthnRegisterPromiseCoerce {
    /// Cheaply cast a value of this type from a `nsIWebAuthnRegisterPromise`.
    fn coerce_from(v: &nsIWebAuthnRegisterPromise) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebAuthnRegisterPromiseCoerce for nsIWebAuthnRegisterPromise {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRegisterPromise) -> &Self {
        v
    }
}

impl nsIWebAuthnRegisterPromise {
    /// Cast this `nsIWebAuthnRegisterPromise` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebAuthnRegisterPromiseCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// This interface is marked as [rust_sync], meaning it is safe to be transferred
// and used from multiple threads silmultaneously.  These override the default
// from the __nosync marker type allowng the type to be sent between threads.
unsafe impl Send for nsIWebAuthnRegisterPromise {}
unsafe impl Sync for nsIWebAuthnRegisterPromise {}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebAuthnRegisterPromise {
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
impl<T: nsISupportsCoerce> nsIWebAuthnRegisterPromiseCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnRegisterPromise) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebAuthnRegisterPromise
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebAuthnRegisterPromiseVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [noscript] void resolve (in nsIWebAuthnRegisterResult aResult); */
    pub Resolve: unsafe extern "system" fn (this: *const nsIWebAuthnRegisterPromise, aResult: *const nsIWebAuthnRegisterResult) -> ::nserror::nsresult,

    /* [noscript] void reject (in nsresult error); */
    pub Reject: unsafe extern "system" fn (this: *const nsIWebAuthnRegisterPromise, error: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebAuthnRegisterPromise {


    /// `[noscript] void resolve (in nsIWebAuthnRegisterResult aResult);`
    #[inline]
    pub unsafe fn Resolve(&self, aResult: *const nsIWebAuthnRegisterResult) -> ::nserror::nsresult {
        ((*self.vtable).Resolve)(self, aResult)
    }



    /// `[noscript] void reject (in nsresult error);`
    #[inline]
    pub unsafe fn Reject(&self, error: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).Reject)(self, error)
    }


}


/// `interface nsIWebAuthnSignPromise : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebAuthnSignPromise {
    vtable: &'static nsIWebAuthnSignPromiseVTable,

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
// method for nsIWebAuthnSignPromise.
unsafe impl XpCom for nsIWebAuthnSignPromise {
    const IID: nsIID = nsID(0x35e35bdc, 0x5369, 0x4bfe,
        [0x8d, 0x5c, 0xbd, 0xf7, 0xb7, 0x82, 0xb7, 0x35]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebAuthnSignPromise {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebAuthnSignPromise.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebAuthnSignPromiseCoerce {
    /// Cheaply cast a value of this type from a `nsIWebAuthnSignPromise`.
    fn coerce_from(v: &nsIWebAuthnSignPromise) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebAuthnSignPromiseCoerce for nsIWebAuthnSignPromise {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnSignPromise) -> &Self {
        v
    }
}

impl nsIWebAuthnSignPromise {
    /// Cast this `nsIWebAuthnSignPromise` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebAuthnSignPromiseCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// This interface is marked as [rust_sync], meaning it is safe to be transferred
// and used from multiple threads silmultaneously.  These override the default
// from the __nosync marker type allowng the type to be sent between threads.
unsafe impl Send for nsIWebAuthnSignPromise {}
unsafe impl Sync for nsIWebAuthnSignPromise {}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebAuthnSignPromise {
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
impl<T: nsISupportsCoerce> nsIWebAuthnSignPromiseCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnSignPromise) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebAuthnSignPromise
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebAuthnSignPromiseVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [noscript] void resolve (in nsIWebAuthnSignResult aResult); */
    pub Resolve: unsafe extern "system" fn (this: *const nsIWebAuthnSignPromise, aResult: *const nsIWebAuthnSignResult) -> ::nserror::nsresult,

    /* [noscript] void reject (in nsresult error); */
    pub Reject: unsafe extern "system" fn (this: *const nsIWebAuthnSignPromise, error: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebAuthnSignPromise {


    /// `[noscript] void resolve (in nsIWebAuthnSignResult aResult);`
    #[inline]
    pub unsafe fn Resolve(&self, aResult: *const nsIWebAuthnSignResult) -> ::nserror::nsresult {
        ((*self.vtable).Resolve)(self, aResult)
    }



    /// `[noscript] void reject (in nsresult error);`
    #[inline]
    pub unsafe fn Reject(&self, error: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).Reject)(self, error)
    }


}


/// `interface nsIWebAuthnAutoFillEntriesCallback : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebAuthnAutoFillEntriesCallback {
    vtable: &'static nsIWebAuthnAutoFillEntriesCallbackVTable,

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
// method for nsIWebAuthnAutoFillEntriesCallback.
unsafe impl XpCom for nsIWebAuthnAutoFillEntriesCallback {
    const IID: nsIID = nsID(0x8a4d4f7b, 0x7c39, 0x4f7e,
        [0x9a, 0xd5, 0x2f, 0x3c, 0x1d, 0x4a, 0x9b, 0x0c]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebAuthnAutoFillEntriesCallback {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebAuthnAutoFillEntriesCallback.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebAuthnAutoFillEntriesCallbackCoerce {
    /// Cheaply cast a value of this type from a `nsIWebAuthnAutoFillEntriesCallback`.
    fn coerce_from(v: &nsIWebAuthnAutoFillEntriesCallback) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebAuthnAutoFillEntriesCallbackCoerce for nsIWebAuthnAutoFillEntriesCallback {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnAutoFillEntriesCallback) -> &Self {
        v
    }
}

impl nsIWebAuthnAutoFillEntriesCallback {
    /// Cast this `nsIWebAuthnAutoFillEntriesCallback` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebAuthnAutoFillEntriesCallbackCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebAuthnAutoFillEntriesCallback {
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
impl<T: nsISupportsCoerce> nsIWebAuthnAutoFillEntriesCallbackCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebAuthnAutoFillEntriesCallback) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebAuthnAutoFillEntriesCallback
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebAuthnAutoFillEntriesCallbackVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void resolve (in Array<nsIWebAuthnAutoFillEntry> entries); */
    pub Resolve: unsafe extern "system" fn (this: *const nsIWebAuthnAutoFillEntriesCallback, entries: *const thin_vec::ThinVec<Option<RefPtr<nsIWebAuthnAutoFillEntry>>>) -> ::nserror::nsresult,

    /* void reject (in nsresult error); */
    pub Reject: unsafe extern "system" fn (this: *const nsIWebAuthnAutoFillEntriesCallback, error: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebAuthnAutoFillEntriesCallback {


    /// `void resolve (in Array<nsIWebAuthnAutoFillEntry> entries);`
    #[inline]
    pub unsafe fn Resolve(&self, entries: *const thin_vec::ThinVec<Option<RefPtr<nsIWebAuthnAutoFillEntry>>>) -> ::nserror::nsresult {
        ((*self.vtable).Resolve)(self, entries)
    }



    /// `void reject (in nsresult error);`
    #[inline]
    pub unsafe fn Reject(&self, error: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).Reject)(self, error)
    }


}


