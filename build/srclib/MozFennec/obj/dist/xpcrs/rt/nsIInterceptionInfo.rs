//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIInterceptionInfo.idl
//


/// `interface nsIInterceptionInfo : nsISupports`
///

/// ```text
/// /**
///  * nsIInterceptionInfo is used to record the needed information of the
///  * InterceptedHttpChannel.
///  * This infomration need to be propagated to the new channel which created by
///  * FetchEvent.request or ServiceWorker NavigationPreload.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIInterceptionInfo {
    vtable: &'static nsIInterceptionInfoVTable,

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
// method for nsIInterceptionInfo.
unsafe impl XpCom for nsIInterceptionInfo {
    const IID: nsIID = nsID(0x8b9cd81f, 0x3cd1, 0x4f6a,
        [0x90, 0x86, 0x92, 0xa9, 0xbb, 0xf0, 0x55, 0xf4]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIInterceptionInfo {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIInterceptionInfo.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIInterceptionInfoCoerce {
    /// Cheaply cast a value of this type from a `nsIInterceptionInfo`.
    fn coerce_from(v: &nsIInterceptionInfo) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIInterceptionInfoCoerce for nsIInterceptionInfo {
    #[inline]
    fn coerce_from(v: &nsIInterceptionInfo) -> &Self {
        v
    }
}

impl nsIInterceptionInfo {
    /// Cast this `nsIInterceptionInfo` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIInterceptionInfoCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIInterceptionInfo {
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
impl<T: nsISupportsCoerce> nsIInterceptionInfoCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIInterceptionInfo) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIInterceptionInfo
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIInterceptionInfoVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [binaryname(TriggeringPrincipal),noscript,nostdcall,notxpcom] nsIPrincipal binaryTriggeringPrincipal (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub TriggeringPrincipal: *const ::libc::c_void,

    /* [binaryname(SetTriggeringPrincipal),noscript,nostdcall,notxpcom] void binarySetTriggeringPrincipal (in nsIPrincipal aPrincipal); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub SetTriggeringPrincipal: *const ::libc::c_void,

    /* [binaryname(ContentPolicyType),noscript,nostdcall,notxpcom] nsContentPolicyType binaryContentPolicyType (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub ContentPolicyType: *const ::libc::c_void,

    /* [binaryname(ExternalContentPolicyType),noscript,nostdcall,notxpcom] nsContentPolicyType binaryExternalContentPolicyType (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub ExternalContentPolicyType: *const ::libc::c_void,

    /* [binaryname(SetContentPolicyType),noscript,nostdcall,notxpcom] void binarySetContentPolicyType (in nsContentPolicyType aContentPolicyType); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub SetContentPolicyType: *const ::libc::c_void,

    /* [binaryname(RedirectChain),noscript,nostdcall,notxpcom] nsIRedirectHistoryEntryArray binaryRedirectChain (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub RedirectChain: *const ::libc::c_void,

    /* [binaryname(SetRedirectChain),noscript,nostdcall,notxpcom] void binarySetRedirectChain (in nsIRedirectHistoryEntryArray aRedirectChain); */
    /// Unable to generate binding because `native type const nsTArray<nsCOMPtr<nsIRedirectHistoryEntry>> unsupported`
    pub SetRedirectChain: *const ::libc::c_void,

    /* [binaryname(FromThirdParty),noscript,nostdcall,notxpcom] boolean binaryFromThirdParty (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub FromThirdParty: *const ::libc::c_void,

    /* [binaryname(SetFromThirdParty),noscript,nostdcall,notxpcom] void binarySetFromThirdParty (in boolean aFromThirdParty); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub SetFromThirdParty: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIInterceptionInfo {

    /// ```text
    /// /**
    ///    * InterceptedHttpChannel's triggering principal
    ///    */
    /// ```
    ///

    /// `[binaryname(TriggeringPrincipal),noscript,nostdcall,notxpcom] nsIPrincipal binaryTriggeringPrincipal ();`
    const _TriggeringPrincipal: () = ();


    /// `[binaryname(SetTriggeringPrincipal),noscript,nostdcall,notxpcom] void binarySetTriggeringPrincipal (in nsIPrincipal aPrincipal);`
    const _SetTriggeringPrincipal: () = ();

    /// ```text
    /// /**
    ///    * InterceptedHttpChannel's content policy type
    ///    */
    /// ```
    ///

    /// `[binaryname(ContentPolicyType),noscript,nostdcall,notxpcom] nsContentPolicyType binaryContentPolicyType ();`
    const _ContentPolicyType: () = ();


    /// `[binaryname(ExternalContentPolicyType),noscript,nostdcall,notxpcom] nsContentPolicyType binaryExternalContentPolicyType ();`
    const _ExternalContentPolicyType: () = ();


    /// `[binaryname(SetContentPolicyType),noscript,nostdcall,notxpcom] void binarySetContentPolicyType (in nsContentPolicyType aContentPolicyType);`
    const _SetContentPolicyType: () = ();

    /// ```text
    /// /**
    ///    * The InterceptedHttpChannel's redirect chain
    ///    */
    /// ```
    ///

    /// `[binaryname(RedirectChain),noscript,nostdcall,notxpcom] nsIRedirectHistoryEntryArray binaryRedirectChain ();`
    const _RedirectChain: () = ();


    /// `[binaryname(SetRedirectChain),noscript,nostdcall,notxpcom] void binarySetRedirectChain (in nsIRedirectHistoryEntryArray aRedirectChain);`
    const _SetRedirectChain: () = ();

    /// ```text
    /// /**
    ///    * The InterceptedHttpChannel is a third party channel or not.
    ///    */
    /// ```
    ///

    /// `[binaryname(FromThirdParty),noscript,nostdcall,notxpcom] boolean binaryFromThirdParty ();`
    const _FromThirdParty: () = ();


    /// `[binaryname(SetFromThirdParty),noscript,nostdcall,notxpcom] void binarySetFromThirdParty (in boolean aFromThirdParty);`
    const _SetFromThirdParty: () = ();

}


