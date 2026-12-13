//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsISSLTokensCache.idl
//


/// `interface nsISSLTokensCache : nsISupports`
///

/// ```text
/// /**
///  * Scriptable entry point for mozilla::net::SSLTokensCache. Clears or removes
///  * TLS session resumption tokens (and, where noted, the NSS in-memory
    ///  * session cache) on behalf of JS callers such as the clear-data service and
///  * tests.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsISSLTokensCache {
    vtable: &'static nsISSLTokensCacheVTable,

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
// method for nsISSLTokensCache.
unsafe impl XpCom for nsISSLTokensCache {
    const IID: nsIID = nsID(0x2c9c9a2c, 0x9c1a, 0x4b6a,
        [0x9c, 0x1e, 0x6f, 0x8b, 0x0a, 0x4b, 0x8b, 0x1a]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsISSLTokensCache {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsISSLTokensCache.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsISSLTokensCacheCoerce {
    /// Cheaply cast a value of this type from a `nsISSLTokensCache`.
    fn coerce_from(v: &nsISSLTokensCache) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsISSLTokensCacheCoerce for nsISSLTokensCache {
    #[inline]
    fn coerce_from(v: &nsISSLTokensCache) -> &Self {
        v
    }
}

impl nsISSLTokensCache {
    /// Cast this `nsISSLTokensCache` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsISSLTokensCacheCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsISSLTokensCache {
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
impl<T: nsISupportsCoerce> nsISSLTokensCacheCoerce for T {
    #[inline]
    fn coerce_from(v: &nsISSLTokensCache) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsISSLTokensCache
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsISSLTokensCacheVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void clearSSLExternalAndInternalSessionCache (); */
    pub ClearSSLExternalAndInternalSessionCache: unsafe extern "system" fn (this: *const nsISSLTokensCache) -> ::nserror::nsresult,

    /* [implicit_jscontext] Promise asyncClearSSLExternalAndInternalSessionCache (); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub AsyncClearSSLExternalAndInternalSessionCache: *const ::libc::c_void,

    /* void removeSSLTokensByHostAndOriginAttributesPattern (in ACString aHost, in AString aPattern); */
    pub RemoveSSLTokensByHostAndOriginAttributesPattern: unsafe extern "system" fn (this: *const nsISSLTokensCache, aHost: *const ::nsstring::nsACString, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void removeSSLTokensBySiteAndOriginAttributesPattern (in ACString aSite, in AString aPattern); */
    pub RemoveSSLTokensBySiteAndOriginAttributesPattern: unsafe extern "system" fn (this: *const nsISSLTokensCache, aSite: *const ::nsstring::nsACString, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsISSLTokensCache {

    /// ```text
    /// /**
    ///    * Clears both the NSS in-memory session cache and all SSLTokensCache
    ///    * resumption tokens.
    ///    */
    /// ```
    ///

    /// `void clearSSLExternalAndInternalSessionCache ();`
    #[inline]
    pub unsafe fn ClearSSLExternalAndInternalSessionCache(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearSSLExternalAndInternalSessionCache)(self, )
    }


    /// ```text
    /// /**
    ///    * Same as clearSSLExternalAndInternalSessionCache(), but returns a promise
    ///    * that resolves once the caches have been cleared.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] Promise asyncClearSSLExternalAndInternalSessionCache ();`
    const _AsyncClearSSLExternalAndInternalSessionCache: () = ();

    /// ```text
    /// /**
    ///    * Remove TLS session resumption tokens matching the given
    ///    * OriginAttributesPattern (serialized as JSON). Used by the clear-data
    ///    * service to honour per-partition site-data clearing.
    ///    */
    /// ```
    ///

    /// `void removeSSLTokensByHostAndOriginAttributesPattern (in ACString aHost, in AString aPattern);`
    #[inline]
    pub unsafe fn RemoveSSLTokensByHostAndOriginAttributesPattern(&self, aHost: *const ::nsstring::nsACString, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).RemoveSSLTokensByHostAndOriginAttributesPattern)(self, aHost, aPattern)
    }



    /// `void removeSSLTokensBySiteAndOriginAttributesPattern (in ACString aSite, in AString aPattern);`
    #[inline]
    pub unsafe fn RemoveSSLTokensBySiteAndOriginAttributesPattern(&self, aSite: *const ::nsstring::nsACString, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).RemoveSSLTokensBySiteAndOriginAttributesPattern)(self, aSite, aPattern)
    }


}


