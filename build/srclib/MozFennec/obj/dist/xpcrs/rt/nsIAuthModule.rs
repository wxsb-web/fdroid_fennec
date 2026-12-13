//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIAuthModule.idl
//


/// `interface nsIAuthModuleInitCallback : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAuthModuleInitCallback {
    vtable: &'static nsIAuthModuleInitCallbackVTable,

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
// method for nsIAuthModuleInitCallback.
unsafe impl XpCom for nsIAuthModuleInitCallback {
    const IID: nsIID = nsID(0xc53fc1b6, 0x50c8, 0x45cd,
        [0x9f, 0x25, 0x5b, 0xe0, 0xe8, 0x63, 0x40, 0x23]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAuthModuleInitCallback {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAuthModuleInitCallback.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAuthModuleInitCallbackCoerce {
    /// Cheaply cast a value of this type from a `nsIAuthModuleInitCallback`.
    fn coerce_from(v: &nsIAuthModuleInitCallback) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAuthModuleInitCallbackCoerce for nsIAuthModuleInitCallback {
    #[inline]
    fn coerce_from(v: &nsIAuthModuleInitCallback) -> &Self {
        v
    }
}

impl nsIAuthModuleInitCallback {
    /// Cast this `nsIAuthModuleInitCallback` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAuthModuleInitCallbackCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAuthModuleInitCallback {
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
impl<T: nsISupportsCoerce> nsIAuthModuleInitCallbackCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAuthModuleInitCallback) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAuthModuleInitCallback
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAuthModuleInitCallbackVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void onInitDone (in nsresult aResult); */
    pub OnInitDone: unsafe extern "system" fn (this: *const nsIAuthModuleInitCallback, aResult: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAuthModuleInitCallback {


    /// `void onInitDone (in nsresult aResult);`
    #[inline]
    pub unsafe fn OnInitDone(&self, aResult: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).OnInitDone)(self, aResult)
    }


}


/// `interface nsIAuthModule : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAuthModule {
    vtable: &'static nsIAuthModuleVTable,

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
// method for nsIAuthModule.
unsafe impl XpCom for nsIAuthModule {
    const IID: nsIID = nsID(0x6e35dbc0, 0x49ef, 0x4e2c,
        [0xb1, 0xea, 0xb7, 0x2e, 0xc6, 0x44, 0x50, 0xa2]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAuthModule {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAuthModule.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAuthModuleCoerce {
    /// Cheaply cast a value of this type from a `nsIAuthModule`.
    fn coerce_from(v: &nsIAuthModule) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAuthModuleCoerce for nsIAuthModule {
    #[inline]
    fn coerce_from(v: &nsIAuthModule) -> &Self {
        v
    }
}

impl nsIAuthModule {
    /// Cast this `nsIAuthModule` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAuthModuleCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAuthModule {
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
impl<T: nsISupportsCoerce> nsIAuthModuleCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAuthModule) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAuthModule
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAuthModuleVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void init (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword); */
    pub Init: unsafe extern "system" fn (this: *const nsIAuthModule, aServiceName: *const ::nsstring::nsACString, aServiceFlags: u32, aDomain: *const ::nsstring::nsAString, aUsername: *const ::nsstring::nsAString, aPassword: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void initAsync (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword, in nsIAuthModuleInitCallback aCallback); */
    pub InitAsync: unsafe extern "system" fn (this: *const nsIAuthModule, aServiceName: *const ::nsstring::nsACString, aServiceFlags: u32, aDomain: *const ::nsstring::nsAString, aUsername: *const ::nsstring::nsAString, aPassword: *const ::nsstring::nsAString, aCallback: *const nsIAuthModuleInitCallback) -> ::nserror::nsresult,

    /* void getNextToken ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
    pub GetNextToken: unsafe extern "system" fn (this: *const nsIAuthModule, aInToken: *const libc::c_void, aInTokenLength: u32, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult,

    /* void wrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, in boolean confidential, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
    pub Wrap: unsafe extern "system" fn (this: *const nsIAuthModule, aInToken: *const libc::c_void, aInTokenLength: u32, confidential: bool, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult,

    /* void unwrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength); */
    pub Unwrap: unsafe extern "system" fn (this: *const nsIAuthModule, aInToken: *const libc::c_void, aInTokenLength: u32, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAuthModule {
    /// ```text
    /// /**
    ///      * Default behavior.
    ///      */
    /// ```
    ///

    pub const REQ_DEFAULT: u32 = 0;

    /// ```text
    /// /**
    ///      * Client and server will be authenticated.
    ///      */
    /// ```
    ///

    pub const REQ_MUTUAL_AUTH: u32 = 1;

    /// ```text
    /// /**
    ///      * The server is allowed to impersonate the client.  The REQ_MUTUAL_AUTH
    ///      * flag may also need to be specified in order for this flag to take
    ///      * effect.
    ///      */
    /// ```
    ///

    pub const REQ_DELEGATE: u32 = 2;

    /// ```text
    /// /**
    ///      * The authentication is required for a proxy connection.
    ///      */
    /// ```
    ///

    pub const REQ_PROXY_AUTH: u32 = 4;

    /// ```text
    /// /**
    ///      * Flags used for telemetry.
    ///      */
    /// ```
    ///

    pub const NTLM_MODULE_SAMBA_AUTH_PROXY: u32 = 0;


    pub const NTLM_MODULE_SAMBA_AUTH_DIRECT: u32 = 1;


    pub const NTLM_MODULE_WIN_API_PROXY: u32 = 2;


    pub const NTLM_MODULE_WIN_API_DIRECT: u32 = 3;


    pub const NTLM_MODULE_GENERIC_PROXY: u32 = 4;


    pub const NTLM_MODULE_GENERIC_DIRECT: u32 = 5;


    pub const NTLM_MODULE_KERBEROS_PROXY: u32 = 6;


    pub const NTLM_MODULE_KERBEROS_DIRECT: u32 = 7;

    /// ```text
    /// /** Other flags may be defined in the future */
    /// /**
    ///      * Called to initialize an auth module.  The other methods cannot be called
    ///      * unless this method succeeds.
    ///      *
    ///      * @param aServiceName
    ///      *        the service name, which may be null if not applicable (e.g., for
        ///      *        NTLM, this parameter should be null).
    ///      * @param aServiceFlags
    ///      *        a bitwise-or of the REQ_ flags defined above (pass REQ_DEFAULT
        ///      *        for default behavior).
    ///      * @param aDomain
    ///      *        the authentication domain, which may be null if not applicable.
    ///      * @param aUsername
    ///      *        the user's login name
    ///      * @param aPassword
    ///      *        the user's password
    ///      */
    /// ```
    ///

    /// `void init (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword);`
    #[inline]
    pub unsafe fn Init(&self, aServiceName: *const ::nsstring::nsACString, aServiceFlags: u32, aDomain: *const ::nsstring::nsAString, aUsername: *const ::nsstring::nsAString, aPassword: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).Init)(self, aServiceName, aServiceFlags, aDomain, aUsername, aPassword)
    }


    /// ```text
    /// /**
    ///      * Async version of init. The callback may be invoked synchronously before
    ///      * initAsync returns. Returns NS_ERROR_NOT_IMPLEMENTED if async init is
    ///      * not supported by this module (caller should fall back to init).
    ///      */
    /// ```
    ///

    /// `void initAsync (in ACString aServiceName, in unsigned long aServiceFlags, in AString aDomain, in AString aUsername, in AString aPassword, in nsIAuthModuleInitCallback aCallback);`
    #[inline]
    pub unsafe fn InitAsync(&self, aServiceName: *const ::nsstring::nsACString, aServiceFlags: u32, aDomain: *const ::nsstring::nsAString, aUsername: *const ::nsstring::nsAString, aPassword: *const ::nsstring::nsAString, aCallback: *const nsIAuthModuleInitCallback) -> ::nserror::nsresult {
        ((*self.vtable).InitAsync)(self, aServiceName, aServiceFlags, aDomain, aUsername, aPassword, aCallback)
    }


    /// ```text
    /// /**
    ///      * Called to get the next token in a sequence of authentication steps.
    ///      *
    ///      * @param aInToken
    ///      *        A buffer containing the input token (e.g., a challenge from a
        ///      *        server).  This may be null.
    ///      * @param aInTokenLength
    ///      *        The length of the input token.
    ///      * @param aOutToken
    ///      *        If getNextToken succeeds, then aOutToken will point to a buffer
    ///      *        to be sent in response to the server challenge.  The length of
    ///      *        this buffer is given by aOutTokenLength.  The buffer at aOutToken
    ///      *        must be recycled with a call to free.
    ///      * @param aOutTokenLength
    ///      *        If getNextToken succeeds, then aOutTokenLength contains the
    ///      *        length of the buffer (number of bytes) pointed to by aOutToken.
    ///      */
    /// ```
    ///

    /// `void getNextToken ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength);`
    #[inline]
    pub unsafe fn GetNextToken(&self, aInToken: *const libc::c_void, aInTokenLength: u32, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetNextToken)(self, aInToken, aInTokenLength, aOutToken, aOutTokenLength)
    }


    /// ```text
    /// /**
    ///      * Once a security context has been established through calls to GetNextToken()
    ///      * it may be used to protect data exchanged between client and server. Calls
    ///      * to Wrap() are used to protect items of data to be sent to the server.
    ///      *
    ///      * @param aInToken
    ///      *        A buffer containing the data to be sent to the server
    ///      * @param aInTokenLength
    ///      *        The length of the input token
    ///      * @param confidential
    ///      *        If set to true, Wrap() will encrypt the data, otherwise data will
    ///      *        just be integrity protected (checksummed)
    ///      * @param aOutToken
    ///      *        A buffer containing the resulting data to be sent to the server
    ///      * @param aOutTokenLength
    ///      *        The length of the output token buffer
    ///      *
    ///      * Wrap() may return NS_ERROR_NOT_IMPLEMENTED, if the underlying authentication
    ///      * mechanism does not support security layers.
    ///      */
    /// ```
    ///

    /// `void wrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, in boolean confidential, out voidPtr aOutToken, out unsigned long aOutTokenLength);`
    #[inline]
    pub unsafe fn Wrap(&self, aInToken: *const libc::c_void, aInTokenLength: u32, confidential: bool, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).Wrap)(self, aInToken, aInTokenLength, confidential, aOutToken, aOutTokenLength)
    }


    /// ```text
    /// /**
    ///      * Unwrap() is used to unpack, decrypt, and verify the checksums on data
    ///      * returned by a server when security layers are in use.
    ///      *
    ///      * @param aInToken
    ///      *        A buffer containing the data received from the server
    ///      * @param aInTokenLength
    ///      *        The length of the input token
    ///      * @param aOutToken
    ///      *        A buffer containing the plaintext data from the server
    ///      * @param aOutTokenLength
    ///      *        The length of the output token buffer
    ///      *
    ///      * Unwrap() may return NS_ERROR_NOT_IMPLEMENTED, if the underlying
    ///      * authentication mechanism does not support security layers.
    ///      */
    /// ```
    ///

    /// `void unwrap ([const] in voidPtr aInToken, in unsigned long aInTokenLength, out voidPtr aOutToken, out unsigned long aOutTokenLength);`
    #[inline]
    pub unsafe fn Unwrap(&self, aInToken: *const libc::c_void, aInTokenLength: u32, aOutToken: *mut *mut libc::c_void, aOutTokenLength: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).Unwrap)(self, aInToken, aInTokenLength, aOutToken, aOutTokenLength)
    }


}


