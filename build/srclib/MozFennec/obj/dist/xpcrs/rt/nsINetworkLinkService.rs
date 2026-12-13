//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsINetworkLinkService.idl
//


/// `interface nsINetworkLinkService : nsISupports`
///

/// ```text
/// /**
///  * Network link status monitoring service.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsINetworkLinkService {
    vtable: &'static nsINetworkLinkServiceVTable,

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
// method for nsINetworkLinkService.
unsafe impl XpCom for nsINetworkLinkService {
    const IID: nsIID = nsID(0x103e5293, 0x77b3, 0x4b70,
        [0xaf, 0x59, 0x6e, 0x9e, 0x4a, 0x1f, 0x99, 0x4a]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsINetworkLinkService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsINetworkLinkService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsINetworkLinkServiceCoerce {
    /// Cheaply cast a value of this type from a `nsINetworkLinkService`.
    fn coerce_from(v: &nsINetworkLinkService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsINetworkLinkServiceCoerce for nsINetworkLinkService {
    #[inline]
    fn coerce_from(v: &nsINetworkLinkService) -> &Self {
        v
    }
}

impl nsINetworkLinkService {
    /// Cast this `nsINetworkLinkService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsINetworkLinkServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsINetworkLinkService {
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
impl<T: nsISupportsCoerce> nsINetworkLinkServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsINetworkLinkService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsINetworkLinkService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsINetworkLinkServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute boolean isLinkUp; */
    pub GetIsLinkUp: unsafe extern "system" fn (this: *const nsINetworkLinkService, aIsLinkUp: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean linkStatusKnown; */
    pub GetLinkStatusKnown: unsafe extern "system" fn (this: *const nsINetworkLinkService, aLinkStatusKnown: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute unsigned long linkType; */
    pub GetLinkType: unsafe extern "system" fn (this: *const nsINetworkLinkService, aLinkType: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute ACString networkID; */
    pub GetNetworkID: unsafe extern "system" fn (this: *const nsINetworkLinkService, aNetworkID: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString networkIDSeed; */
    pub GetNetworkIDSeed: unsafe extern "system" fn (this: *const nsINetworkLinkService, aNetworkIDSeed: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* boolean matchNetworkID (in ACString aNetworkID, in ACString aSeed, out ACString aMatchingNetworkID); */
    pub MatchNetworkID: unsafe extern "system" fn (this: *const nsINetworkLinkService, aNetworkID: *const ::nsstring::nsACString, aSeed: *const ::nsstring::nsACString, aMatchingNetworkID: *mut ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute Array<ACString> dnsSuffixList; */
    pub GetDnsSuffixList: unsafe extern "system" fn (this: *const nsINetworkLinkService, aDnsSuffixList: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult,

    /* [noscript] readonly attribute Array<NetAddr> nativeResolvers; */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub GetNativeResolvers: *const ::libc::c_void,

    /* readonly attribute Array<nsINetAddr> resolvers; */
    pub GetResolvers: unsafe extern "system" fn (this: *const nsINetworkLinkService, aResolvers: *mut thin_vec::ThinVec<Option<RefPtr<nsINetAddr>>>) -> ::nserror::nsresult,

    /* readonly attribute unsigned long platformDNSIndications; */
    pub GetPlatformDNSIndications: unsafe extern "system" fn (this: *const nsINetworkLinkService, aPlatformDNSIndications: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute Array<nsINetworkInterface> networkInterfaces; */
    pub GetNetworkInterfaces: unsafe extern "system" fn (this: *const nsINetworkLinkService, aNetworkInterfaces: *mut thin_vec::ThinVec<Option<RefPtr<nsINetworkInterface>>>) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsINetworkLinkService {

    pub const LINK_TYPE_UNKNOWN: u32 = 0;


    pub const LINK_TYPE_ETHERNET: u32 = 1;


    pub const LINK_TYPE_USB: u32 = 2;


    pub const LINK_TYPE_WIFI: u32 = 3;


    pub const LINK_TYPE_WIMAX: u32 = 4;


    pub const LINK_TYPE_MOBILE: u32 = 9;


    pub const NONE_DETECTED: u32 = 0;


    pub const VPN_DETECTED: u32 = 1;


    pub const PROXY_DETECTED: u32 = 2;


    pub const NRPT_DETECTED: u32 = 4;


    pub const PRIVATE_DNS_DETECTED: u32 = 8;

    /// ```text
    /// /**
    ///    * This is set to true when the system is believed to have a usable
    ///    * network connection.
    ///    *
    ///    * The link is only up when network connections can be established. For
    ///    * example, the link is down during DHCP configuration (unless there
        ///    * is another usable interface already configured).
    ///    *
    ///    * If the link status is not currently known, we generally assume that
    ///    * it is up.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean isLinkUp;`
    #[inline]
    pub unsafe fn GetIsLinkUp(&self, aIsLinkUp: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsLinkUp)(self, aIsLinkUp)
    }


    /// ```text
    /// /**
    ///    * This is set to true when we believe that isLinkUp is accurate.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean linkStatusKnown;`
    #[inline]
    pub unsafe fn GetLinkStatusKnown(&self, aLinkStatusKnown: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetLinkStatusKnown)(self, aLinkStatusKnown)
    }


    /// ```text
    /// /**
    ///    * The type of network connection.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long linkType;`
    #[inline]
    pub unsafe fn GetLinkType(&self, aLinkType: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetLinkType)(self, aLinkType)
    }


    /// ```text
    /// /**
    ///    * A string uniquely identifying the current active network interfaces.
    ///    * Empty when there are no active network interfaces.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString networkID;`
    #[inline]
    pub unsafe fn GetNetworkID(&self, aNetworkID: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetNetworkID)(self, aNetworkID)
    }


    /// ```text
    /// /**
    ///    * The random value this process mixes into networkID so that the ID cannot
    ///    * be matched across users or sessions. Kept alongside a networkID, it lets
    ///    * matchNetworkID recognize the same network in a later process.
    ///    *
    ///    * Empty if no random value could be generated, in which case networkID is
    ///    * salted with the process creation time instead; an empty seed can never
    ///    * match, so callers should not persist it.
    ///    *
    ///    * Persisting a networkID together with its seed makes the ID linkable across
    ///    * sessions, which partly undoes the purpose of the seed (bug 1817756).  The
    ///    * hashed inputs, such as gateway MAC addresses, have little entropy, so
    ///    * anyone who can read both can test offline whether they came from a given
    ///    * network.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString networkIDSeed;`
    #[inline]
    pub unsafe fn GetNetworkIDSeed(&self, aNetworkIDSeed: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetNetworkIDSeed)(self, aNetworkIDSeed)
    }


    /// ```text
    /// /**
    ///    * Returns false while the current networkID is empty and throws (on Linux
        ///    * and Android) when networkID does.  Otherwise returns true.
    ///    * If aNetworkID identifies the current network with seed
    ///    * aSeed then this method sets aMatchingNetworkID to the current
    ///    * networkID.  If not, aMatchingNetworkID is set to the empty string.
    ///    * Both results come from a single read of the current network, so callers
    ///    * need not read networkID separately, which could observe a different
    ///    * network if it changes in between.
    ///    */
    /// ```
    ///

    /// `boolean matchNetworkID (in ACString aNetworkID, in ACString aSeed, out ACString aMatchingNetworkID);`
    #[inline]
    pub unsafe fn MatchNetworkID(&self, aNetworkID: *const ::nsstring::nsACString, aSeed: *const ::nsstring::nsACString, aMatchingNetworkID: *mut ::nsstring::nsACString, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).MatchNetworkID)(self, aNetworkID, aSeed, aMatchingNetworkID, _retval)
    }


    /// ```text
    /// /**
    ///    * The list of DNS suffixes for the currently active network interfaces.
    ///    */
    /// ```
    ///

    /// `readonly attribute Array<ACString> dnsSuffixList;`
    #[inline]
    pub unsafe fn GetDnsSuffixList(&self, aDnsSuffixList: *mut thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult {
        ((*self.vtable).GetDnsSuffixList)(self, aDnsSuffixList)
    }


    /// ```text
    /// /**
    ///    * The IPs of the DNS resolvers currently used by the platform.
    ///    */
    /// ```
    ///

    /// `[noscript] readonly attribute Array<NetAddr> nativeResolvers;`
    const _GetNativeResolvers: () = ();

    /// ```text
    /// /**
    ///    * Same as previous - returns the IPs of DNS resolvers but this time as
    ///    * XPCOM objects usable by extensions.
    ///    */
    /// ```
    ///

    /// `readonly attribute Array<nsINetAddr> resolvers;`
    #[inline]
    pub unsafe fn GetResolvers(&self, aResolvers: *mut thin_vec::ThinVec<Option<RefPtr<nsINetAddr>>>) -> ::nserror::nsresult {
        ((*self.vtable).GetResolvers)(self, aResolvers)
    }


    /// ```text
    /// /**
    ///    * A bitfield that encodes the platform attributes we detected which
    ///    * indicate that we should only use DNS, not TRR.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long platformDNSIndications;`
    #[inline]
    pub unsafe fn GetPlatformDNSIndications(&self, aPlatformDNSIndications: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetPlatformDNSIndications)(self, aPlatformDNSIndications)
    }


    /// ```text
    /// /**
    ///    * Interfaces that are up and not loopback, with their addresses and default
    ///    * gateways. Collected in the background and refreshed on network changes,
    ///    * so it can be empty or slightly stale, notably right after startup.
    ///    * Throws NS_ERROR_NOT_IMPLEMENTED unless built with --enable-enterprise,
    ///    * and NS_ERROR_NOT_AVAILABLE outside the parent process.
    ///    */
    /// ```
    ///

    /// `readonly attribute Array<nsINetworkInterface> networkInterfaces;`
    #[inline]
    pub unsafe fn GetNetworkInterfaces(&self, aNetworkInterfaces: *mut thin_vec::ThinVec<Option<RefPtr<nsINetworkInterface>>>) -> ::nserror::nsresult {
        ((*self.vtable).GetNetworkInterfaces)(self, aNetworkInterfaces)
    }


}


