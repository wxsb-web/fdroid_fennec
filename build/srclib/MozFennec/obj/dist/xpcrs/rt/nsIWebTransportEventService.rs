//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/webtransport/nsIWebTransportEventService.idl
//


/// `interface nsIWebTransportEventListener : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebTransportEventListener {
    vtable: &'static nsIWebTransportEventListenerVTable,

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
// method for nsIWebTransportEventListener.
unsafe impl XpCom for nsIWebTransportEventListener {
    const IID: nsIID = nsID(0x5f34ad48, 0x92ec, 0x4684,
        [0xab, 0x08, 0x76, 0xf6, 0xea, 0xd9, 0x00, 0x8d]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebTransportEventListener {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebTransportEventListener.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebTransportEventListenerCoerce {
    /// Cheaply cast a value of this type from a `nsIWebTransportEventListener`.
    fn coerce_from(v: &nsIWebTransportEventListener) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebTransportEventListenerCoerce for nsIWebTransportEventListener {
    #[inline]
    fn coerce_from(v: &nsIWebTransportEventListener) -> &Self {
        v
    }
}

impl nsIWebTransportEventListener {
    /// Cast this `nsIWebTransportEventListener` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebTransportEventListenerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebTransportEventListener {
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
impl<T: nsISupportsCoerce> nsIWebTransportEventListenerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebTransportEventListener) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebTransportEventListener
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebTransportEventListenerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [must_use] void webTransportSessionCreated (in uint64_t aHttpChannelId); */
    pub WebTransportSessionCreated: unsafe extern "system" fn (this: *const nsIWebTransportEventListener, aHttpChannelId: u64) -> ::nserror::nsresult,

    /* [must_use] void webTransportSessionClosed (in uint64_t aHttpChannelId, in unsigned short aCode, in AString aReason); */
    pub WebTransportSessionClosed: unsafe extern "system" fn (this: *const nsIWebTransportEventListener, aHttpChannelId: u64, aCode: u16, aReason: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebTransportEventListener {


    /// `[must_use] void webTransportSessionCreated (in uint64_t aHttpChannelId);`
    #[inline]
    pub unsafe fn WebTransportSessionCreated(&self, aHttpChannelId: u64) -> ::nserror::nsresult {
        ((*self.vtable).WebTransportSessionCreated)(self, aHttpChannelId)
    }



    /// `[must_use] void webTransportSessionClosed (in uint64_t aHttpChannelId, in unsigned short aCode, in AString aReason);`
    #[inline]
    pub unsafe fn WebTransportSessionClosed(&self, aHttpChannelId: u64, aCode: u16, aReason: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).WebTransportSessionClosed)(self, aHttpChannelId, aCode, aReason)
    }


}


/// `interface nsIWebTransportEventService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWebTransportEventService {
    vtable: &'static nsIWebTransportEventServiceVTable,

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
// method for nsIWebTransportEventService.
unsafe impl XpCom for nsIWebTransportEventService {
    const IID: nsIID = nsID(0x0907d7d4, 0x351b, 0x4513,
        [0xa2, 0xd9, 0xf6, 0xe6, 0x46, 0x7d, 0x59, 0xec]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWebTransportEventService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWebTransportEventService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWebTransportEventServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIWebTransportEventService`.
    fn coerce_from(v: &nsIWebTransportEventService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWebTransportEventServiceCoerce for nsIWebTransportEventService {
    #[inline]
    fn coerce_from(v: &nsIWebTransportEventService) -> &Self {
        v
    }
}

impl nsIWebTransportEventService {
    /// Cast this `nsIWebTransportEventService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWebTransportEventServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWebTransportEventService {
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
impl<T: nsISupportsCoerce> nsIWebTransportEventServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWebTransportEventService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWebTransportEventService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWebTransportEventServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [must_use] void addListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener); */
    pub AddListener: unsafe extern "system" fn (this: *const nsIWebTransportEventService, aInnerWindowID: u64, aListener: *const nsIWebTransportEventListener) -> ::nserror::nsresult,

    /* [must_use] void removeListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener); */
    pub RemoveListener: unsafe extern "system" fn (this: *const nsIWebTransportEventService, aInnerWindowID: u64, aListener: *const nsIWebTransportEventListener) -> ::nserror::nsresult,

    /* [must_use] boolean hasListenerFor (in unsigned long long aInnerWindowID); */
    pub HasListenerFor: unsafe extern "system" fn (this: *const nsIWebTransportEventService, aInnerWindowID: u64, _retval: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWebTransportEventService {


    /// `[must_use] void addListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener);`
    #[inline]
    pub unsafe fn AddListener(&self, aInnerWindowID: u64, aListener: *const nsIWebTransportEventListener) -> ::nserror::nsresult {
        ((*self.vtable).AddListener)(self, aInnerWindowID, aListener)
    }



    /// `[must_use] void removeListener (in unsigned long long aInnerWindowID, in nsIWebTransportEventListener aListener);`
    #[inline]
    pub unsafe fn RemoveListener(&self, aInnerWindowID: u64, aListener: *const nsIWebTransportEventListener) -> ::nserror::nsresult {
        ((*self.vtable).RemoveListener)(self, aInnerWindowID, aListener)
    }



    /// `[must_use] boolean hasListenerFor (in unsigned long long aInnerWindowID);`
    #[inline]
    pub unsafe fn HasListenerFor(&self, aInnerWindowID: u64, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).HasListenerFor)(self, aInnerWindowID, _retval)
    }


}


