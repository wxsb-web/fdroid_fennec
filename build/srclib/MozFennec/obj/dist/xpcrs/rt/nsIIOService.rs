//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIIOService.idl
//


/// `interface nsIIOService : nsISupports`
///

/// ```text
/// /**
///  * nsIIOService provides a set of network utility functions.  This interface
///  * duplicates many of the nsIProtocolHandler methods in a protocol handler
///  * independent way (e.g., NewURI inspects the scheme in order to delegate
    ///  * creation of the new URI to the appropriate protocol handler).  nsIIOService
///  * also provides a set of URL parsing utility functions.  These are provided
///  * as a convenience to the programmer and in some cases to improve performance
///  * by eliminating intermediate data structures and interfaces.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIIOService {
    vtable: &'static nsIIOServiceVTable,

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
// method for nsIIOService.
unsafe impl XpCom for nsIIOService {
    const IID: nsIID = nsID(0x4286de5a, 0xb2ea, 0x446f,
        [0x8f, 0x70, 0xe2, 0xa4, 0x61, 0xf4, 0x26, 0x94]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIIOService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIIOService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIIOServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIIOService`.
    fn coerce_from(v: &nsIIOService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIIOServiceCoerce for nsIIOService {
    #[inline]
    fn coerce_from(v: &nsIIOService) -> &Self {
        v
    }
}

impl nsIIOService {
    /// Cast this `nsIIOService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIIOServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIIOService {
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
impl<T: nsISupportsCoerce> nsIIOServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIIOService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIIOService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIIOServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* nsIProtocolHandler getProtocolHandler (in string aScheme); */
    pub GetProtocolHandler: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const libc::c_char, _retval: *mut *const nsIProtocolHandler) -> ::nserror::nsresult,

    /* unsigned long getProtocolFlags (in string aScheme); */
    pub GetProtocolFlags: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const libc::c_char, _retval: *mut u32) -> ::nserror::nsresult,

