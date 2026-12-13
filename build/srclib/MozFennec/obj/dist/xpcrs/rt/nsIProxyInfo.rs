//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIProxyInfo.idl
//


/// `interface nsIProxyInfo : nsISupports`
///

/// ```text
/// /**
///  * This interface identifies a proxy server.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIProxyInfo {
    vtable: &'static nsIProxyInfoVTable,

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
// method for nsIProxyInfo.
unsafe impl XpCom for nsIProxyInfo {
    const IID: nsIID = nsID(0x63fff172, 0x2564, 0x4138,
        [0x96, 0xc6, 0x3a, 0xe7, 0xd2, 0x45, 0xfb, 0xed]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIProxyInfo {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIProxyInfo.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIProxyInfoCoerce {
    /// Cheaply cast a value of this type from a `nsIProxyInfo`.
    fn coerce_from(v: &nsIProxyInfo) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIProxyInfoCoerce for nsIProxyInfo {
    #[inline]
    fn coerce_from(v: &nsIProxyInfo) -> &Self {
        v
    }
}

impl nsIProxyInfo {
    /// Cast this `nsIProxyInfo` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIProxyInfoCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIProxyInfo {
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
impl<T: nsISupportsCoerce> nsIProxyInfoCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIProxyInfo) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIProxyInfo
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIProxyInfoVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute AUTF8String host; */
    pub GetHost: unsafe extern "system" fn (this: *const nsIProxyInfo, aHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute long port; */
    pub GetPort: unsafe extern "system" fn (this: *const nsIProxyInfo, aPort: *mut i32) -> ::nserror::nsresult,

    /* readonly attribute ACString type; */
    pub GetType: unsafe extern "system" fn (this: *const nsIProxyInfo, aType: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute unsigned long flags; */
    pub GetFlags: unsafe extern "system" fn (this: *const nsIProxyInfo, aFlags: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute unsigned long resolveFlags; */
    pub GetResolveFlags: unsafe extern "system" fn (this: *const nsIProxyInfo, aResolveFlags: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute ACString username; */
    pub GetUsername: unsafe extern "system" fn (this: *const nsIProxyInfo, aUsername: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString password; */
    pub GetPassword: unsafe extern "system" fn (this: *const nsIProxyInfo, aPassword: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute unsigned long failoverTimeout; */
    pub GetFailoverTimeout: unsafe extern "system" fn (this: *const nsIProxyInfo, aFailoverTimeout: *mut u32) -> ::nserror::nsresult,

    /* attribute nsIProxyInfo failoverProxy; */
    pub GetFailoverProxy: unsafe extern "system" fn (this: *const nsIProxyInfo, aFailoverProxy: *mut *const nsIProxyInfo) -> ::nserror::nsresult,

    /* attribute nsIProxyInfo failoverProxy; */
    pub SetFailoverProxy: unsafe extern "system" fn (this: *const nsIProxyInfo, aFailoverProxy: *const nsIProxyInfo) -> ::nserror::nsresult,

    /* attribute ACString sourceId; */
    pub GetSourceId: unsafe extern "system" fn (this: *const nsIProxyInfo, aSourceId: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute ACString sourceId; */
    pub SetSourceId: unsafe extern "system" fn (this: *const nsIProxyInfo, aSourceId: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString proxyAuthorizationHeader; */
    pub GetProxyAuthorizationHeader: unsafe extern "system" fn (this: *const nsIProxyInfo, aProxyAuthorizationHeader: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString connectionIsolationKey; */
    pub GetConnectionIsolationKey: unsafe extern "system" fn (this: *const nsIProxyInfo, aConnectionIsolationKey: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AUTF8String masqueTemplate; */
    pub GetMasqueTemplate: unsafe extern "system" fn (this: *const nsIProxyInfo, aMasqueTemplate: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AUTF8String masqueTemplate; */
    pub SetMasqueTemplate: unsafe extern "system" fn (this: *const nsIProxyInfo, aMasqueTemplate: *const ::nsstring::nsACString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIProxyInfo {
    /// ```text
    /// /**
    ///    * The following two constants can be used to compare against
    ///    * network.proxy.socks_version
    ///    */
    /// ```
    ///

    pub const SOCKS_V4: u16 = 4;


    pub const SOCKS_V5: u16 = 5;

    /// ```text
    /// /****************************************************************************
    ///    * The following "Proxy Flags" may be bit-wise combined to construct the
    ///    * flags attribute defined on this interface.  All unspecified bits are
    ///    * reserved for future use.
    ///    */
    /// /**
    ///    * This flag is set if the proxy is to perform name resolution itself.  If
    ///    * this is the case, the hostname is used in some fashion, and we shouldn't
    ///    * do any form of DNS lookup ourselves.
    ///    */
    /// ```
    ///

    pub const TRANSPARENT_PROXY_RESOLVES_HOST: u16 = 1;

    /// ```text
    /// /**
    ///    * When set, force all requests to use an HTTP CONNECT tunnel
    ///    * through the proxy.
    ///    */
    /// ```
    ///

    pub const ALWAYS_TUNNEL_VIA_PROXY: u16 = 2;

    /// ```text
    /// /**
    ///    * This attribute specifies the hostname of the proxy server.
    ///    */
    /// ```
    ///

    /// `readonly attribute AUTF8String host;`
    #[inline]
    pub unsafe fn GetHost(&self, aHost: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetHost)(self, aHost)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies the port number of the proxy server.
    ///    */
    /// ```
    ///

    /// `readonly attribute long port;`
    #[inline]
    pub unsafe fn GetPort(&self, aPort: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetPort)(self, aPort)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies the type of the proxy server as an ASCII string.
    ///    *
    ///    * Some special values for this attribute include (but are not limited to)
    ///    * the following:
    ///    *   "http"     HTTP proxy (or SSL CONNECT for HTTPS)
    ///    *   "https"    HTTP proxying over TLS connection to proxy
    ///    *   "socks"    SOCKS v5 proxy
    ///    *   "socks4"   SOCKS v4 proxy
    ///    *   "masque"   Similar to an HTTPS proxy, but supports
    ///   *               "connect-udp" and/or "connect-tcp" with masqueTemplate
    ///    *   "direct"   no proxy
    ///    *   "unknown"  unknown proxy (see nsIProtocolProxyService::resolve)
    ///    *
    ///    * A future version of this interface may define additional types.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString type;`
    #[inline]
    pub unsafe fn GetType(&self, aType: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetType)(self, aType)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies flags that modify the proxy type.  The value of
    ///    * this attribute is the bit-wise combination of the Proxy Flags defined
    ///    * below.  Any undefined bits are reserved for future use.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long flags;`
    #[inline]
    pub unsafe fn GetFlags(&self, aFlags: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetFlags)(self, aFlags)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies flags that were used by nsIProxyProtocolService when
    ///    * creating this ProxyInfo element.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long resolveFlags;`
    #[inline]
    pub unsafe fn GetResolveFlags(&self, aResolveFlags: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetResolveFlags)(self, aResolveFlags)
    }


    /// ```text
    /// /**
    ///    * Specifies a proxy username.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString username;`
    #[inline]
    pub unsafe fn GetUsername(&self, aUsername: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetUsername)(self, aUsername)
    }


    /// ```text
    /// /**
    ///    * Specifies a proxy password.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString password;`
    #[inline]
    pub unsafe fn GetPassword(&self, aPassword: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetPassword)(self, aPassword)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies the failover timeout in seconds for this proxy.
    ///    * If a nsIProxyInfo is reported as failed via nsIProtocolProxyService::
    ///    * getFailoverForProxy, then the failed proxy will not be used again for this
    ///    * many seconds.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long failoverTimeout;`
    #[inline]
    pub unsafe fn GetFailoverTimeout(&self, aFailoverTimeout: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetFailoverTimeout)(self, aFailoverTimeout)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies the proxy to failover to when this proxy fails.
    ///    */
    /// ```
    ///

    /// `attribute nsIProxyInfo failoverProxy;`
    #[inline]
    pub unsafe fn GetFailoverProxy(&self, aFailoverProxy: *mut *const nsIProxyInfo) -> ::nserror::nsresult {
        ((*self.vtable).GetFailoverProxy)(self, aFailoverProxy)
    }


    /// ```text
    /// /**
    ///    * This attribute specifies the proxy to failover to when this proxy fails.
    ///    */
    /// ```
    ///

    /// `attribute nsIProxyInfo failoverProxy;`
    #[inline]
    pub unsafe fn SetFailoverProxy(&self, aFailoverProxy: *const nsIProxyInfo) -> ::nserror::nsresult {
        ((*self.vtable).SetFailoverProxy)(self, aFailoverProxy)
    }


    /// ```text
    /// /**
    ///    * Specifies an ID related to the source of this proxy configuration.  If
    ///    * it is created in response to an extension API, it will be the extension ID.
    ///    */
    /// ```
    ///

    /// `attribute ACString sourceId;`
    #[inline]
    pub unsafe fn GetSourceId(&self, aSourceId: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetSourceId)(self, aSourceId)
    }


    /// ```text
    /// /**
    ///    * Specifies an ID related to the source of this proxy configuration.  If
    ///    * it is created in response to an extension API, it will be the extension ID.
    ///    */
    /// ```
    ///

    /// `attribute ACString sourceId;`
    #[inline]
    pub unsafe fn SetSourceId(&self, aSourceId: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetSourceId)(self, aSourceId)
    }


    /// ```text
    /// /**
    ///    * Any non-empty value will be passed directly as Proxy-Authorization header
    ///    * value for the CONNECT request attempt.  However, this header set on the
    ///    * resource request itself takes precedence.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString proxyAuthorizationHeader;`
    #[inline]
    pub unsafe fn GetProxyAuthorizationHeader(&self, aProxyAuthorizationHeader: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetProxyAuthorizationHeader)(self, aProxyAuthorizationHeader)
    }


    /// ```text
    /// /**
    ///    * An optional key used for additional isolation of this proxy connection.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString connectionIsolationKey;`
    #[inline]
    pub unsafe fn GetConnectionIsolationKey(&self, aConnectionIsolationKey: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetConnectionIsolationKey)(self, aConnectionIsolationKey)
    }


    /// ```text
    /// /**
    ///    * Used when the type is "masque"
    ///    */
    /// ```
    ///

    /// `attribute AUTF8String masqueTemplate;`
    #[inline]
    pub unsafe fn GetMasqueTemplate(&self, aMasqueTemplate: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetMasqueTemplate)(self, aMasqueTemplate)
    }


    /// ```text
    /// /**
    ///    * Used when the type is "masque"
    ///    */
    /// ```
    ///

    /// `attribute AUTF8String masqueTemplate;`
    #[inline]
    pub unsafe fn SetMasqueTemplate(&self, aMasqueTemplate: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetMasqueTemplate)(self, aMasqueTemplate)
    }


}


