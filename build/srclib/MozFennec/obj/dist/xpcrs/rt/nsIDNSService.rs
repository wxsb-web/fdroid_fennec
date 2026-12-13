//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/dns/nsIDNSService.idl
//


/// `interface nsIDNSService : nsISupports`
///

/// ```text
/// /**
///  * nsIDNSService
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIDNSService {
    vtable: &'static nsIDNSServiceVTable,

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
// method for nsIDNSService.
unsafe impl XpCom for nsIDNSService {
    const IID: nsIID = nsID(0xde5642c6, 0x61fc, 0x4fcf,
        [0x9a, 0x47, 0x03, 0x22, 0x6b, 0x0d, 0x4e, 0x21]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIDNSService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIDNSService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIDNSServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIDNSService`.
    fn coerce_from(v: &nsIDNSService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIDNSServiceCoerce for nsIDNSService {
    #[inline]
    fn coerce_from(v: &nsIDNSService) -> &Self {
        v
    }
}

impl nsIDNSService {
    /// Cast this `nsIDNSService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIDNSServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIDNSService {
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
impl<T: nsISupportsCoerce> nsIDNSServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIDNSService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIDNSService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIDNSServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [implicit_jscontext,optional_argc] nsICancelable asyncResolve (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aInfo, in nsIDNSListener aListener, in nsIEventTarget aListenerTarget, [optional] in jsval aOriginAttributes); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub AsyncResolve: *const ::libc::c_void,

    /* [notxpcom] nsresult asyncResolveNative (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aInfo, in nsIDNSListener aListener, in nsIEventTarget aListenerTarget, in OriginAttributes aOriginAttributes, out nsICancelable aResult); */
    /// Unable to generate binding because `native type const mozilla::OriginAttributes unsupported`
    pub AsyncResolveNative: *const ::libc::c_void,

    /* nsIDNSAdditionalInfo newAdditionalInfo (in AUTF8String aTrrURL, in int32_t aPort); */
    pub NewAdditionalInfo: unsafe extern "system" fn (this: *const nsIDNSService, aTrrURL: *const ::nsstring::nsACString, aPort: i32, _retval: *mut *const nsIDNSAdditionalInfo) -> ::nserror::nsresult,

    /* [implicit_jscontext,optional_argc] void cancelAsyncResolve (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aResolver, in nsIDNSListener aListener, in nsresult aReason, [optional] in jsval aOriginAttributes); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub CancelAsyncResolve: *const ::libc::c_void,

    /* [notxpcom] nsresult cancelAsyncResolveNative (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aResolver, in nsIDNSListener aListener, in nsresult aReason, in OriginAttributes aOriginAttributes); */
    /// Unable to generate binding because `native type const mozilla::OriginAttributes unsupported`
    pub CancelAsyncResolveNative: *const ::libc::c_void,

    /* [notxpcom] nsresult resolveNative (in AUTF8String aHostName, in nsIDNSService_DNSFlags aFlags, in OriginAttributes aOriginAttributes, out nsIDNSRecord aResult); */
    /// Unable to generate binding because `native type const mozilla::OriginAttributes unsupported`
    pub ResolveNative: *const ::libc::c_void,

    /* [noscript] void getDNSCacheEntries (in EntriesArray args); */
    /// Unable to generate binding because `native type nsTArray<mozilla::net::DNSCacheEntries> unsupported`
    pub GetDNSCacheEntries: *const ::libc::c_void,

    /* void clearCache (in boolean aTrrToo); */
    pub ClearCache: unsafe extern "system" fn (this: *const nsIDNSService, aTrrToo: bool) -> ::nserror::nsresult,

    /* void reloadParentalControlEnabled (); */
    pub ReloadParentalControlEnabled: unsafe extern "system" fn (this: *const nsIDNSService) -> ::nserror::nsresult,

    /* void setDetectedTrrURI (in AUTF8String aURI); */
    pub SetDetectedTrrURI: unsafe extern "system" fn (this: *const nsIDNSService, aURI: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void setHeuristicDetectionResult (in nsITRRSkipReason_value value); */
    pub SetHeuristicDetectionResult: unsafe extern "system" fn (this: *const nsIDNSService, value: u32) -> ::nserror::nsresult,

    /* readonly attribute nsITRRSkipReason_value heuristicDetectionResult; */
    pub GetHeuristicDetectionResult: unsafe extern "system" fn (this: *const nsIDNSService, aHeuristicDetectionResult: *mut u32) -> ::nserror::nsresult,

    /* ACString getTRRSkipReasonName (in nsITRRSkipReason_value value); */
    pub GetTRRSkipReasonName: unsafe extern "system" fn (this: *const nsIDNSService, value: u32, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute nsresult lastConfirmationStatus; */
    pub GetLastConfirmationStatus: unsafe extern "system" fn (this: *const nsIDNSService, aLastConfirmationStatus: *mut nserror::nsresult) -> ::nserror::nsresult,

    /* readonly attribute nsITRRSkipReason_value lastConfirmationSkipReason; */
    pub GetLastConfirmationSkipReason: unsafe extern "system" fn (this: *const nsIDNSService, aLastConfirmationSkipReason: *mut u32) -> ::nserror::nsresult,

    /* [noscript] void ReportFailedSVCDomainName (in ACString aOwnerName, in ACString aSVCDomainName); */
    pub ReportFailedSVCDomainName: unsafe extern "system" fn (this: *const nsIDNSService, aOwnerName: *const ::nsstring::nsACString, aSVCDomainName: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [noscript] boolean IsSVCDomainNameFailed (in ACString aOwnerName, in ACString aSVCDomainName); */
    pub IsSVCDomainNameFailed: unsafe extern "system" fn (this: *const nsIDNSService, aOwnerName: *const ::nsstring::nsACString, aSVCDomainName: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult,

    /* [noscript] void ResetExcludedSVCDomainName (in ACString aOwnerName); */
    pub ResetExcludedSVCDomainName: unsafe extern "system" fn (this: *const nsIDNSService, aOwnerName: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute AUTF8String currentTrrURI; */
    pub GetCurrentTrrURI: unsafe extern "system" fn (this: *const nsIDNSService, aCurrentTrrURI: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute nsIDNSService_ResolverMode currentTrrMode; */
    pub GetCurrentTrrMode: unsafe extern "system" fn (this: *const nsIDNSService, aCurrentTrrMode: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute unsigned long currentTrrConfirmationState; */
    pub GetCurrentTrrConfirmationState: unsafe extern "system" fn (this: *const nsIDNSService, aCurrentTrrConfirmationState: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute AUTF8String myHostName; */
    pub GetMyHostName: unsafe extern "system" fn (this: *const nsIDNSService, aMyHostName: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString trrDomain; */
    pub GetTrrDomain: unsafe extern "system" fn (this: *const nsIDNSService, aTrrDomain: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString TRRDomainKey; */
    pub GetTRRDomainKey: unsafe extern "system" fn (this: *const nsIDNSService, aTRRDomainKey: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void setHttp3FirstForServer (in AUTF8String aServer, in boolean aEnabled); */
    pub SetHttp3FirstForServer: unsafe extern "system" fn (this: *const nsIDNSService, aServer: *const ::nsstring::nsACString, aEnabled: bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIDNSService {

    pub const RESOLVE_TYPE_DEFAULT: u16 = 0;


    pub const RESOLVE_TYPE_TXT: u16 = 16;


    pub const RESOLVE_TYPE_HTTPSSVC: u16 = 65;


    pub const MODE_NATIVEONLY: u32 = 0;


    pub const MODE_RESERVED1: u32 = 1;


    pub const MODE_TRRFIRST: u32 = 2;


    pub const MODE_TRRONLY: u32 = 3;


    pub const MODE_RESERVED4: u32 = 4;


    pub const MODE_TRROFF: u32 = 5;


    pub const RESOLVE_DEFAULT_FLAGS: u32 = 0;


    pub const RESOLVE_BYPASS_CACHE: u32 = 1;


    pub const RESOLVE_CANONICAL_NAME: u32 = 2;


    pub const RESOLVE_PRIORITY_MEDIUM: u32 = 4;


    pub const RESOLVE_PRIORITY_LOW: u32 = 8;


    pub const RESOLVE_SPECULATE: u32 = 16;


    pub const RESOLVE_DISABLE_IPV6: u32 = 32;


    pub const RESOLVE_OFFLINE: u32 = 64;


    pub const RESOLVE_DISABLE_IPV4: u32 = 128;


    pub const RESOLVE_ALLOW_NAME_COLLISION: u32 = 256;


    pub const RESOLVE_DISABLE_TRR: u32 = 512;


    pub const RESOLVE_REFRESH_CACHE: u32 = 1024;


    pub const RESOLVE_TRR_MODE_MASK: u32 = 6144;


    pub const RESOLVE_TRR_DISABLED_MODE: u32 = 2048;


    pub const RESOLVE_IGNORE_SOCKS_DNS: u32 = 8192;


    pub const RESOLVE_IP_HINT: u32 = 16384;


    pub const RESOLVE_REFRESH_NEGATIVE_CACHE: u32 = 32768;


    pub const RESOLVE_WANT_RECORD_ON_ERROR: u32 = 65536;


    pub const RESOLVE_DISABLE_NATIVE_HTTPS_QUERY: u32 = 131072;


    pub const RESOLVE_CREATE_MOCK_HTTPS_RR: u32 = 262144;


    pub const ALL_DNSFLAGS_BITS: u32 = 524287;


    pub const CONFIRM_OFF: u8 = 0;


    pub const CONFIRM_TRYING_OK: u8 = 1;


    pub const CONFIRM_OK: u8 = 2;


    pub const CONFIRM_FAILED: u8 = 3;


    pub const CONFIRM_TRYING_FAILED: u8 = 4;


    pub const CONFIRM_DISABLED: u8 = 5;

    /// ```text
    /// /**
    ///      * kicks off an asynchronous host lookup.
    ///      *
    ///      * @param aHostName
    ///      *        the hostname or IP-address-literal to resolve.
    ///      * @param aType
    ///      *        one of RESOLVE_TYPE_*.
    ///      * @param aFlags
    ///      *        a bitwise OR of the RESOLVE_ prefixed constants defined below.
    ///      * @param aInfo
    ///      *        a AdditionalInfo object that holds information about:
    ///      *         - the resolver to be used such as TRR URL
    ///      *         - the port number that could be used to construct a QNAME
    ///      *           for HTTPS RR
    ///      *        If null we use the default configuration.
    ///      * @param aListener
    ///      *        the listener to be notified when the result is available.
    ///      * @param aListenerTarget
    ///      *        optional parameter (may be null).  if non-null, this parameter
    ///      *        specifies the nsIEventTarget of the thread on which the
    ///      *        listener's onLookupComplete should be called.  however, if this
    ///      *        parameter is null, then onLookupComplete will be called on an
    ///      *        unspecified thread (possibly recursively).
    ///      * @param aOriginAttributes
    ///      *        the originAttribute for this resolving, the DNS cache will be
    ///      *        separated according to this originAttributes. This attribute is
    ///      *        optional to avoid breaking add-ons.
    ///      *
    ///      * @return An object that can be used to cancel the host lookup.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext,optional_argc] nsICancelable asyncResolve (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aInfo, in nsIDNSListener aListener, in nsIEventTarget aListenerTarget, [optional] in jsval aOriginAttributes);`
    const _AsyncResolve: () = ();


    /// `[notxpcom] nsresult asyncResolveNative (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aInfo, in nsIDNSListener aListener, in nsIEventTarget aListenerTarget, in OriginAttributes aOriginAttributes, out nsICancelable aResult);`
    const _AsyncResolveNative: () = ();

    /// ```text
    /// /**
    ///      * Returns a new nsIDNSAdditionalInfo object containing the URL we pass to it.
    ///      */
    /// ```
    ///

    /// `nsIDNSAdditionalInfo newAdditionalInfo (in AUTF8String aTrrURL, in int32_t aPort);`
    #[inline]
    pub unsafe fn NewAdditionalInfo(&self, aTrrURL: *const ::nsstring::nsACString, aPort: i32, _retval: *mut *const nsIDNSAdditionalInfo) -> ::nserror::nsresult {
        ((*self.vtable).NewAdditionalInfo)(self, aTrrURL, aPort, _retval)
    }


    /// ```text
    /// /**
    ///      * Attempts to cancel a previously requested async DNS lookup
    ///      *
    ///      * @param aHostName
    ///      *        the hostname or IP-address-literal to resolve.
    ///      * @param aType
    ///      *        one of RESOLVE_TYPE_*.
    ///      * @param aFlags
    ///      *        a bitwise OR of the RESOLVE_ prefixed constants defined below.
    ///      * @param aInfo
    ///      *        a AdditionalInfo object that holds information about:
    ///      *         - the resolver to be used such as TRR URL
    ///      *         - the port number that could be used to construct a QNAME
    ///      *           for HTTPS RR
    ///      *        If null we use the default configuration.
    ///      * @param aListener
    ///      *        the original listener which was to be notified about the host lookup
    ///      *        result - used to match request information to requestor.
    ///      * @param aReason
    ///      *        nsresult reason for the cancellation
    ///      * @param aOriginAttributes
    ///      *        the originAttribute for this resolving. This attribute is optional
    ///      *        to avoid breaking add-ons.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext,optional_argc] void cancelAsyncResolve (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aResolver, in nsIDNSListener aListener, in nsresult aReason, [optional] in jsval aOriginAttributes);`
    const _CancelAsyncResolve: () = ();


    /// `[notxpcom] nsresult cancelAsyncResolveNative (in AUTF8String aHostName, in nsIDNSService_ResolveType aType, in nsIDNSService_DNSFlags aFlags, in nsIDNSAdditionalInfo aResolver, in nsIDNSListener aListener, in nsresult aReason, in OriginAttributes aOriginAttributes);`
    const _CancelAsyncResolveNative: () = ();

    /// ```text
    /// /**
    ///      * Called to synchronously resolve a hostname. Deliberately not scriptable:
    ///      * callers wanting a hostname resolved should use asyncResolve.
    ///      *
    ///      * Since this may block the calling thread for a long period of time it may
    ///      * not be used from the main thread, unless RESOLVE_OFFLINE is set, in which
    ///      * case only literals and cached entries are consulted and nothing blocks.
    ///      *
    ///      * @param aHostName
    ///      *        the hostname or IP-address-literal to resolve.
    ///      * @param aFlags
    ///      *        a bitwise OR of the RESOLVE_ prefixed constants defined below.
    ///      * @param aOriginAttributes
    ///      *        the originAttribute for this resolving, the DNS cache will be
    ///      *        separated according to this originAttributes.
    ///      * @param aResult
    ///      *        DNS record corresponding to the given hostname.
    ///      *
    ///      * @return NS_ERROR_UNKNOWN_HOST if the host could not be resolved, or
    ///      *         NS_ERROR_NOT_AVAILABLE when used from the main thread without
    ///      *         RESOLVE_OFFLINE.
    ///      */
    /// ```
    ///

    /// `[notxpcom] nsresult resolveNative (in AUTF8String aHostName, in nsIDNSService_DNSFlags aFlags, in OriginAttributes aOriginAttributes, out nsIDNSRecord aResult);`
    const _ResolveNative: () = ();

    /// ```text
    /// /**
    ///      * The method takes a pointer to an nsTArray
    ///      * and fills it with cache entry data
    ///      * Called by the networking dashboard
    ///      */
    /// ```
    ///

    /// `[noscript] void getDNSCacheEntries (in EntriesArray args);`
    const _GetDNSCacheEntries: () = ();

    /// ```text
    /// /**
    ///      * Clears the DNS cache.
    ///      * @param aTrrToo
    ///      *        If true we will clear TRR cached entries too. Since these
    ///      *        are resolved remotely it's not necessary to clear them when
    ///      *        the network status changes, but it's sometimes useful to do so
    ///      *        for tests or other situations.
    ///      */
    /// ```
    ///

    /// `void clearCache (in boolean aTrrToo);`
    #[inline]
    pub unsafe fn ClearCache(&self, aTrrToo: bool) -> ::nserror::nsresult {
        ((*self.vtable).ClearCache)(self, aTrrToo)
    }


    /// ```text
    /// /**
    ///      * The method is used only for test purpose. We use this to recheck if
    ///      * parental control is enabled or not.
    ///      */
    /// ```
    ///

    /// `void reloadParentalControlEnabled ();`
    #[inline]
    pub unsafe fn ReloadParentalControlEnabled(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ReloadParentalControlEnabled)(self, )
    }


    /// ```text
    /// /**
    ///      * Notifies the TRR service of a TRR that was automatically detected based
    ///      * on network preferences.
    ///      */
    /// ```
    ///

    /// `void setDetectedTrrURI (in AUTF8String aURI);`
    #[inline]
    pub unsafe fn SetDetectedTrrURI(&self, aURI: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetDetectedTrrURI)(self, aURI)
    }


    /// ```text
    /// /**
    ///      * Stores the result of the TRR heuristic detection.
    ///      * Will be TRR_OK if no heuristics failed.
    ///      */
    /// ```
    ///

    /// `void setHeuristicDetectionResult (in nsITRRSkipReason_value value);`
    #[inline]
    pub unsafe fn SetHeuristicDetectionResult(&self, value: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetHeuristicDetectionResult)(self, value)
    }


    /// ```text
    /// /**
    ///      * Returns the result of the last TRR heuristic detection.
    ///      * Will be TRR_OK if no heuristics failed.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsITRRSkipReason_value heuristicDetectionResult;`
    #[inline]
    pub unsafe fn GetHeuristicDetectionResult(&self, aHeuristicDetectionResult: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetHeuristicDetectionResult)(self, aHeuristicDetectionResult)
    }



    /// `ACString getTRRSkipReasonName (in nsITRRSkipReason_value value);`
    #[inline]
    pub unsafe fn GetTRRSkipReasonName(&self, value: u32, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetTRRSkipReasonName)(self, value, _retval)
    }


    /// ```text
    /// /**
    ///      * The channel status of the last TRR confirmation attempt.
    ///      * In strict mode it reflects the channel status of the last TRR request.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsresult lastConfirmationStatus;`
    #[inline]
    pub unsafe fn GetLastConfirmationStatus(&self, aLastConfirmationStatus: *mut nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).GetLastConfirmationStatus)(self, aLastConfirmationStatus)
    }


    /// ```text
    /// /**
    ///      * The TRR skip reason of the last TRR confirmation attempt.
    ///      * In strict mode it reflects the TRR skip reason of the last TRR request.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsITRRSkipReason_value lastConfirmationSkipReason;`
    #[inline]
    pub unsafe fn GetLastConfirmationSkipReason(&self, aLastConfirmationSkipReason: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetLastConfirmationSkipReason)(self, aLastConfirmationSkipReason)
    }


    /// ```text
    /// /**
    ///      * Notifies the DNS service that we failed to connect to this alternative
    ///      * endpoint.
    ///      * @param aOwnerName
    ///      *        The owner name of this HTTPS RRs.
    ///      * @param aSVCDomainName
    ///      *        The domain name of this alternative endpoint.
    ///      */
    /// ```
    ///

    /// `[noscript] void ReportFailedSVCDomainName (in ACString aOwnerName, in ACString aSVCDomainName);`
    #[inline]
    pub unsafe fn ReportFailedSVCDomainName(&self, aOwnerName: *const ::nsstring::nsACString, aSVCDomainName: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ReportFailedSVCDomainName)(self, aOwnerName, aSVCDomainName)
    }


    /// ```text
    /// /**
    ///      * Check if the given domain name was failed to connect to before.
    ///      * @param aOwnerName
    ///      *        The owner name of this HTTPS RRs.
    ///      * @param aSVCDomainName
    ///      *        The domain name of this alternative endpoint.
    ///      */
    /// ```
    ///

    /// `[noscript] boolean IsSVCDomainNameFailed (in ACString aOwnerName, in ACString aSVCDomainName);`
    #[inline]
    pub unsafe fn IsSVCDomainNameFailed(&self, aOwnerName: *const ::nsstring::nsACString, aSVCDomainName: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsSVCDomainNameFailed)(self, aOwnerName, aSVCDomainName, _retval)
    }


    /// ```text
    /// /**
    ///      * Reset the exclusion list.
    ///      * @param aOwnerName
    ///      *        The owner name of this HTTPS RRs.
    ///      */
    /// ```
    ///

    /// `[noscript] void ResetExcludedSVCDomainName (in ACString aOwnerName);`
    #[inline]
    pub unsafe fn ResetExcludedSVCDomainName(&self, aOwnerName: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ResetExcludedSVCDomainName)(self, aOwnerName)
    }


    /// ```text
    /// /**
    ///      * Returns a string containing the URI currently used by the TRR service.
    ///      */
    /// ```
    ///

    /// `readonly attribute AUTF8String currentTrrURI;`
    #[inline]
    pub unsafe fn GetCurrentTrrURI(&self, aCurrentTrrURI: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetCurrentTrrURI)(self, aCurrentTrrURI)
    }


    /// ```text
    /// /**
    ///      * Returns the value of the TRR Service's current default mode.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsIDNSService_ResolverMode currentTrrMode;`
    #[inline]
    pub unsafe fn GetCurrentTrrMode(&self, aCurrentTrrMode: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetCurrentTrrMode)(self, aCurrentTrrMode)
    }


    /// ```text
    /// /**
    ///      * The TRRService's current confirmation state.
    ///      * This is mostly for testing purposes.
    ///      */
    /// ```
    ///

    /// `readonly attribute unsigned long currentTrrConfirmationState;`
    #[inline]
    pub unsafe fn GetCurrentTrrConfirmationState(&self, aCurrentTrrConfirmationState: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetCurrentTrrConfirmationState)(self, aCurrentTrrConfirmationState)
    }


    /// ```text
    /// /**
    ///      * @return the hostname of the operating system.
    ///      */
    /// ```
    ///

    /// `readonly attribute AUTF8String myHostName;`
    #[inline]
    pub unsafe fn GetMyHostName(&self, aMyHostName: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetMyHostName)(self, aMyHostName)
    }


    /// ```text
    /// /**
    ///      * returns the current TRR domain.
    ///      */
    /// ```
    ///

    /// `readonly attribute ACString trrDomain;`
    #[inline]
    pub unsafe fn GetTrrDomain(&self, aTrrDomain: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetTrrDomain)(self, aTrrDomain)
    }


    /// ```text
    /// /**
    ///      * returns the telemetry key for current TRR domain.
    ///      */
    /// ```
    ///

    /// `readonly attribute ACString TRRDomainKey;`
    #[inline]
    pub unsafe fn GetTRRDomainKey(&self, aTRRDomainKey: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetTRRDomainKey)(self, aTRRDomainKey)
    }


    /// ```text
    /// /**
    ///      * Sets whether a TRR server supports HTTP/3 first for connection attempts.
    ///      * @param aServer
    ///      *        The server hostname.
    ///      * @param aEnabled
    ///      *        True if the server supports HTTP/3 first, false otherwise.
    ///      */
    /// ```
    ///

    /// `void setHttp3FirstForServer (in AUTF8String aServer, in boolean aEnabled);`
    #[inline]
    pub unsafe fn SetHttp3FirstForServer(&self, aServer: *const ::nsstring::nsACString, aEnabled: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetHttp3FirstForServer)(self, aServer, aEnabled)
    }


}


