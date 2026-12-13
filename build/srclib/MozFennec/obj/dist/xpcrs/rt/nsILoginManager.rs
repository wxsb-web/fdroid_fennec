//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/passwordmgr/nsILoginManager.idl
//


/// `interface nsILoginSearchCallback : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsILoginSearchCallback {
    vtable: &'static nsILoginSearchCallbackVTable,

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
// method for nsILoginSearchCallback.
unsafe impl XpCom for nsILoginSearchCallback {
    const IID: nsIID = nsID(0x43429075, 0xede6, 0x41eb,
        [0xac, 0x69, 0xa8, 0xcd, 0x43, 0x76, 0xb0, 0x41]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsILoginSearchCallback {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsILoginSearchCallback.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsILoginSearchCallbackCoerce {
    /// Cheaply cast a value of this type from a `nsILoginSearchCallback`.
    fn coerce_from(v: &nsILoginSearchCallback) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsILoginSearchCallbackCoerce for nsILoginSearchCallback {
    #[inline]
    fn coerce_from(v: &nsILoginSearchCallback) -> &Self {
        v
    }
}

impl nsILoginSearchCallback {
    /// Cast this `nsILoginSearchCallback` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsILoginSearchCallbackCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsILoginSearchCallback {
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
impl<T: nsISupportsCoerce> nsILoginSearchCallbackCoerce for T {
    #[inline]
    fn coerce_from(v: &nsILoginSearchCallback) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsILoginSearchCallback
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsILoginSearchCallbackVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void onSearchComplete (in Array<nsILoginInfo> aLogins); */
    pub OnSearchComplete: unsafe extern "system" fn (this: *const nsILoginSearchCallback, aLogins: *const thin_vec::ThinVec<Option<RefPtr<nsILoginInfo>>>) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsILoginSearchCallback {

    /// ```text
    /// /**
    ///    * Called when a search is complete and the results are ready.
    ///    *
    ///    * @param aLogins
    ///    *        Logins found in the search.
    ///    */
    /// ```
    ///

    /// `void onSearchComplete (in Array<nsILoginInfo> aLogins);`
    #[inline]
    pub unsafe fn OnSearchComplete(&self, aLogins: *const thin_vec::ThinVec<Option<RefPtr<nsILoginInfo>>>) -> ::nserror::nsresult {
        ((*self.vtable).OnSearchComplete)(self, aLogins)
    }


}


/// `interface nsILoginManager : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsILoginManager {
    vtable: &'static nsILoginManagerVTable,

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
// method for nsILoginManager.
unsafe impl XpCom for nsILoginManager {
    const IID: nsIID = nsID(0x406c5518, 0xb20d, 0x411c,
        [0xbf, 0x01, 0x1b, 0x1b, 0x54, 0x5d, 0xab, 0x64]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsILoginManager {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsILoginManager.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsILoginManagerCoerce {
    /// Cheaply cast a value of this type from a `nsILoginManager`.
    fn coerce_from(v: &nsILoginManager) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsILoginManagerCoerce for nsILoginManager {
    #[inline]
    fn coerce_from(v: &nsILoginManager) -> &Self {
        v
    }
}

impl nsILoginManager {
    /// Cast this `nsILoginManager` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsILoginManagerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsILoginManager {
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
impl<T: nsISupportsCoerce> nsILoginManagerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsILoginManager) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsILoginManager
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsILoginManagerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute Promise initializationPromise; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetInitializationPromise: *const ::libc::c_void,

    /* Promise addLoginAsync (in nsILoginInfo aLogin); */
    /// Unable to generate binding because `special type promise unsupported`
    pub AddLoginAsync: *const ::libc::c_void,

    /* Promise addLogins (in jsval aLogins); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub AddLogins: *const ::libc::c_void,

    /* Promise removeLoginAsync (in nsILoginInfo aLogin); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RemoveLoginAsync: *const ::libc::c_void,

    /* Promise modifyLoginAsync (in nsILoginInfo oldLogin, in nsISupports newLoginData); */
    /// Unable to generate binding because `special type promise unsupported`
    pub ModifyLoginAsync: *const ::libc::c_void,

    /* Promise recordPasswordUseAsync (in nsILoginInfo aLogin, in boolean aPrivateContextWithoutExplicitConsent, in AString aLoginType, in boolean aFilled); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RecordPasswordUseAsync: *const ::libc::c_void,

    /* Promise removeAllUserFacingLoginsAsync (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RemoveAllUserFacingLoginsAsync: *const ::libc::c_void,

    /* Promise removeAllLoginsAsync (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RemoveAllLoginsAsync: *const ::libc::c_void,

    /* Promise getAllLogins (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetAllLogins: *const ::libc::c_void,

    /* void getAllLoginsWithCallback (in nsILoginSearchCallback aCallback); */
    pub GetAllLoginsWithCallback: unsafe extern "system" fn (this: *const nsILoginManager, aCallback: *const nsILoginSearchCallback) -> ::nserror::nsresult,

    /* Promise reencryptAllLogins (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub ReencryptAllLogins: *const ::libc::c_void,

    /* Promise listInvalidOrigins (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub ListInvalidOrigins: *const ::libc::c_void,

    /* Array<AString> getAllDisabledHosts (); */
    pub GetAllDisabledHosts: unsafe extern "system" fn (this: *const nsILoginManager, _retval: *mut thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult,

    /* boolean getLoginSavingEnabled (in AString aHost); */
    pub GetLoginSavingEnabled: unsafe extern "system" fn (this: *const nsILoginManager, aHost: *const ::nsstring::nsAString, _retval: *mut bool) -> ::nserror::nsresult,

    /* void setLoginSavingEnabled (in AString aHost, in boolean isEnabled); */
    pub SetLoginSavingEnabled: unsafe extern "system" fn (this: *const nsILoginManager, aHost: *const ::nsstring::nsAString, isEnabled: bool) -> ::nserror::nsresult,

    /* Array<nsILoginInfo> findLogins (in AString aOrigin, in AString aActionOrigin, in AString aHttpRealm); */
    pub FindLogins: unsafe extern "system" fn (this: *const nsILoginManager, aOrigin: *const ::nsstring::nsAString, aActionOrigin: *const ::nsstring::nsAString, aHttpRealm: *const ::nsstring::nsAString, _retval: *mut thin_vec::ThinVec<Option<RefPtr<nsILoginInfo>>>) -> ::nserror::nsresult,

    /* Promise countLoginsAsync (in AString aOrigin, in AString aActionOrigin, in AString aHttpRealm); */
    /// Unable to generate binding because `special type promise unsupported`
    pub CountLoginsAsync: *const ::libc::c_void,

    /* Promise searchLoginsAsync (in jsval matchData); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub SearchLoginsAsync: *const ::libc::c_void,

    /* Promise getSyncID (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetSyncID: *const ::libc::c_void,

    /* Promise setSyncID (in AString syncID); */
    /// Unable to generate binding because `special type promise unsupported`
    pub SetSyncID: *const ::libc::c_void,

    /* Promise getLastSync (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetLastSync: *const ::libc::c_void,

    /* Promise setLastSync (in double timestamp); */
    /// Unable to generate binding because `special type promise unsupported`
    pub SetLastSync: *const ::libc::c_void,

    /* Promise ensureCurrentSyncID (in AString newSyncID); */
    /// Unable to generate binding because `special type promise unsupported`
    pub EnsureCurrentSyncID: *const ::libc::c_void,

    /* Promise addPotentiallyVulnerablePassword (in nsILoginInfo aLogin); */
    /// Unable to generate binding because `special type promise unsupported`
    pub AddPotentiallyVulnerablePassword: *const ::libc::c_void,

    /* Promise isPotentiallyVulnerablePassword (in nsILoginInfo aLogin); */
    /// Unable to generate binding because `special type promise unsupported`
    pub IsPotentiallyVulnerablePassword: *const ::libc::c_void,

    /* Promise recordBreachAlertDismissal (in AString aLoginGUID); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RecordBreachAlertDismissal: *const ::libc::c_void,

    /* Promise getBreachAlertDismissalsByLoginGUID (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetBreachAlertDismissalsByLoginGUID: *const ::libc::c_void,

    /* Promise arePotentiallyVulnerablePasswords (in jsval aLogins); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub ArePotentiallyVulnerablePasswords: *const ::libc::c_void,

    /* Promise clearAllPotentiallyVulnerablePasswords (); */
    /// Unable to generate binding because `special type promise unsupported`
    pub ClearAllPotentiallyVulnerablePasswords: *const ::libc::c_void,

    /* readonly attribute boolean uiBusy; */
    pub GetUiBusy: unsafe extern "system" fn (this: *const nsILoginManager, aUiBusy: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean isLoggedIn; */
    pub GetIsLoggedIn: unsafe extern "system" fn (this: *const nsILoginManager, aIsLoggedIn: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsILoginManager {

    /// ```text
    /// /**
    ///    * This promise is resolved when initialization is complete, and is rejected
    ///    * in case initialization failed.  This includes the initial loading of the
    ///    * login data as well as any migration from previous versions.
    ///    *
    ///    * Calling any method of nsILoginManager before this promise is resolved
    ///    * might trigger the synchronous initialization fallback.
    ///    */
    /// ```
    ///

    /// `readonly attribute Promise initializationPromise;`
    const _GetInitializationPromise: () = ();

    /// ```text
    /// /**
    ///    * Like addLogin, but asynchronous.
    ///    *
    ///    * @param aLogin
    ///    *        The login to be added.
    ///    * @return A promise which resolves with a cloned login with the guid set.
    ///    *
    ///    * Default values for each login's nsILoginMetaInfo properties will be
    ///    * created. However, if the caller specifies non-default values, they will
    ///    * be used instead.
    ///    */
    /// ```
    ///

    /// `Promise addLoginAsync (in nsILoginInfo aLogin);`
    const _AddLoginAsync: () = ();

    /// ```text
    /// /**
    ///    * Like addLogin, but asynchronous and for many logins.
    ///    *
    ///    * @param aLogins
    ///    *        A JS Array of nsILoginInfos to add.
    ///    * @return A promise which resolves with a JS Array of cloned logins with
    ///    *         the guids set.
    ///    *
    ///    * Default values for each login's nsILoginMetaInfo properties will be
    ///    * created. However, if the caller specifies non-default values, they will
    ///    * be used instead.
    ///    */
    /// ```
    ///

    /// `Promise addLogins (in jsval aLogins);`
    const _AddLogins: () = ();

    /// ```text
    /// /**
    ///    * Remove a login from the login manager.
    ///    *
    ///    * @param aLogin
    ///    *        The login to be removed.
    ///    *
    ///    * The specified login must exactly match a stored login. However, the
    ///    * values of any nsILoginMetaInfo properties are ignored.
    ///    */
    /// ```
    ///

    /// `Promise removeLoginAsync (in nsILoginInfo aLogin);`
    const _RemoveLoginAsync: () = ();

    /// ```text
    /// /**
    ///    *Like modifyLogin, but asynchronous.
    ///    *
    ///    * Modify an existing login in the login manager.
    ///    *
    ///    * @param oldLogin
    ///    *        The login to be modified.
    ///    * @param newLoginData
    ///    *        The new login values (either a nsILoginInfo or nsIProperyBag)
    ///    *
    ///    * If newLoginData is a nsILoginInfo, all of the old login's nsILoginInfo
    ///    * properties are changed to the values from newLoginData (but the old
        ///    * login's nsILoginMetaInfo properties are unmodified).
    ///    *
    ///    * If newLoginData is a nsIPropertyBag, only the specified properties
    ///    * will be changed. The nsILoginMetaInfo properties of oldLogin can be
    ///    * changed in this manner.
    ///    *
    ///    * If the propertybag contains an item named "timesUsedIncrement", the
    ///    * login's timesUsed property will be incremented by the item's value.
    ///    */
    /// ```
    ///

    /// `Promise modifyLoginAsync (in nsILoginInfo oldLogin, in nsISupports newLoginData);`
    const _ModifyLoginAsync: () = ();

    /// ```text
    /// /**
    ///    * Record that the password of a saved login was used (e.g. submitted or copied).
    ///    *
    ///    * @param {nsILoginInfo} aLogin
    ///    *        The login record of the password that was used.
    ///    * @param {boolean} aPrivateContextWithoutExplicitConsent
    ///    *        If the use was in private browsing AND without the user explicitly choosing to save/update.
    ///    *        Login use metadata will not be updated in this case but it will stil be counted for telemetry.
    ///    * @param {AString} aLoginType
    ///    *        One of "form_login", "form_password", "auth_login", or "prompt_login".
    ///    *        See saved_login_used in Events.yaml.
    ///    *        Don't assume that an auth. login is never used in a form and vice-versa. This argument
    ///    *        indicates the context of how it was used.
    ///    * @param {boolean} aFilled
    ///    *        Whether the login was filled, rather than being typed manually.
    ///    *
    ///    * If only the username was used, this method shouldn't be called as we don't
    ///    * want to double-count the use if both the username and password are copied.
    ///    * Copying of the username normally precedes the copying of the password anyways.
    ///    */
    /// ```
    ///

    /// `Promise recordPasswordUseAsync (in nsILoginInfo aLogin, in boolean aPrivateContextWithoutExplicitConsent, in AString aLoginType, in boolean aFilled);`
    const _RecordPasswordUseAsync: () = ();

    /// ```text
    /// /**
    ///    * Remove all stored user facing logins.
    ///    *
    ///    * This will remove all the logins that a user can access through about:logins.
    ///    * This will not remove the FxA Sync key which is stored with the rest of a user's logins
    ///    * but is not accessible through about:logins
    ///    *
    ///    * The browser sanitization feature allows the user to clear any stored
    ///    * passwords. This interface allows that to be done without getting each
    ///    * login first.
    ///    *
    ///    */
    /// ```
    ///

    /// `Promise removeAllUserFacingLoginsAsync ();`
    const _RemoveAllUserFacingLoginsAsync: () = ();

    /// ```text
    /// /**
    ///    * Completely remove all logins, including the user's FxA Sync key.
    ///    *
    ///    */
    /// ```
    ///

    /// `Promise removeAllLoginsAsync ();`
    const _RemoveAllLoginsAsync: () = ();

    /// ```text
    /// /**
    ///    * Fetch all logins in the login manager. An array is always returned;
    ///    * if there are no logins the array is empty. Decryption is handled in
    ///    * one batch.
    ///    *
    ///    * @return A promise which resolves with a JS Array of nsILoginInfo objects.
    ///    */
    /// ```
    ///

    /// `Promise getAllLogins ();`
    const _GetAllLogins: () = ();

    /// ```text
    /// /**
    ///    * Like getAllLogins, but with a callback returning the search results.
    ///    *
    ///    * @param {nsILoginSearchCallback} aCallback
    ///    *        The interface to notify when the search is complete.
    ///    *
    ///    */
    /// ```
    ///

    /// `void getAllLoginsWithCallback (in nsILoginSearchCallback aCallback);`
    #[inline]
    pub unsafe fn GetAllLoginsWithCallback(&self, aCallback: *const nsILoginSearchCallback) -> ::nserror::nsresult {
        ((*self.vtable).GetAllLoginsWithCallback)(self, aCallback)
    }


    /// ```text
    /// /**
    ///    * For migration purposes, asynchronously reencrypt all logins in the
    ///    * background. If a login is updated externally during that reencryption, that
    ///    * update will take priority and will not be overwritten.
    ///    */
    /// ```
    ///

    /// `Promise reencryptAllLogins ();`
    const _ReencryptAllLogins: () = ();

    /// ```text
    /// /**
    ///    * Debug helper to identify logins with invalid origin/formActionOrigin URLs.
    ///    * Used to diagnose login storage incompatibilities with the Application Services
    ///    * Rust component, which has stricter URL validation requirements.
    ///    *
    ///    * @return A promise which resolves with a JS Array of objects containing
    ///    *         origin, timeCreated, and timeLastUsed for logins that failed
    ///    *         URL validation.
    ///    */
    /// ```
    ///

    /// `Promise listInvalidOrigins ();`
    const _ListInvalidOrigins: () = ();

    /// ```text
    /// /**
    ///    * Obtain a list of all origins for which password saving is disabled.
    ///    *
    ///    * @return An array of origin strings. For example: ["https://www.site.com"].
    ///    */
    /// ```
    ///

    /// `Array<AString> getAllDisabledHosts ();`
    #[inline]
    pub unsafe fn GetAllDisabledHosts(&self, _retval: *mut thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult {
        ((*self.vtable).GetAllDisabledHosts)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Check to see if saving logins has been disabled for an origin.
    ///    *
    ///    * @param aHost
    ///    *        The origin to check. For example: "http://foo.com".
    ///    */
    /// ```
    ///

    /// `boolean getLoginSavingEnabled (in AString aHost);`
    #[inline]
    pub unsafe fn GetLoginSavingEnabled(&self, aHost: *const ::nsstring::nsAString, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetLoginSavingEnabled)(self, aHost, _retval)
    }


    /// ```text
    /// /**
    ///    * Disable (or enable) storing logins for the specified origin. When
    ///    * disabled, the login manager will not prompt to store logins for
    ///    * that origin. Existing logins are not affected.
    ///    *
    ///    * @param aHost
    ///    *        The origin to set. For example: "http://foo.com".
    ///    * @param isEnabled
    ///    *        Specify if saving logins should be enabled (true) or
    ///    *        disabled (false)
    ///    */
    /// ```
    ///

    /// `void setLoginSavingEnabled (in AString aHost, in boolean isEnabled);`
    #[inline]
    pub unsafe fn SetLoginSavingEnabled(&self, aHost: *const ::nsstring::nsAString, isEnabled: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetLoginSavingEnabled)(self, aHost, isEnabled)
    }


    /// ```text
    /// /**
    ///    * Search for logins matching the specified criteria. Called when looking
    ///    * for logins that might be applicable to a form or authentication request.
    ///    *
    ///    * @deprecated Removed: now throws NS_ERROR_NOT_IMPLEMENTED. Use
    ///    * `searchLoginsAsync` instead. The throwing stub is retained so that
    ///    * Thunderbird gets a clear error pointing to the replacement.
    ///    *
    ///    * @param aOrigin
    ///    *        The origin to restrict searches to. For example: "http://www.site.com".
    ///    *        To find logins for a given nsIURI, you would typically pass in
    ///    *        its prePath (excluding userPass).
    ///    * @param aActionOrigin
    ///    *        For form logins, this argument should be the origin to which the
    ///    *        form will be submitted, not the whole URL.
    ///    *        For HTTP auth. logins, specify null.
    ///    *        An empty string ("") will match any value (except null).
    ///    * @param aHttpRealm
    ///    *        For HTTP auth. logins, this argument should be the HTTP Realm
    ///    *        for which the login applies. This is obtained from the
    ///    *        WWW-Authenticate header. See RFC2617. For form logins,
    ///    *        specify null.
    ///    *        An empty string ("") will match any value (except null).
    ///    * @return An array of nsILoginInfo objects.
    ///    */
    /// ```
    ///

    /// `Array<nsILoginInfo> findLogins (in AString aOrigin, in AString aActionOrigin, in AString aHttpRealm);`
    #[inline]
    pub unsafe fn FindLogins(&self, aOrigin: *const ::nsstring::nsAString, aActionOrigin: *const ::nsstring::nsAString, aHttpRealm: *const ::nsstring::nsAString, _retval: *mut thin_vec::ThinVec<Option<RefPtr<nsILoginInfo>>>) -> ::nserror::nsresult {
        ((*self.vtable).FindLogins)(self, aOrigin, aActionOrigin, aHttpRealm, _retval)
    }


    /// ```text
    /// /**
    ///    * Search for logins matching the specified criteria, as with
    ///    * findLogins(). This interface only returns the number of matching
    ///    * logins (and not the logins themselves), which allows a caller to
    ///    * check for logins without causing the user to be prompted for a primary
    ///    * password to decrypt the logins.
    ///    *
    ///    * @param aOrigin
    ///    *        The origin to restrict searches to. Specify an empty string
    ///    *        to match all origins. A null value will not match any logins, and
    ///    *        will thus always return a count of 0.
    ///    * @param aActionOrigin
    ///    *        The origin to which a form login will be submitted. To match any
    ///    *        form login, specify an empty string. To not match any form
    ///    *        login, specify null.
    ///    * @param aHttpRealm
    ///    *        The HTTP Realm for which the login applies. To match logins for
    ///    *        any realm, specify an empty string. To not match logins for any
    ///    *        realm, specify null.
    ///    */
    /// ```
    ///

    /// `Promise countLoginsAsync (in AString aOrigin, in AString aActionOrigin, in AString aHttpRealm);`
    const _CountLoginsAsync: () = ();

    /// ```text
    /// /**
    ///    * Asynchonously search for logins in the login manager. The Promise always
    ///    * resolves to an array; if there are no logins the array is empty.
    ///    *
    ///    * @param {object} matchData
    ///    *        The data used to search as a JS object. This does not follow the same
    ///    *        requirements as findLogins for those fields. Wildcard matches are
    ///    *        simply not specified. If a `guid` is specified then no other properties
    ///    *        are used (outside of GeckoView).
    ///    * @return A promise resolving to an array of nsILoginInfo objects.
    ///    */
    /// ```
    ///

    /// `Promise searchLoginsAsync (in jsval matchData);`
    const _SearchLoginsAsync: () = ();

    /// ```text
    /// /**
    ///    * Returns the "sync id" used by Sync to know whether the store is current with
    ///    * respect to the sync servers.
    ///    *
    ///    * Returns null if the data doesn't exist or if the data can't be
    ///    * decrypted (including if the primary-password prompt is cancelled). This is
    ///    * OK for Sync as it can't even begin syncing if the primary-password is
    ///    * locked as the sync encrytion keys are stored in this login manager.
    ///    */
    /// ```
    ///

    /// `Promise getSyncID ();`
    const _GetSyncID: () = ();

    /// ```text
    /// /**
    ///    * Sets the "sync id" used by Sync to know whether the store is current with
    ///    * respect to the sync servers. May be set to null.
    ///    *
    ///    * Throws if the data can't be encrypted (including if the primary-password
        ///    * prompt is cancelled)
    ///    */
    /// ```
    ///

    /// `Promise setSyncID (in AString syncID);`
    const _SetSyncID: () = ();

    /// ```text
    /// /**
    ///    * Returns the timestamp of the last sync as a double (in seconds since Epoch
        ///    * rounded to two decimal places), or 0.0 if the data doesn't exist.
    ///    */
    /// ```
    ///

    /// `Promise getLastSync ();`
    const _GetLastSync: () = ();

    /// ```text
    /// /**
    ///    * Sets the timestamp of the last sync.
    ///    */
    /// ```
    ///

    /// `Promise setLastSync (in double timestamp);`
    const _SetLastSync: () = ();

    /// ```text
    /// /**
    ///    * Ensures that the local sync ID for the engine matches the sync ID for
    ///    * the collection on the server. If they don't match, then we set
    ///     * the local sync ID to newSyncID and reset the last sync timestamp.
    ///    */
    /// ```
    ///

    /// `Promise ensureCurrentSyncID (in AString newSyncID);`
    const _EnsureCurrentSyncID: () = ();

    /// ```text
    /// /**
    ///    * Mark a login's password as potentially vulnerable (breached).
    ///    */
    /// ```
    ///

    /// `Promise addPotentiallyVulnerablePassword (in nsILoginInfo aLogin);`
    const _AddPotentiallyVulnerablePassword: () = ();

    /// ```text
    /// /**
    ///    * Check if a login's password is potentially vulnerable.
    ///    */
    /// ```
    ///

    /// `Promise isPotentiallyVulnerablePassword (in nsILoginInfo aLogin);`
    const _IsPotentiallyVulnerablePassword: () = ();

    /// ```text
    /// /**
    ///    * Record that a breach alert for a login was dismissed by the user.
    ///    */
    /// ```
    ///

    /// `Promise recordBreachAlertDismissal (in AString aLoginGUID);`
    const _RecordBreachAlertDismissal: () = ();

    /// ```text
    /// /**
    ///    * Get all breach alert dismissals keyed by login GUID.
    ///    */
    /// ```
    ///

    /// `Promise getBreachAlertDismissalsByLoginGUID ();`
    const _GetBreachAlertDismissalsByLoginGUID: () = ();

    /// ```text
    /// /**
    ///    * Check which of the given logins have potentially vulnerable passwords.
    ///    * Returns a promise resolving to an array of GUIDs of vulnerable logins.
    ///    */
    /// ```
    ///

    /// `Promise arePotentiallyVulnerablePasswords (in jsval aLogins);`
    const _ArePotentiallyVulnerablePasswords: () = ();

    /// ```text
    /// /**
    ///    * Clear all potentially vulnerable password records.
    ///    */
    /// ```
    ///

    /// `Promise clearAllPotentiallyVulnerablePasswords ();`
    const _ClearAllPotentiallyVulnerablePasswords: () = ();

    /// ```text
    /// /**
    ///   * True when a primary password prompt is being displayed.
    ///   */
    /// ```
    ///

    /// `readonly attribute boolean uiBusy;`
    #[inline]
    pub unsafe fn GetUiBusy(&self, aUiBusy: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetUiBusy)(self, aUiBusy)
    }


    /// ```text
    /// /**
    ///   * True when the primary password has already been entered, and so a caller
    ///   * can ask for decrypted logins without triggering a prompt.
    ///   */
    /// ```
    ///

    /// `readonly attribute boolean isLoggedIn;`
    #[inline]
    pub unsafe fn GetIsLoggedIn(&self, aIsLoggedIn: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsLoggedIn)(self, aIsLoggedIn)
    }


}