    /* unsigned long getDynamicProtocolFlags (in nsIURI aURI); */
    pub GetDynamicProtocolFlags: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, _retval: *mut u32) -> ::nserror::nsresult,

    /* long getDefaultPort (in string aScheme); */
    pub GetDefaultPort: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const libc::c_char, _retval: *mut i32) -> ::nserror::nsresult,

    /* nsIURI newURI (in AUTF8String aSpec, [optional] in string aOriginCharset, [optional] in nsIURI aBaseURI); */
    pub NewURI: unsafe extern "system" fn (this: *const nsIIOService, aSpec: *const ::nsstring::nsACString, aOriginCharset: *const libc::c_char, aBaseURI: *const nsIURI, _retval: *mut *const nsIURI) -> ::nserror::nsresult,

    /* nsIURI newFileURI (in nsIFile aFile); */
    pub NewFileURI: unsafe extern "system" fn (this: *const nsIIOService, aFile: *const nsIFile, _retval: *mut *const nsIURI) -> ::nserror::nsresult,

    /* nsIURI createExposableURI (in nsIURI aURI); */
    pub CreateExposableURI: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, _retval: *mut *const nsIURI) -> ::nserror::nsresult,

    /* nsIChannel newChannelFromURI (in nsIURI aURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType); */
    pub NewChannelFromURI: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] nsresult NewChannelFromURIWithClientAndController (in nsIURI aURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in const_MaybeClientInfoRef aLoadingClientInfo, in const_MaybeServiceWorkerDescriptorRef aController, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType, in unsigned long aSandboxFlags, in unsigned long long aAssociatedBrowsingContextID, out nsIChannel aResult); */
    /// Unable to generate binding because `native type const mozilla::Maybe<mozilla::dom::ClientInfo> unsupported`
    pub NewChannelFromURIWithClientAndController: *const ::libc::c_void,

    /* nsIChannel newChannelFromURIWithProxyFlagsAndLoadInfo (in nsIURI aURI, in nsIURI aProxyURI, in unsigned long aProxyFlags, in nsILoadInfo aLoadInfo); */
    pub NewChannelFromURIWithProxyFlagsAndLoadInfo: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, aProxyURI: *const nsIURI, aProxyFlags: u32, aLoadInfo: *const nsILoadInfo, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* nsIChannel newChannelFromURIWithLoadInfo (in nsIURI aURI, in nsILoadInfo aLoadInfo); */
    pub NewChannelFromURIWithLoadInfo: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, aLoadInfo: *const nsILoadInfo, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* nsIChannel newChannel (in AUTF8String aSpec, in string aOriginCharset, in nsIURI aBaseURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType); */
    pub NewChannel: unsafe extern "system" fn (this: *const nsIIOService, aSpec: *const ::nsstring::nsACString, aOriginCharset: *const libc::c_char, aBaseURI: *const nsIURI, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* nsISuspendableChannelWrapper newSuspendableChannelWrapper (in nsIChannel innerChannel); */
    pub NewSuspendableChannelWrapper: unsafe extern "system" fn (this: *const nsIIOService, innerChannel: *const nsIChannel, _retval: *mut *const nsISuspendableChannelWrapper) -> ::nserror::nsresult,

    /* nsIWebTransport newWebTransport (); */
    pub NewWebTransport: unsafe extern "system" fn (this: *const nsIIOService, _retval: *mut *const nsIWebTransport) -> ::nserror::nsresult,

    /* [implicit_jscontext] jsval originAttributesForNetworkState (in nsIChannel aChannel); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub OriginAttributesForNetworkState: *const ::libc::c_void,

    /* attribute boolean offline; */
    pub GetOffline: unsafe extern "system" fn (this: *const nsIIOService, aOffline: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean offline; */
    pub SetOffline: unsafe extern "system" fn (this: *const nsIIOService, aOffline: bool) -> ::nserror::nsresult,

    /* readonly attribute boolean connectivity; */
    pub GetConnectivity: unsafe extern "system" fn (this: *const nsIIOService, aConnectivity: *mut bool) -> ::nserror::nsresult,

    /* void setConnectivityForTesting (in boolean connectivity); */
    pub SetConnectivityForTesting: unsafe extern "system" fn (this: *const nsIIOService, connectivity: bool) -> ::nserror::nsresult,

    /* boolean allowPort (in long aPort, in string aScheme); */
    pub AllowPort: unsafe extern "system" fn (this: *const nsIIOService, aPort: i32, aScheme: *const libc::c_char, _retval: *mut bool) -> ::nserror::nsresult,

    /* void addBlockedLocalPort (in long aPort); */
    pub AddBlockedLocalPort: unsafe extern "system" fn (this: *const nsIIOService, aPort: i32) -> ::nserror::nsresult,

    /* void removeBlockedLocalPort (in long aPort); */
    pub RemoveBlockedLocalPort: unsafe extern "system" fn (this: *const nsIIOService, aPort: i32) -> ::nserror::nsresult,

    /* ACString extractScheme (in AUTF8String urlString); */
    pub ExtractScheme: unsafe extern "system" fn (this: *const nsIIOService, urlString: *const ::nsstring::nsACString, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* boolean hostnameIsLocalIPAddress (in nsIURI aURI); */
    pub HostnameIsLocalIPAddress: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean hostnameIsSharedIPAddress (in nsIURI aURI); */
    pub HostnameIsSharedIPAddress: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean hostnameIsIPAddressAny (in nsIURI aURI); */
    pub HostnameIsIPAddressAny: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean isValidHostname (in AUTF8String hostname); */
    pub IsValidHostname: unsafe extern "system" fn (this: *const nsIIOService, hostname: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean manageOfflineStatus; */
    pub GetManageOfflineStatus: unsafe extern "system" fn (this: *const nsIIOService, aManageOfflineStatus: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean manageOfflineStatus; */
    pub SetManageOfflineStatus: unsafe extern "system" fn (this: *const nsIIOService, aManageOfflineStatus: bool) -> ::nserror::nsresult,

    /* nsIChannel newChannelFromURIWithProxyFlags (in nsIURI aURI, in nsIURI aProxyURI, in unsigned long aProxyFlags, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType); */
    pub NewChannelFromURIWithProxyFlags: unsafe extern "system" fn (this: *const nsIIOService, aURI: *const nsIURI, aProxyURI: *const nsIURI, aProxyFlags: u32, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* void registerProtocolHandler (in ACString aScheme, in nsIProtocolHandler aHandler, in unsigned long aProtocolFlags, in long aDefaultPort); */
    pub RegisterProtocolHandler: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const ::nsstring::nsACString, aHandler: *const nsIProtocolHandler, aProtocolFlags: u32, aDefaultPort: i32) -> ::nserror::nsresult,

    /* void unregisterProtocolHandler (in ACString aScheme); */
    pub UnregisterProtocolHandler: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void setSimpleURIUnknownRemoteSchemes (in Array<ACString> aRemoteSchemes); */
    pub SetSimpleURIUnknownRemoteSchemes: unsafe extern "system" fn (this: *const nsIIOService, aRemoteSchemes: *const thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult,

    /* [noscript] boolean isSimpleURIUnknownScheme (in ACString aScheme); */
    pub IsSimpleURIUnknownScheme: unsafe extern "system" fn (this: *const nsIIOService, aScheme: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult,

    /* [noscript] Array<ACString> getSimpleURIUnknownRemoteSchemes (); */
    pub GetSimpleURIUnknownRemoteSchemes: unsafe extern "system" fn (this: *const nsIIOService, _retval: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult,

    /* void addEssentialDomainMapping (in ACString aFrom, in ACString aTo); */
    pub AddEssentialDomainMapping: unsafe extern "system" fn (this: *const nsIIOService, aFrom: *const ::nsstring::nsACString, aTo: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void clearEssentialDomainMapping (); */
    pub ClearEssentialDomainMapping: unsafe extern "system" fn (this: *const nsIIOService) -> ::nserror::nsresult,

    /* [implicit_jscontext] jsval parseCacheControlHeader (in ACString aCacheControlHeader); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub ParseCacheControlHeader: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIIOService {

    /// ```text
    /// /**
    ///      * Returns a protocol handler for a given URI scheme.
    ///      *
    ///      * @param aScheme the URI scheme
    ///      * @return reference to corresponding nsIProtocolHandler
    ///      */
    /// ```
    ///

    /// `nsIProtocolHandler getProtocolHandler (in string aScheme);`
    #[inline]
    pub unsafe fn GetProtocolHandler(&self, aScheme: *const libc::c_char, _retval: *mut *const nsIProtocolHandler) -> ::nserror::nsresult {
        ((*self.vtable).GetProtocolHandler)(self, aScheme, _retval)
    }


    /// ```text
    /// /**
    ///      * Returns the protocol flags for a given scheme.
    ///      *
    ///      * @param aScheme the URI scheme
    ///      * @return protocol flags for the corresponding protocol
    ///      */
    /// ```
    ///

    /// `unsigned long getProtocolFlags (in string aScheme);`
    #[inline]
    pub unsafe fn GetProtocolFlags(&self, aScheme: *const libc::c_char, _retval: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetProtocolFlags)(self, aScheme, _retval)
    }


    /// ```text
    /// /**
    ///      * Returns the dynamic protocol flags for a given URI.
    ///      *
    ///      * @param aURI the URI to get all dynamic flags for
    ///      * @return protocol flags for that URI
    ///      */
    /// ```
    ///

    /// `unsigned long getDynamicProtocolFlags (in nsIURI aURI);`
    #[inline]
    pub unsafe fn GetDynamicProtocolFlags(&self, aURI: *const nsIURI, _retval: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetDynamicProtocolFlags)(self, aURI, _retval)
    }


    /// ```text
    /// /**
    ///      * Returns the default port for a given scheme.
    ///      *
    ///      * @param aScheme the URI scheme
    ///      * @return default port for the corresponding protocol
    ///      */
    /// ```
    ///

    /// `long getDefaultPort (in string aScheme);`
    #[inline]
    pub unsafe fn GetDefaultPort(&self, aScheme: *const libc::c_char, _retval: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetDefaultPort)(self, aScheme, _retval)
    }


    /// ```text
    /// /**
    ///      * This method constructs a new URI based on the scheme of the URI spec.
    ///      * QueryInterface can be used on the resulting URI object to obtain a more
    ///      * specific type of URI.
    ///      */
    /// ```
    ///

    /// `nsIURI newURI (in AUTF8String aSpec, [optional] in string aOriginCharset, [optional] in nsIURI aBaseURI);`
    #[inline]
    pub unsafe fn NewURI(&self, aSpec: *const ::nsstring::nsACString, aOriginCharset: *const libc::c_char, aBaseURI: *const nsIURI, _retval: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).NewURI)(self, aSpec, aOriginCharset, aBaseURI, _retval)
    }


    /// ```text
    /// /**
    ///      * This method constructs a new URI from a nsIFile.
    ///      *
    ///      * @param aFile specifies the file path
    ///      * @return reference to a new nsIURI object
    ///      *
    ///      * Note: in the future, for perf reasons we should allow
    ///      * callers to specify whether this is a file or directory by
    ///      * splitting this  into newDirURI() and newActualFileURI().
    ///      */
    /// ```
    ///

    /// `nsIURI newFileURI (in nsIFile aFile);`
    #[inline]
    pub unsafe fn NewFileURI(&self, aFile: *const nsIFile, _retval: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).NewFileURI)(self, aFile, _retval)
    }


    /// ```text
    /// /**
    ///      * Converts an internal URI (e.g. one that has a username and password in
        ///      * it) into one which we can expose to the user, for example on the URL bar.
    ///      *
    ///      * @param  aURI The URI to be converted.
    ///      * @return nsIURI The converted, exposable URI.
    ///      */
    /// ```
    ///

    /// `nsIURI createExposableURI (in nsIURI aURI);`
    #[inline]
    pub unsafe fn CreateExposableURI(&self, aURI: *const nsIURI, _retval: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).CreateExposableURI)(self, aURI, _retval)
    }


    /// ```text
    /// /**
    ///      * Creates a channel for a given URI.
    ///      *
    ///      * @param aURI
    ///      *        nsIURI from which to make a channel
    ///      * @param aLoadingNode
    ///      * @param aLoadingPrincipal
    ///      * @param aTriggeringPrincipal
    ///      * @param aSecurityFlags
    ///      * @param aContentPolicyType
    ///      *        These will be used as values for the nsILoadInfo object on the
    ///      *        created channel. For details, see nsILoadInfo in nsILoadInfo.idl
    ///      * @return reference to the new nsIChannel object
    ///      *
    ///      * Please note, if you provide both a loadingNode and a loadingPrincipal,
    ///      * then loadingPrincipal must be equal to loadingNode->NodePrincipal().
    ///      * But less error prone is to just supply a loadingNode.
    ///      *
    ///      * Keep in mind that URIs coming from a webpage should *never* use the
    ///      * systemPrincipal as the loadingPrincipal.
    ///      */
    /// ```
    ///

    /// `nsIChannel newChannelFromURI (in nsIURI aURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType);`
    #[inline]
    pub unsafe fn NewChannelFromURI(&self, aURI: *const nsIURI, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).NewChannelFromURI)(self, aURI, aLoadingNode, aLoadingPrincipal, aTriggeringPrincipal, aSecurityFlags, aContentPolicyType, _retval)
    }



    /// `[noscript,nostdcall,notxpcom] nsresult NewChannelFromURIWithClientAndController (in nsIURI aURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in const_MaybeClientInfoRef aLoadingClientInfo, in const_MaybeServiceWorkerDescriptorRef aController, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType, in unsigned long aSandboxFlags, in unsigned long long aAssociatedBrowsingContextID, out nsIChannel aResult);`
    const _NewChannelFromURIWithClientAndController: () = ();

    /// ```text
    /// /**
    ///      * Equivalent to newChannelFromURIWithLoadInfo(aURI, aLoadInfo), but also
    ///      * allows setting the proxy uri/flags (like newChannelFromURIWithProxyFlags).
    ///      * This lets callers such as the WebSocket handshake reuse a loadInfo that
    ///      * Init() can consult (e.g. for the associated BrowsingContext) while still
    ///      * resolving a proxy.
    ///      */
    /// ```
    ///

    /// `nsIChannel newChannelFromURIWithProxyFlagsAndLoadInfo (in nsIURI aURI, in nsIURI aProxyURI, in unsigned long aProxyFlags, in nsILoadInfo aLoadInfo);`
    #[inline]
    pub unsafe fn NewChannelFromURIWithProxyFlagsAndLoadInfo(&self, aURI: *const nsIURI, aProxyURI: *const nsIURI, aProxyFlags: u32, aLoadInfo: *const nsILoadInfo, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).NewChannelFromURIWithProxyFlagsAndLoadInfo)(self, aURI, aProxyURI, aProxyFlags, aLoadInfo, _retval)
    }


    /// ```text
    /// /**
    ///      * Equivalent to newChannelFromURI(aURI, aLoadingNode, ...)
    ///      */
    /// ```
    ///

    /// `nsIChannel newChannelFromURIWithLoadInfo (in nsIURI aURI, in nsILoadInfo aLoadInfo);`
    #[inline]
    pub unsafe fn NewChannelFromURIWithLoadInfo(&self, aURI: *const nsIURI, aLoadInfo: *const nsILoadInfo, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).NewChannelFromURIWithLoadInfo)(self, aURI, aLoadInfo, _retval)
    }


    /// ```text
    /// /**
    ///      * Equivalent to newChannelFromURI(newURI(...))
    ///      */
    /// ```
    ///

    /// `nsIChannel newChannel (in AUTF8String aSpec, in string aOriginCharset, in nsIURI aBaseURI, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType);`
    #[inline]
    pub unsafe fn NewChannel(&self, aSpec: *const ::nsstring::nsACString, aOriginCharset: *const libc::c_char, aBaseURI: *const nsIURI, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).NewChannel)(self, aSpec, aOriginCharset, aBaseURI, aLoadingNode, aLoadingPrincipal, aTriggeringPrincipal, aSecurityFlags, aContentPolicyType, _retval)
    }


    /// ```text
    /// /**
    ///      * Creates a channel that wraps an innerChannel. The
    ///      * nsISuspendableChannelWrapper can be suspended before asyncOpen is called
    ///      * on it. Beyond suspend(), resume() and asyncOpen(), all other calls are
    ///      * forwarded to the innerChannel.
    ///      */
    /// ```
    ///

    /// `nsISuspendableChannelWrapper newSuspendableChannelWrapper (in nsIChannel innerChannel);`
    #[inline]
    pub unsafe fn NewSuspendableChannelWrapper(&self, innerChannel: *const nsIChannel, _retval: *mut *const nsISuspendableChannelWrapper) -> ::nserror::nsresult {
        ((*self.vtable).NewSuspendableChannelWrapper)(self, innerChannel, _retval)
    }


    /// ```text
    /// /**
    ///      * Creates a WebTransport.
    ///      */
    /// ```
    ///

    /// `nsIWebTransport newWebTransport ();`
    #[inline]
    pub unsafe fn NewWebTransport(&self, _retval: *mut *const nsIWebTransport) -> ::nserror::nsresult {
        ((*self.vtable).NewWebTransport)(self, _retval)
    }


    /// ```text
    /// /**
    ///      * Calls GetOriginAttributesForNetworkState
    ///      * see StoragePrincipalHelper.h
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] jsval originAttributesForNetworkState (in nsIChannel aChannel);`
    const _OriginAttributesForNetworkState: () = ();

    /// ```text
    /// /**
    ///      * Returns true if networking is in "offline" mode. When in offline mode,
    ///      * attempts to access the network will fail (although this does not
        ///      * necessarily correlate with whether there is actually a network
        ///      * available -- that's hard to detect without causing the dialer to
        ///      * come up).
    ///      *
    ///      * Changing this fires observer notifications ... see below.
    ///      */
    /// ```
    ///

    /// `attribute boolean offline;`
    #[inline]
    pub unsafe fn GetOffline(&self, aOffline: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetOffline)(self, aOffline)
    }


    /// ```text
    /// /**
    ///      * Returns true if networking is in "offline" mode. When in offline mode,
    ///      * attempts to access the network will fail (although this does not
        ///      * necessarily correlate with whether there is actually a network
        ///      * available -- that's hard to detect without causing the dialer to
        ///      * come up).
    ///      *
    ///      * Changing this fires observer notifications ... see below.
    ///      */
    /// ```
    ///

    /// `attribute boolean offline;`
    #[inline]
    pub unsafe fn SetOffline(&self, aOffline: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetOffline)(self, aOffline)
    }


    /// ```text
    /// /**
    ///      * Returns false if there are no interfaces for a network request
    ///      */
    /// ```
    ///

    /// `readonly attribute boolean connectivity;`
    #[inline]
    pub unsafe fn GetConnectivity(&self, aConnectivity: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetConnectivity)(self, aConnectivity)
    }


    /// ```text
    /// /**
    ///      * This is a method to set connectivity for testing purposes
    ///      */
    /// ```
    ///

    /// `void setConnectivityForTesting (in boolean connectivity);`
    #[inline]
    pub unsafe fn SetConnectivityForTesting(&self, connectivity: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetConnectivityForTesting)(self, connectivity)
    }


    /// ```text
    /// /**
    ///      * Checks if a port number is banned. This involves consulting a list of
    ///      * unsafe ports, corresponding to network services that may be easily
    ///      * exploitable. If the given port is considered unsafe, then the protocol
    ///      * handler (corresponding to aScheme) will be asked whether it wishes to
    ///      * override the IO service's decision to block the port. This gives the
    ///      * protocol handler ultimate control over its own security policy while
    ///      * ensuring reasonable, default protection.
    ///      *
    ///      * @see nsIProtocolHandler::allowPort
    ///      */
    /// ```
    ///

    /// `boolean allowPort (in long aPort, in string aScheme);`
    #[inline]
    pub unsafe fn AllowPort(&self, aPort: i32, aScheme: *const libc::c_char, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).AllowPort)(self, aPort, aScheme, _retval)
    }


    /// ```text
    /// /**
    ///      * Prevents connections to aPort on the local machine, i.e. to loopback,
    ///      * unspecified, or any of this machine's own addresses. Unlike
    ///      * network.security.ports.banned, this cannot be overridden and does not
    ///      * affect remote hosts. Connections that are already established are not
    ///      * affected. Only available in the parent process.
    ///      */
    /// ```
    ///

    /// `void addBlockedLocalPort (in long aPort);`
    #[inline]
    pub unsafe fn AddBlockedLocalPort(&self, aPort: i32) -> ::nserror::nsresult {
        ((*self.vtable).AddBlockedLocalPort)(self, aPort)
    }


    /// ```text
    /// /**
    ///      * Removes a port previously added with addBlockedLocalPort.
    ///      */
    /// ```
    ///

    /// `void removeBlockedLocalPort (in long aPort);`
    #[inline]
    pub unsafe fn RemoveBlockedLocalPort(&self, aPort: i32) -> ::nserror::nsresult {
        ((*self.vtable).RemoveBlockedLocalPort)(self, aPort)
    }


    /// ```text
    /// /**
    ///      * Utility to extract the scheme from a URL string, consistently and
    ///      * according to spec (see RFC 2396).
    ///      *
    ///      * NOTE: Most URL parsing is done via nsIURI, and in fact the scheme
    ///      * can also be extracted from a URL string via nsIURI.  This method
    ///      * is provided purely as an optimization.
    ///      *
    ///      * @param aSpec the URL string to parse
    ///      * @return URL scheme, lowercase
    ///      *
    ///      * @throws NS_ERROR_MALFORMED_URI if URL string is not of the right form.
    ///      */
    /// ```
    ///

    /// `ACString extractScheme (in AUTF8String urlString);`
    #[inline]
    pub unsafe fn ExtractScheme(&self, urlString: *const ::nsstring::nsACString, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ExtractScheme)(self, urlString, _retval)
    }


    /// ```text
    /// /**
    ///      * Checks if a URI host is a local IPv4 or IPv6 address literal.
    ///      *
    ///      * @param nsIURI the URI that contains the hostname to check
    ///      * @return true if the URI hostname is a local IP address
    ///      */
    /// ```
    ///

    /// `boolean hostnameIsLocalIPAddress (in nsIURI aURI);`
    #[inline]
    pub unsafe fn HostnameIsLocalIPAddress(&self, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).HostnameIsLocalIPAddress)(self, aURI, _retval)
    }


    /// ```text
    /// /**
    ///      * Checks if a URI host is a shared IPv4 address literal.
    ///      *
    ///      * @param nsIURI the URI that contains the hostname to check
    ///      * @return true if the URI hostname is a shared IP address
    ///      */
    /// ```
    ///

    /// `boolean hostnameIsSharedIPAddress (in nsIURI aURI);`
    #[inline]
    pub unsafe fn HostnameIsSharedIPAddress(&self, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).HostnameIsSharedIPAddress)(self, aURI, _retval)
    }



    /// `boolean hostnameIsIPAddressAny (in nsIURI aURI);`
    #[inline]
    pub unsafe fn HostnameIsIPAddressAny(&self, aURI: *const nsIURI, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).HostnameIsIPAddressAny)(self, aURI, _retval)
    }


    /// ```text
    /// /**
    ///      * Checks if characters not allowed in DNS are present in the hostname
    ///      * and if the hostname ends in a number it also checks if it's a valid
    ///      * IPv4 address. Any failure indicates that parsing this host will fail at a
    ///      * later point when using it in the URL parser.
    ///      *
    ///      * @param AUTF8String hostname is the hostname to validate
    ///      * @return true if the hostname is valid, else false
    ///      */
    /// ```
    ///

    /// `boolean isValidHostname (in AUTF8String hostname);`
    #[inline]
    pub unsafe fn IsValidHostname(&self, hostname: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsValidHostname)(self, hostname, _retval)
    }


    /// ```text
    /// /**
    ///      * While this is set, IOService will monitor an nsINetworkLinkService
    ///      * (if available) and set its offline status to "true" whenever
    ///      * isLinkUp is false.
    ///      *
    ///      * Applications that want to control changes to the IOService's offline
    ///      * status should set this to false, watch for network:link-status-changed
    ///      * broadcasts, and change nsIIOService::offline as they see fit. Note
    ///      * that this means during application startup, IOService may be offline
    ///      * if there is no link, until application code runs and can turn off
    ///      * this management.
    ///      */
    /// ```
    ///

    /// `attribute boolean manageOfflineStatus;`
    #[inline]
    pub unsafe fn GetManageOfflineStatus(&self, aManageOfflineStatus: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetManageOfflineStatus)(self, aManageOfflineStatus)
    }


    /// ```text
    /// /**
    ///      * While this is set, IOService will monitor an nsINetworkLinkService
    ///      * (if available) and set its offline status to "true" whenever
    ///      * isLinkUp is false.
    ///      *
    ///      * Applications that want to control changes to the IOService's offline
    ///      * status should set this to false, watch for network:link-status-changed
    ///      * broadcasts, and change nsIIOService::offline as they see fit. Note
    ///      * that this means during application startup, IOService may be offline
    ///      * if there is no link, until application code runs and can turn off
    ///      * this management.
    ///      */
    /// ```
    ///

    /// `attribute boolean manageOfflineStatus;`
    #[inline]
    pub unsafe fn SetManageOfflineStatus(&self, aManageOfflineStatus: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetManageOfflineStatus)(self, aManageOfflineStatus)
    }


    /// ```text
    /// /**
    ///      * Creates a channel for a given URI.
    ///      *
    ///      * @param aURI
    ///      *        nsIURI from which to make a channel
    ///      * @param aProxyURI
    ///      *        nsIURI to use for proxy resolution. Can be null in which
    ///      *        case aURI is used
    ///      * @param aProxyFlags flags from nsIProtocolProxyService to use
    ///      *        when resolving proxies for this new channel
    ///      * @param aLoadingNode
    ///      * @param aLoadingPrincipal
    ///      * @param aTriggeringPrincipal
    ///      * @param aSecurityFlags
    ///      * @param aContentPolicyType
    ///      *        These will be used as values for the nsILoadInfo object on the
    ///      *        created channel. For details, see nsILoadInfo in nsILoadInfo.idl
    ///      * @return reference to the new nsIChannel object
    ///      *
    ///      * Please note, if you provide both a loadingNode and a loadingPrincipal,
    ///      * then loadingPrincipal must be equal to loadingNode->NodePrincipal().
    ///      * But less error prone is to just supply a loadingNode.
    ///      */
    /// ```
    ///

    /// `nsIChannel newChannelFromURIWithProxyFlags (in nsIURI aURI, in nsIURI aProxyURI, in unsigned long aProxyFlags, in Node aLoadingNode, in nsIPrincipal aLoadingPrincipal, in nsIPrincipal aTriggeringPrincipal, in unsigned long aSecurityFlags, in nsContentPolicyType aContentPolicyType);`
    #[inline]
    pub unsafe fn NewChannelFromURIWithProxyFlags(&self, aURI: *const nsIURI, aProxyURI: *const nsIURI, aProxyFlags: u32, aLoadingNode: *const libc::c_void, aLoadingPrincipal: *const nsIPrincipal, aTriggeringPrincipal: *const nsIPrincipal, aSecurityFlags: u32, aContentPolicyType: nsContentPolicyType, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).NewChannelFromURIWithProxyFlags)(self, aURI, aProxyURI, aProxyFlags, aLoadingNode, aLoadingPrincipal, aTriggeringPrincipal, aSecurityFlags, aContentPolicyType, _retval)
    }


    /// ```text
    /// /**
    ///      * Register a protocol handler at runtime, given protocol flags and a
    ///      * default port.
    ///      *
    ///      * Statically registered protocol handlers cannot be overridden, and an
    ///      * error will be returned if that is attempted.
    ///      *
    ///      * Runtime registered protocol handlers are never QueryInterface-ed into
    ///      * `nsIProtocolHandlerWithDynamicFlags`, so that interface will be ignored.
    ///      *
    ///      * @param aScheme the scheme handled by the protocol handler.
    ///      * @param aHandler the protocol handler instance.
    ///      * @param aProtocolFlags protocol flags for this protocol, see
    ///      *                       nsIProtocolHandler for values.
    ///      * @param aDefaultPort default port for this scheme, or -1.
    ///      */
    /// ```
    ///

    /// `void registerProtocolHandler (in ACString aScheme, in nsIProtocolHandler aHandler, in unsigned long aProtocolFlags, in long aDefaultPort);`
    #[inline]
    pub unsafe fn RegisterProtocolHandler(&self, aScheme: *const ::nsstring::nsACString, aHandler: *const nsIProtocolHandler, aProtocolFlags: u32, aDefaultPort: i32) -> ::nserror::nsresult {
        ((*self.vtable).RegisterProtocolHandler)(self, aScheme, aHandler, aProtocolFlags, aDefaultPort)
    }


    /// ```text
    /// /**
    ///      * Unregister a protocol handler which was previously registered using
    ///      * registerProtocolHandler.
    ///      *
    ///      * @param aScheme the scheme to unregister a handler for.
    ///      */
    /// ```
    ///

    /// `void unregisterProtocolHandler (in ACString aScheme);`
    #[inline]
    pub unsafe fn UnregisterProtocolHandler(&self, aScheme: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).UnregisterProtocolHandler)(self, aScheme)
    }


    /// ```text
    /// /**
    ///      * Updates the RemoteSettings-specified portion of the defaultURI bypass
    ///      * scheme list. The list is then merged with the user-specified pref list
    ///      * before broadcasting to all alive content processes that may need for URL
    ///      * parsing.
    ///      */
    /// ```
    ///

    /// `void setSimpleURIUnknownRemoteSchemes (in Array<ACString> aRemoteSchemes);`
    #[inline]
    pub unsafe fn SetSimpleURIUnknownRemoteSchemes(&self, aRemoteSchemes: *const thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult {
        ((*self.vtable).SetSimpleURIUnknownRemoteSchemes)(self, aRemoteSchemes)
    }


    /// ```text
    /// /**
    ///      * Checks if the provided scheme is in the list of unknown schemes that
    ///      * should use simpleURI as it's default parser. Where "unknown" scheme means
    ///      * non-special and otherwise non-common shemes like:
    ///      * http, about, jar, blob, ssh, etc
    ///      * See netwerk/base/nsNetUtil.cpp::NS_NewURI for the full list
    ///      */
    /// ```
    ///

    /// `[noscript] boolean isSimpleURIUnknownScheme (in ACString aScheme);`
    #[inline]
    pub unsafe fn IsSimpleURIUnknownScheme(&self, aScheme: *const ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsSimpleURIUnknownScheme)(self, aScheme, _retval)
    }


    /// ```text
    /// /**
    ///      * returns an array of the remote-settings specified unknown schemes that
    ///      * should use SimpleURI parser instead of defaultURI parser.
    ///      */
    /// ```
    ///

    /// `[noscript] Array<ACString> getSimpleURIUnknownRemoteSchemes ();`
    #[inline]
    pub unsafe fn GetSimpleURIUnknownRemoteSchemes(&self, _retval: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult {
        ((*self.vtable).GetSimpleURIUnknownRemoteSchemes)(self, _retval)
    }


    /// ```text
    /// /**
    ///      * When a failure is encountered connecting to an essential domain
    ///      * with a system-principal channel, we may attempt to retry the load
    ///      * with a fallback domain.
    ///      */
    /// ```
    ///

    /// `void addEssentialDomainMapping (in ACString aFrom, in ACString aTo);`
    #[inline]
    pub unsafe fn AddEssentialDomainMapping(&self, aFrom: *const ::nsstring::nsACString, aTo: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).AddEssentialDomainMapping)(self, aFrom, aTo)
    }


    /// ```text
    /// /**
    ///      * Clears the essential domain mapping.
    ///      */
    /// ```
    ///

    /// `void clearEssentialDomainMapping ();`
    #[inline]
    pub unsafe fn ClearEssentialDomainMapping(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearEssentialDomainMapping)(self, )
    }


    /// ```text
    /// /**
    ///      * Runs a string through the CacheControlParser and attempts to extract
    ///      * and return relevant parsed values. The structure that is returned is
    ///      * a HTTPCacheControlParseResult dictionary (see ChromeUtils.webidl).
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] jsval parseCacheControlHeader (in ACString aCacheControlHeader);`
    const _ParseCacheControlHeader: () = ();

}


/// `interface nsIIOServiceInternal : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIIOServiceInternal {
    vtable: &'static nsIIOServiceInternalVTable,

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
// method for nsIIOServiceInternal.
unsafe impl XpCom for nsIIOServiceInternal {
    const IID: nsIID = nsID(0x6633c0bf, 0xd97a, 0x428f,
        [0x8e, 0xce, 0xcb, 0x6a, 0x65, 0x5f, 0xb9, 0x5a]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIIOServiceInternal {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIIOServiceInternal.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIIOServiceInternalCoerce {
    /// Cheaply cast a value of this type from a `nsIIOServiceInternal`.
    fn coerce_from(v: &nsIIOServiceInternal) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIIOServiceInternalCoerce for nsIIOServiceInternal {
    #[inline]
    fn coerce_from(v: &nsIIOServiceInternal) -> &Self {
        v
    }
}

impl nsIIOServiceInternal {
    /// Cast this `nsIIOServiceInternal` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIIOServiceInternalCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIIOServiceInternal {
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
impl<T: nsISupportsCoerce> nsIIOServiceInternalCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIIOServiceInternal) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIIOServiceInternal
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIIOServiceInternalVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void SetConnectivity (in boolean connectivity); */
    pub SetConnectivity: unsafe extern "system" fn (this: *const nsIIOServiceInternal, connectivity: bool) -> ::nserror::nsresult,

    /* void NotifyWakeup (); */
    pub NotifyWakeup: unsafe extern "system" fn (this: *const nsIIOServiceInternal) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIIOServiceInternal {

    /// ```text
    /// /**
    ///      * This is an internal method that should only be called from ContentChild
    ///      * in order to pass the connectivity state from the chrome process to the
    ///      * content process. It throws if called outside the content process.
    ///      */
    /// ```
    ///

    /// `void SetConnectivity (in boolean connectivity);`
    #[inline]
    pub unsafe fn SetConnectivity(&self, connectivity: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetConnectivity)(self, connectivity)
    }


    /// ```text
    /// /**
    ///      * An internal method to asynchronously run our notifications that happen
    ///      * when we wake from sleep
    ///      */
    /// ```
    ///

    /// `void NotifyWakeup ();`
    #[inline]
    pub unsafe fn NotifyWakeup(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).NotifyWakeup)(self, )
    }


}


