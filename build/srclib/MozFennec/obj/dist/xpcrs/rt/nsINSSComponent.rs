//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/security/manager/ssl/nsINSSComponent.idl
//


/// `interface nsINSSComponent : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsINSSComponent {
    vtable: &'static nsINSSComponentVTable,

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
// method for nsINSSComponent.
unsafe impl XpCom for nsINSSComponent {
    const IID: nsIID = nsID(0xa0a8f52b, 0xea18, 0x4abc,
        [0xa3, 0xca, 0xec, 0xcf, 0x70, 0x4f, 0xfe, 0x63]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsINSSComponent {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsINSSComponent.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsINSSComponentCoerce {
    /// Cheaply cast a value of this type from a `nsINSSComponent`.
    fn coerce_from(v: &nsINSSComponent) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsINSSComponentCoerce for nsINSSComponent {
    #[inline]
    fn coerce_from(v: &nsINSSComponent) -> &Self {
        v
    }
}

impl nsINSSComponent {
    /// Cast this `nsINSSComponent` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsINSSComponentCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsINSSComponent {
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
impl<T: nsISupportsCoerce> nsINSSComponentCoerce for T {
    #[inline]
    fn coerce_from(v: &nsINSSComponent) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsINSSComponent
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsINSSComponentVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void clearTLSCacheAndCancelAllConnections (); */
    pub ClearTLSCacheAndCancelAllConnections: unsafe extern "system" fn (this: *const nsINSSComponent) -> ::nserror::nsresult,

    /* [noscript] boolean isCertTestBuiltInRoot (in Array<octet> cert); */
    pub IsCertTestBuiltInRoot: unsafe extern "system" fn (this: *const nsINSSComponent, cert: *const thin_vec::ThinVec<u8>, _retval: *mut bool) -> ::nserror::nsresult,

    /* Array<Array<octet>> getEnterpriseRoots (); */
    pub GetEnterpriseRoots: unsafe extern "system" fn (this: *const nsINSSComponent, _retval: *mut thin_vec::ThinVec<thin_vec::ThinVec<u8>>) -> ::nserror::nsresult,

    /* ACString getEnterpriseRootsPEM (); */
    pub GetEnterpriseRootsPEM: unsafe extern "system" fn (this: *const nsINSSComponent, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* Array<Array<octet>> getEnterpriseIntermediates (); */
    pub GetEnterpriseIntermediates: unsafe extern "system" fn (this: *const nsINSSComponent, _retval: *mut thin_vec::ThinVec<thin_vec::ThinVec<u8>>) -> ::nserror::nsresult,

    /* ACString getEnterpriseIntermediatesPEM (); */
    pub GetEnterpriseIntermediatesPEM: unsafe extern "system" fn (this: *const nsINSSComponent, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void addEnterpriseIntermediate (in Array<octet> intermediateBytes); */
    pub AddEnterpriseIntermediate: unsafe extern "system" fn (this: *const nsINSSComponent, intermediateBytes: *const thin_vec::ThinVec<u8>) -> ::nserror::nsresult,

    /* [noscript] void blockUntilLoadableCertsLoaded (); */
    pub BlockUntilLoadableCertsLoaded: unsafe extern "system" fn (this: *const nsINSSComponent) -> ::nserror::nsresult,

    /* [noscript] void issuerMatchesMitmCanary (in string certIssuer); */
    pub IssuerMatchesMitmCanary: unsafe extern "system" fn (this: *const nsINSSComponent, certIssuer: *const libc::c_char) -> ::nserror::nsresult,

    /* [noscript] SharedCertVerifierPtr getDefaultCertVerifier (); */
    /// Unable to generate binding because `native type mozilla::psm::SharedCertVerifier unsupported`
    pub GetDefaultCertVerifier: *const ::libc::c_void,

    /* readonly attribute nsISerialEventTarget nssTaskQueue; */
    pub GetNssTaskQueue: unsafe extern "system" fn (this: *const nsINSSComponent, aNssTaskQueue: *mut *const nsISerialEventTarget) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsINSSComponent {

    /// ```text
    /// /**
    ///    * When we log out of a PKCS#11 token, any TLS connections that may have
    ///    * involved a client certificate stored on that token must be closed. Since we
    ///    * don't have a fine-grained way to do this, we basically cancel everything.
    ///    * More speficially, this clears the TLS session cache and then
    ///    * cancels all network connections (strictly speaking, this last part is
        ///    * overzealous - we only need to cancel all https connections (see bug
            ///    * 1446645)).
    ///    */
    /// ```
    ///

    /// `void clearTLSCacheAndCancelAllConnections ();`
    #[inline]
    pub unsafe fn ClearTLSCacheAndCancelAllConnections(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearTLSCacheAndCancelAllConnections)(self, )
    }


    /// ```text
    /// /**
    ///    * Used to determine if the given certificate (represented as an array of
        ///    * bytes) is the certificate we use in tests to simulate a built-in root
    ///    * certificate. Returns false in non-debug builds.
    ///    */
    /// ```
    ///

    /// `[noscript] boolean isCertTestBuiltInRoot (in Array<octet> cert);`
    #[inline]
    pub unsafe fn IsCertTestBuiltInRoot(&self, cert: *const thin_vec::ThinVec<u8>, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsCertTestBuiltInRoot)(self, cert, _retval)
    }


    /// ```text
    /// /**
    ///    * If enabled by the preference "security.enterprise_roots.enabled", returns
    ///    * an array of arrays of bytes representing the imported enterprise root
    ///    * certificates (i.e. root certificates gleaned from the OS certificate
        ///    * store). Returns an empty array otherwise.
    ///    * Currently this is only implemented on Windows and MacOS X, so this
    ///    * function returns an empty array on all other platforms.
    ///    */
    /// ```
    ///

    /// `Array<Array<octet>> getEnterpriseRoots ();`
    #[inline]
    pub unsafe fn GetEnterpriseRoots(&self, _retval: *mut thin_vec::ThinVec<thin_vec::ThinVec<u8>>) -> ::nserror::nsresult {
        ((*self.vtable).GetEnterpriseRoots)(self, _retval)
    }



    /// `ACString getEnterpriseRootsPEM ();`
    #[inline]
    pub unsafe fn GetEnterpriseRootsPEM(&self, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetEnterpriseRootsPEM)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Similarly, but for intermediate certificates.
    ///    */
    /// ```
    ///

    /// `Array<Array<octet>> getEnterpriseIntermediates ();`
    #[inline]
    pub unsafe fn GetEnterpriseIntermediates(&self, _retval: *mut thin_vec::ThinVec<thin_vec::ThinVec<u8>>) -> ::nserror::nsresult {
        ((*self.vtable).GetEnterpriseIntermediates)(self, _retval)
    }



    /// `ACString getEnterpriseIntermediatesPEM ();`
    #[inline]
    pub unsafe fn GetEnterpriseIntermediatesPEM(&self, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetEnterpriseIntermediatesPEM)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Test utility for adding an intermediate certificate to the current set of
    ///    * imported enterprise intermediates, if any. Additions to the set made using
    ///    * this function will be cleared when the value of the preference
    ///    * "security.enterprise_roots.enabled" changes.
    ///    */
    /// ```
    ///

    /// `void addEnterpriseIntermediate (in Array<octet> intermediateBytes);`
    #[inline]
    pub unsafe fn AddEnterpriseIntermediate(&self, intermediateBytes: *const thin_vec::ThinVec<u8>) -> ::nserror::nsresult {
        ((*self.vtable).AddEnterpriseIntermediate)(self, intermediateBytes)
    }


    /// ```text
    /// /**
    ///    * For performance reasons, the builtin roots module is loaded on a background
    ///    * thread. When any code that depends on the builtin roots module runs, it
    ///    * must first wait for the module to be loaded.
    ///    */
    /// ```
    ///

    /// `[noscript] void blockUntilLoadableCertsLoaded ();`
    #[inline]
    pub unsafe fn BlockUntilLoadableCertsLoaded(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).BlockUntilLoadableCertsLoaded)(self, )
    }


    /// ```text
    /// /**
    ///    * Used to potentially detect when a user's internet connection is being
    ///    * intercepted. When doing an update ping, if certificate verification fails,
    ///    * we make a note of the issuer distinguished name of that certificate.
    ///    * If a subsequent certificate verification fails, we compare issuer
    ///    * distinguished names. If they match, something may be intercepting the
    ///    * user's traffic (if they don't match, the server is likely misconfigured).
    ///    * This function succeeds if the given DN matches the noted DN and fails
    ///    * otherwise (e.g. if the update ping never failed).
    ///    */
    /// ```
    ///

    /// `[noscript] void issuerMatchesMitmCanary (in string certIssuer);`
    #[inline]
    pub unsafe fn IssuerMatchesMitmCanary(&self, certIssuer: *const libc::c_char) -> ::nserror::nsresult {
        ((*self.vtable).IssuerMatchesMitmCanary)(self, certIssuer)
    }


    /// ```text
    /// /**
    ///    * Returns an already-adrefed handle to the currently configured shared
    ///    * certificate verifier.
    ///    */
    /// ```
    ///

    /// `[noscript] SharedCertVerifierPtr getDefaultCertVerifier ();`
    const _GetDefaultCertVerifier: () = ();

    /// ```text
    /// /**
    ///    * Provides a common background serial event target on which to do any
    ///    * operations that modify the NSS module DB.
    ///    * Only available from the main thread.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsISerialEventTarget nssTaskQueue;`
    #[inline]
    pub unsafe fn GetNssTaskQueue(&self, aNssTaskQueue: *mut *const nsISerialEventTarget) -> ::nserror::nsresult {
        ((*self.vtable).GetNssTaskQueue)(self, aNssTaskQueue)
    }


}


