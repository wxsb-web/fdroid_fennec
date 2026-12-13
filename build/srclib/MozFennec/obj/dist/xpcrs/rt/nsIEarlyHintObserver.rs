//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsIEarlyHintObserver.idl
//


/// `interface nsIEarlyHintObserver : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIEarlyHintObserver {
    vtable: &'static nsIEarlyHintObserverVTable,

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
// method for nsIEarlyHintObserver.
unsafe impl XpCom for nsIEarlyHintObserver {
    const IID: nsIID = nsID(0x97b6be6f, 0x283c, 0x45dd,
        [0x81, 0xa7, 0x4b, 0xb2, 0xd8, 0x7d, 0x42, 0xf8]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIEarlyHintObserver {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIEarlyHintObserver.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIEarlyHintObserverCoerce {
    /// Cheaply cast a value of this type from a `nsIEarlyHintObserver`.
    fn coerce_from(v: &nsIEarlyHintObserver) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIEarlyHintObserverCoerce for nsIEarlyHintObserver {
    #[inline]
    fn coerce_from(v: &nsIEarlyHintObserver) -> &Self {
        v
    }
}

impl nsIEarlyHintObserver {
    /// Cast this `nsIEarlyHintObserver` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIEarlyHintObserverCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIEarlyHintObserver {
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
impl<T: nsISupportsCoerce> nsIEarlyHintObserverCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIEarlyHintObserver) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIEarlyHintObserver
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIEarlyHintObserverVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void earlyHint (in ACString linkHeader, in ACString referrerPolicy, in ACString cspHeader, in ACString connectionAllowlistHeader); */
    pub EarlyHint: unsafe extern "system" fn (this: *const nsIEarlyHintObserver, linkHeader: *const ::nsstring::nsACString, referrerPolicy: *const ::nsstring::nsACString, cspHeader: *const ::nsstring::nsACString, connectionAllowlistHeader: *const ::nsstring::nsACString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIEarlyHintObserver {

    /// ```text
    /// /**
    ///    * This method is called when the transaction has early hint (i.e. the
        ///    * '103 Early Hint' informational response) headers.
    ///    */
    /// ```
    ///

    /// `void earlyHint (in ACString linkHeader, in ACString referrerPolicy, in ACString cspHeader, in ACString connectionAllowlistHeader);`
    #[inline]
    pub unsafe fn EarlyHint(&self, linkHeader: *const ::nsstring::nsACString, referrerPolicy: *const ::nsstring::nsACString, cspHeader: *const ::nsstring::nsACString, connectionAllowlistHeader: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).EarlyHint)(self, linkHeader, referrerPolicy, cspHeader, connectionAllowlistHeader)
    }


}


