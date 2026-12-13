//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/cookie/nsICookieService.idl
//


/// `interface nsICookieService : nsISupports`
///

/// ```text
/// /**
///  * nsICookieService
///  *
///  * Provides methods for setting and getting cookies in the context of a
///  * page load.  See nsICookieManager for methods to manipulate the cookie
///  * database directly.  This separation of interface is mainly historical.
///  *
///  * This service broadcasts the notifications detailed below when the cookie
///  * list is changed, or a cookie is rejected.
///  *
///  * NOTE: observers of these notifications *must* not attempt to change profile
///  *       or switch into or out of private browsing mode from within the
///  *       observer. Doing so will cause undefined behavior. Mutating the cookie
///  *       list (e.g. by calling methods on nsICookieService and friends) is
///  *       allowed, but beware that there may be pending notifications you haven't
///  *       seen yet -- for instance, a COOKIES_BATCH_DELETED notification will likely be
///  *       immediately followed by COOKIE_ADDED. You may check the state of the cookie
///  *       list to determine if this is the case.
///  *
///  * topic  : "cookie-changed"
///  *          broadcast whenever the cookie list changes in some way. see
///  *          explanation of data strings below.
///  * subject: The cookie notification. See nsICookieNotification for details.
///  * data   : none. For possible actions see nsICookieNotification_Action.
///  *
///  * topic  : "cookie-rejected"
///  *          broadcast whenever a cookie was rejected from being set as a
///  *          result of user prefs.
///  * subject: an nsIURI interface pointer representing the URI that attempted
///  *          to set the cookie.
///  * data   : none.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsICookieService {
    vtable: &'static nsICookieServiceVTable,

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
// method for nsICookieService.
unsafe impl XpCom for nsICookieService {
    const IID: nsIID = nsID(0x1e94e283, 0x2811, 0x4f43,
        [0xb9, 0x47, 0xd2, 0x2b, 0x15, 0x49, 0xd8, 0x24]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsICookieService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsICookieService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsICookieServiceCoerce {
    /// Cheaply cast a value of this type from a `nsICookieService`.
    fn coerce_from(v: &nsICookieService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsICookieServiceCoerce for nsICookieService {
    #[inline]
    fn coerce_from(v: &nsICookieService) -> &Self {
        v
    }
}

impl nsICookieService {
    /// Cast this `nsICookieService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsICookieServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsICookieService {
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
impl<T: nsISupportsCoerce> nsICookieServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsICookieService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsICookieService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsICookieServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [noscript,nostdcall,notxpcom] void getCookiesFromHost (in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes, out Array<CookieRefPtr> aCookies); */
    /// Unable to generate binding because `native type const mozilla::OriginAttributes unsupported`
    pub GetCookiesFromHost: *const ::libc::c_void,

    /* [noscript,nostdcall,notxpcom] void staleCookies (in Array<CookieRefPtr> aCookies, in int64_t aCurrentTimeInUsec); */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub StaleCookies: *const ::libc::c_void,

    /* [noscript,nostdcall,notxpcom] boolean hasExistingCookies (in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes); */
    /// Unable to generate binding because `native type const mozilla::OriginAttributes unsupported`
    pub HasExistingCookies: *const ::libc::c_void,

    /* [noscript,nostdcall,notxpcom] void addCookieFromDocument (in CookieParserPtr aCookieParser, in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes, in CookiePtr aCookie, in int64_t aCurrentTimeInUsec, in nsIURI aDocumentURI, in boolean aThirdParty, in Document document); */
    /// Unable to generate binding because `native type mozilla::net::CookieParser unsupported`
    pub AddCookieFromDocument: *const ::libc::c_void,

    /* ACString getCookieStringFromHttp (in nsIURI aURI, in nsIChannel aChannel); */
    pub GetCookieStringFromHttp: unsafe extern "system" fn (this: *const nsICookieService, aURI: *const nsIURI, aChannel: *const nsIChannel, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void setCookieStringFromHttp (in nsIURI aURI, in ACString aCookie, in nsIChannel aChannel); */
    pub SetCookieStringFromHttp: unsafe extern "system" fn (this: *const nsICookieService, aURI: *const nsIURI, aCookie: *const ::nsstring::nsACString, aChannel: *const nsIChannel) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsICookieService {

    pub const BEHAVIOR_ACCEPT: u32 = 0;


    pub const BEHAVIOR_REJECT_FOREIGN: u32 = 1;


    pub const BEHAVIOR_REJECT: u32 = 2;


    pub const BEHAVIOR_LIMIT_FOREIGN: u32 = 3;


    pub const BEHAVIOR_REJECT_TRACKER: u32 = 4;


    pub const BEHAVIOR_PARTITION_FOREIGN: u32 = 5;


    pub const BEHAVIOR_LAST: u32 = 5;


    /// `[noscript,nostdcall,notxpcom] void getCookiesFromHost (in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes, out Array<CookieRefPtr> aCookies);`
    const _GetCookiesFromHost: () = ();


    /// `[noscript,nostdcall,notxpcom] void staleCookies (in Array<CookieRefPtr> aCookies, in int64_t aCurrentTimeInUsec);`
    const _StaleCookies: () = ();


    /// `[noscript,nostdcall,notxpcom] boolean hasExistingCookies (in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes);`
    const _HasExistingCookies: () = ();


    /// `[noscript,nostdcall,notxpcom] void addCookieFromDocument (in CookieParserPtr aCookieParser, in ACString aBaseDomain, in const_OriginAttributes aOriginAttributes, in CookiePtr aCookie, in int64_t aCurrentTimeInUsec, in nsIURI aDocumentURI, in boolean aThirdParty, in Document document);`
    const _AddCookieFromDocument: () = ();


    /// `ACString getCookieStringFromHttp (in nsIURI aURI, in nsIChannel aChannel);`
    #[inline]
    pub unsafe fn GetCookieStringFromHttp(&self, aURI: *const nsIURI, aChannel: *const nsIChannel, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetCookieStringFromHttp)(self, aURI, aChannel, _retval)
    }



    /// `void setCookieStringFromHttp (in nsIURI aURI, in ACString aCookie, in nsIChannel aChannel);`
    #[inline]
    pub unsafe fn SetCookieStringFromHttp(&self, aURI: *const nsIURI, aCookie: *const ::nsstring::nsACString, aChannel: *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).SetCookieStringFromHttp)(self, aURI, aCookie, aChannel)
    }


}


