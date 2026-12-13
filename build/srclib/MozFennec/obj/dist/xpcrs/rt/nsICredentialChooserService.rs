//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/credentialmanagement/nsICredentialChooserService.idl
//


/// `interface nsICredentialChooserService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsICredentialChooserService {
    vtable: &'static nsICredentialChooserServiceVTable,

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
// method for nsICredentialChooserService.
unsafe impl XpCom for nsICredentialChooserService {
    const IID: nsIID = nsID(0x673ddc19, 0x03e2, 0x4b30,
        [0xa8, 0x68, 0x06, 0x29, 0x7e, 0x8f, 0xed, 0x89]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsICredentialChooserService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsICredentialChooserService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsICredentialChooserServiceCoerce {
    /// Cheaply cast a value of this type from a `nsICredentialChooserService`.
    fn coerce_from(v: &nsICredentialChooserService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsICredentialChooserServiceCoerce for nsICredentialChooserService {
    #[inline]
    fn coerce_from(v: &nsICredentialChooserService) -> &Self {
        v
    }
}

impl nsICredentialChooserService {
    /// Cast this `nsICredentialChooserService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsICredentialChooserServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsICredentialChooserService {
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
impl<T: nsISupportsCoerce> nsICredentialChooserServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsICredentialChooserService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsICredentialChooserService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsICredentialChooserServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Promise fetchImageToDataURI (in mozIDOMWindow window, in nsIURI uri); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchImageToDataURI: *const ::libc::c_void,

    /* Promise fetchWellKnown (in nsIURI uri, in nsIPrincipal triggeringPrincipal); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchWellKnown: *const ::libc::c_void,

    /* Promise fetchConfig (in nsIURI uri, in nsIPrincipal triggeringPrincipal); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchConfig: *const ::libc::c_void,

    /* Promise fetchAccounts (in nsIURI uri, in nsIPrincipal triggeringPrincipal); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchAccounts: *const ::libc::c_void,

    /* Promise fetchToken (in nsIURI uri, in string body, in nsIPrincipal triggeringPrincipal); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchToken: *const ::libc::c_void,

    /* Promise fetchDisconnect (in nsIURI uri, in string body, in nsIPrincipal triggeringPrincipal); */
    /// Unable to generate binding because `special type promise unsupported`
    pub FetchDisconnect: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsICredentialChooserService {

    /// ```text
    /// /**
    ///    * A service function to help any UI. Fetches and serializes images to
    ///    * data urls, which can be used in chrome UI.
    ///    *
    ///    * @param window Window which should perform the fetch
    ///    * @param uri Icon location to be fetched from
    ///    * @returns A promise resolving with the data URI encoded as a string representing the icon that was loaded
    ///    */
    /// ```
    ///

    /// `Promise fetchImageToDataURI (in mozIDOMWindow window, in nsIURI uri);`
    const _FetchImageToDataURI: () = ();

    /// ```text
    /// /**
    ///    * A helper function that performs precisely the right Fetch for the well-known resource for FedCM.
    ///    *
    ///    * @param {nsIURI} uri  Well known resource location
    ///    * @param {nsIPrincipal} triggeringPrincipal  Principal of the IDP triggering this request
    ///    * @returns A promise that will be the result of fetching the resource and parsing the body as JSON,
    ///    *          or reject along the way.
    ///    */
    /// ```
    ///

    /// `Promise fetchWellKnown (in nsIURI uri, in nsIPrincipal triggeringPrincipal);`
    const _FetchWellKnown: () = ();

    /// ```text
    /// /**
    ///    * A helper function that performs precisely the right Fetch for the IDP configuration resource for FedCM.
    ///    *
    ///    * @param {nsIURI} uri  Well known resource location
    ///    * @param {nsIPrincipal} triggeringPrincipal  Principal of the IDP triggering this request
    ///    * @returns A promise that will be the result of fetching the resource and parsing the body as JSON,
    ///    *          or reject along the way.
    ///    */
    /// ```
    ///

    /// `Promise fetchConfig (in nsIURI uri, in nsIPrincipal triggeringPrincipal);`
    const _FetchConfig: () = ();

    /// ```text
    /// /**
    ///    * A helper function that performs precisely the right Fetch for the account list for FedCM.
    ///    *
    ///    * @param {nsIURI} uri  Well known resource location
    ///    * @param {nsIPrincipal} triggeringPrincipal  Principal of the IDP triggering this request
    ///    * @returns A promise that will be the result of fetching the resource and parsing the body as JSON,
    ///    *          or reject along the way.
    ///    */
    /// ```
    ///

    /// `Promise fetchAccounts (in nsIURI uri, in nsIPrincipal triggeringPrincipal);`
    const _FetchAccounts: () = ();

    /// ```text
    /// /**
    ///    * A helper function that performs precisely the right Fetch for the token request for FedCM.
    ///    *
    ///    * @param {nsIURI} uri  Well known resource location
    ///    * @param {string} body Body to be sent with the fetch, pre-serialized.
    ///    * @param {nsIPrincipal} triggeringPrincipal  Principal of the IDP triggering this request
    ///    * @returns A promise that will be the result of fetching the resource and parsing the body as JSON,
    ///    *          or reject along the way.
    ///    */
    /// ```
    ///

    /// `Promise fetchToken (in nsIURI uri, in string body, in nsIPrincipal triggeringPrincipal);`
    const _FetchToken: () = ();

    /// ```text
    /// /**
    ///    * A helper function that performs precisely the right Fetch for the token request for FedCM.
    ///    *
    ///    * @param {nsIURI} uri  Well known resource location
    ///    * @param {string} body Body to be sent with the fetch, pre-serialized.
    ///    * @param {nsIPrincipal} triggeringPrincipal  Principal of the IDP triggering this request
    ///    * @returns A promise that will be the result of fetching the resource and parsing the body as JSON,
    ///    *          or reject along the way.
    ///    */
    /// ```
    ///

    /// `Promise fetchDisconnect (in nsIURI uri, in string body, in nsIPrincipal triggeringPrincipal);`
    const _FetchDisconnect: () = ();

}


