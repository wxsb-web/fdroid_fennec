//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/alerts/nsIAlertsService.idl
//


/// `interface nsIAlertAction : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAlertAction {
    vtable: &'static nsIAlertActionVTable,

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
// method for nsIAlertAction.
unsafe impl XpCom for nsIAlertAction {
    const IID: nsIID = nsID(0xa054c2c9, 0x2787, 0x4686,
        [0x85, 0x9c, 0x45, 0x60, 0x9d, 0x79, 0x00, 0x56]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAlertAction {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAlertAction.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAlertActionCoerce {
    /// Cheaply cast a value of this type from a `nsIAlertAction`.
    fn coerce_from(v: &nsIAlertAction) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAlertActionCoerce for nsIAlertAction {
    #[inline]
    fn coerce_from(v: &nsIAlertAction) -> &Self {
        v
    }
}

impl nsIAlertAction {
    /// Cast this `nsIAlertAction` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAlertActionCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAlertAction {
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
impl<T: nsISupportsCoerce> nsIAlertActionCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAlertAction) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAlertAction
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAlertActionVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute AString action; */
    pub GetAction: unsafe extern "system" fn (this: *const nsIAlertAction, aAction: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString title; */
    pub GetTitle: unsafe extern "system" fn (this: *const nsIAlertAction, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString iconURL; */
    pub GetIconURL: unsafe extern "system" fn (this: *const nsIAlertAction, aIconURL: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute nsIURI navigate; */
    pub GetNavigate: unsafe extern "system" fn (this: *const nsIAlertAction, aNavigate: *mut *const nsIURI) -> ::nserror::nsresult,

    /* readonly attribute boolean windowsSystemActivationType; */
    pub GetWindowsSystemActivationType: unsafe extern "system" fn (this: *const nsIAlertAction, aWindowsSystemActivationType: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute AString opaqueRelaunchData; */
    pub GetOpaqueRelaunchData: unsafe extern "system" fn (this: *const nsIAlertAction, aOpaqueRelaunchData: *mut ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAlertAction {

    /// ```text
    /// /**
    ///    * Returns a string identifying a user action to be displayed on the alert.
    ///    *
    ///    * This string is an opaque identifier that identifies an action in potential
    ///    * callbacks; it is not displayed to the user.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString action;`
    #[inline]
    pub unsafe fn GetAction(&self, aAction: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetAction)(self, aAction)
    }


    /// ```text
    /// /**
    ///    * Returns a string containing action text to be shown to the user.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString title;`
    #[inline]
    pub unsafe fn GetTitle(&self, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetTitle)(self, aTitle)
    }


    /// ```text
    /// /**
    ///    * Returns a string containing the URL of an icon to display with the action.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString iconURL;`
    #[inline]
    pub unsafe fn GetIconURL(&self, aIconURL: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetIconURL)(self, aIconURL)
    }


    /// ```text
    /// /**
    ///    * Returns the URI to navigate to if this action is chosen, or null if it
    ///    * wasn't set. https://notifications.spec.whatwg.org/#notification-navigation-url
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIURI navigate;`
    #[inline]
    pub unsafe fn GetNavigate(&self, aNavigate: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetNavigate)(self, aNavigate)
    }


    /// ```text
    /// /**
    ///    * On Windows, chrome-privileged notifications -- i.e., those with a
    ///    * non-actionable principal -- can have actions that are activated by Windows
    ///    * and not processed by Firefox.  When `windowsSystemActivationType` is true,
    ///    * we request Windows to process `action`.  At the time of writing, Windows
    ///    * recognizes the following actions:
    ///    *
    ///    * - `action="dismiss"` dismisses the alert entirely.
    ///    * - `action="snooze"` snoozes the alert, generally making it disappear before
    ///    *   reappearing a Windows-determined amount of time later.
    ///    *
    ///    * On non-Windows, this field is ignored.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean windowsSystemActivationType;`
    #[inline]
    pub unsafe fn GetWindowsSystemActivationType(&self, aWindowsSystemActivationType: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetWindowsSystemActivationType)(self, aWindowsSystemActivationType)
    }


    /// ```text
    /// /**
    ///    * On Windows, chrome-privileged notifications -- i.e., those with a
    ///    * non-actionable principal -- can have action-specific `opaqueRelaunchData`.
    ///    * This data will be provided to the application at relaunch and can trigger
    ///    * specific actions.
    ///    *
    ///    * On non-Windows, this field is ignored.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString opaqueRelaunchData;`
    #[inline]
    pub unsafe fn GetOpaqueRelaunchData(&self, aOpaqueRelaunchData: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetOpaqueRelaunchData)(self, aOpaqueRelaunchData)
    }


}


/// `interface nsIAlertNotification : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAlertNotification {
    vtable: &'static nsIAlertNotificationVTable,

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
// method for nsIAlertNotification.
unsafe impl XpCom for nsIAlertNotification {
    const IID: nsIID = nsID(0xcf2e4cb6, 0x4b8f, 0x4eca,
        [0xae, 0xa9, 0xd5, 0x1a, 0x8f, 0x9f, 0x7a, 0x50]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAlertNotification {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAlertNotification.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAlertNotificationCoerce {
    /// Cheaply cast a value of this type from a `nsIAlertNotification`.
    fn coerce_from(v: &nsIAlertNotification) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAlertNotificationCoerce for nsIAlertNotification {
    #[inline]
    fn coerce_from(v: &nsIAlertNotification) -> &Self {
        v
    }
}

impl nsIAlertNotification {
    /// Cast this `nsIAlertNotification` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAlertNotificationCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAlertNotification {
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
impl<T: nsISupportsCoerce> nsIAlertNotificationCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAlertNotification) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAlertNotification
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAlertNotificationVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void init ([optional] in AString aName, [optional] in AString aImageURL, [optional] in AString aTitle, [optional] in AString aText, [optional] in boolean aTextClickable, [optional] in AString aCookie, [optional] in AString aDir, [optional] in AString aLang, [optional] in AString aData, [optional] in nsIPrincipal aPrincipal, [optional] in boolean aInPrivateBrowsing, [optional] in boolean aRequireInteraction, [optional] in boolean aSilent, [optional] in Array<uint32_t> aVibrate); */
    pub Init: unsafe extern "system" fn (this: *const nsIAlertNotification, aName: *const ::nsstring::nsAString, aImageURL: *const ::nsstring::nsAString, aTitle: *const ::nsstring::nsAString, aText: *const ::nsstring::nsAString, aTextClickable: bool, aCookie: *const ::nsstring::nsAString, aDir: *const ::nsstring::nsAString, aLang: *const ::nsstring::nsAString, aData: *const ::nsstring::nsAString, aPrincipal: *const nsIPrincipal, aInPrivateBrowsing: bool, aRequireInteraction: bool, aSilent: bool, aVibrate: *const thin_vec::ThinVec<u32>) -> ::nserror::nsresult,

    /* void initWithObject (in nsIAlertNotification aAlertNotification); */
    pub InitWithObject: unsafe extern "system" fn (this: *const nsIAlertNotification, aAlertNotification: *const nsIAlertNotification) -> ::nserror::nsresult,

    /* readonly attribute AString id; */
    pub GetId: unsafe extern "system" fn (this: *const nsIAlertNotification, aId: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString name; */
    pub GetName: unsafe extern "system" fn (this: *const nsIAlertNotification, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute unsigned long long countId; */
    pub GetCountId: unsafe extern "system" fn (this: *const nsIAlertNotification, aCountId: *mut u64) -> ::nserror::nsresult,

    /* readonly attribute AString imageURL; */
    pub GetImageURL: unsafe extern "system" fn (this: *const nsIAlertNotification, aImageURL: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute imgIContainer image; */
    pub GetImage: unsafe extern "system" fn (this: *const nsIAlertNotification, aImage: *mut *const imgIContainer) -> ::nserror::nsresult,

    /* attribute imgIContainer image; */
    pub SetImage: unsafe extern "system" fn (this: *const nsIAlertNotification, aImage: *const imgIContainer) -> ::nserror::nsresult,

    /* readonly attribute AString title; */
    pub GetTitle: unsafe extern "system" fn (this: *const nsIAlertNotification, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString text; */
    pub GetText: unsafe extern "system" fn (this: *const nsIAlertNotification, aText: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute boolean textClickable; */
    pub GetTextClickable: unsafe extern "system" fn (this: *const nsIAlertNotification, aTextClickable: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute AString cookie; */
    pub GetCookie: unsafe extern "system" fn (this: *const nsIAlertNotification, aCookie: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString dir; */
    pub GetDir: unsafe extern "system" fn (this: *const nsIAlertNotification, aDir: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString lang; */
    pub GetLang: unsafe extern "system" fn (this: *const nsIAlertNotification, aLang: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString data; */
    pub GetData: unsafe extern "system" fn (this: *const nsIAlertNotification, aData: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute nsIPrincipal principal; */
    pub GetPrincipal: unsafe extern "system" fn (this: *const nsIAlertNotification, aPrincipal: *mut *const nsIPrincipal) -> ::nserror::nsresult,

    /* readonly attribute nsIURI URI; */
    pub GetURI: unsafe extern "system" fn (this: *const nsIAlertNotification, aURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* readonly attribute boolean inPrivateBrowsing; */
    pub GetInPrivateBrowsing: unsafe extern "system" fn (this: *const nsIAlertNotification, aInPrivateBrowsing: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean requireInteraction; */
    pub GetRequireInteraction: unsafe extern "system" fn (this: *const nsIAlertNotification, aRequireInteraction: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean silent; */
    pub GetSilent: unsafe extern "system" fn (this: *const nsIAlertNotification, aSilent: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute Array<uint32_t> vibrate; */
    pub GetVibrate: unsafe extern "system" fn (this: *const nsIAlertNotification, aVibrate: *mut thin_vec::ThinVec<u32>) -> ::nserror::nsresult,

    /* attribute Array<nsIAlertAction> actions; */
    pub GetActions: unsafe extern "system" fn (this: *const nsIAlertNotification, aActions: *mut thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>) -> ::nserror::nsresult,

    /* attribute Array<nsIAlertAction> actions; */
    pub SetActions: unsafe extern "system" fn (this: *const nsIAlertNotification, aActions: *const thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>) -> ::nserror::nsresult,

    /* readonly attribute boolean actionable; */
    pub GetActionable: unsafe extern "system" fn (this: *const nsIAlertNotification, aActionable: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute AString source; */
    pub GetSource: unsafe extern "system" fn (this: *const nsIAlertNotification, aSource: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute ACString origin; */
    pub GetOrigin: unsafe extern "system" fn (this: *const nsIAlertNotification, aOrigin: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AString opaqueRelaunchData; */
    pub GetOpaqueRelaunchData: unsafe extern "system" fn (this: *const nsIAlertNotification, aOpaqueRelaunchData: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString opaqueRelaunchData; */
    pub SetOpaqueRelaunchData: unsafe extern "system" fn (this: *const nsIAlertNotification, aOpaqueRelaunchData: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* nsIAlertAction getAction (in AString aName); */
    pub GetAction: unsafe extern "system" fn (this: *const nsIAlertNotification, aName: *const ::nsstring::nsAString, _retval: *mut *const nsIAlertAction) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAlertNotification {

    /// ```text
    /// /** Initializes an alert notification. */
    /// ```
    ///

    /// `void init ([optional] in AString aName, [optional] in AString aImageURL, [optional] in AString aTitle, [optional] in AString aText, [optional] in boolean aTextClickable, [optional] in AString aCookie, [optional] in AString aDir, [optional] in AString aLang, [optional] in AString aData, [optional] in nsIPrincipal aPrincipal, [optional] in boolean aInPrivateBrowsing, [optional] in boolean aRequireInteraction, [optional] in boolean aSilent, [optional] in Array<uint32_t> aVibrate);`
    #[inline]
    pub unsafe fn Init(&self, aName: *const ::nsstring::nsAString, aImageURL: *const ::nsstring::nsAString, aTitle: *const ::nsstring::nsAString, aText: *const ::nsstring::nsAString, aTextClickable: bool, aCookie: *const ::nsstring::nsAString, aDir: *const ::nsstring::nsAString, aLang: *const ::nsstring::nsAString, aData: *const ::nsstring::nsAString, aPrincipal: *const nsIPrincipal, aInPrivateBrowsing: bool, aRequireInteraction: bool, aSilent: bool, aVibrate: *const thin_vec::ThinVec<u32>) -> ::nserror::nsresult {
        ((*self.vtable).Init)(self, aName, aImageURL, aTitle, aText, aTextClickable, aCookie, aDir, aLang, aData, aPrincipal, aInPrivateBrowsing, aRequireInteraction, aSilent, aVibrate)
    }


    /// ```text
    /// /**
    ///    * Initializes an alert notification with another instance.
    ///    * Can be useful in JS as it can provide a dictionary object.
    ///    */
    /// ```
    ///

    /// `void initWithObject (in nsIAlertNotification aAlertNotification);`
    #[inline]
    pub unsafe fn InitWithObject(&self, aAlertNotification: *const nsIAlertNotification) -> ::nserror::nsresult {
        ((*self.vtable).InitWithObject)(self, aAlertNotification)
    }


    /// ```text
    /// /**
    ///    * The unique ID of the notification, based on the profile path and the caller
    ///    * given name.
    ///    *
    ///    * Throws if init() is not called yet.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString id;`
    #[inline]
    pub unsafe fn GetId(&self, aId: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetId)(self, aId)
    }


    /// ```text
    /// /**
    ///    * The name of the notification given by the caller.
    ///    * Notifications will replace previous notifications with the same name.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString name;`
    #[inline]
    pub unsafe fn GetName(&self, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetName)(self, aName)
    }


    /// ```text
    /// /**
    ///    * An identifier unique across notification instances within the process,
    ///    * regardless of the name. Backends can use it to track individual show
    ///    * requests, e.g. to route asynchronous events correctly after a same-name
    ///    * notification has been replaced.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long long countId;`
    #[inline]
    pub unsafe fn GetCountId(&self, aCountId: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetCountId)(self, aCountId)
    }


    /// ```text
    /// /**
    ///    * A URL identifying the image to put in the alert. The OS X backend limits
    ///    * the amount of time it will wait for the image to load to six seconds. After
    ///    * that time, the alert will show without an image.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString imageURL;`
    #[inline]
    pub unsafe fn GetImageURL(&self, aImageURL: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetImageURL)(self, aImageURL)
    }


    /// ```text
    /// /**
    ///    * The actual image container to use for the alert. This should be what imageURL returns.
    ///    */
    /// ```
    ///

    /// `attribute imgIContainer image;`
    #[inline]
    pub unsafe fn GetImage(&self, aImage: *mut *const imgIContainer) -> ::nserror::nsresult {
        ((*self.vtable).GetImage)(self, aImage)
    }


    /// ```text
    /// /**
    ///    * The actual image container to use for the alert. This should be what imageURL returns.
    ///    */
    /// ```
    ///

    /// `attribute imgIContainer image;`
    #[inline]
    pub unsafe fn SetImage(&self, aImage: *const imgIContainer) -> ::nserror::nsresult {
        ((*self.vtable).SetImage)(self, aImage)
    }


    /// ```text
    /// /** The title for the alert. */
    /// ```
    ///

    /// `readonly attribute AString title;`
    #[inline]
    pub unsafe fn GetTitle(&self, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetTitle)(self, aTitle)
    }


    /// ```text
    /// /** The contents of the alert. */
    /// ```
    ///

    /// `readonly attribute AString text;`
    #[inline]
    pub unsafe fn GetText(&self, aText: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetText)(self, aText)
    }


    /// ```text
    /// /**
    ///    * Controls the click behavior. If true, the alert listener will be notified
    ///    * when the user clicks on the alert.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean textClickable;`
    #[inline]
    pub unsafe fn GetTextClickable(&self, aTextClickable: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetTextClickable)(self, aTextClickable)
    }


    /// ```text
    /// /**
    ///    * An opaque cookie that will be passed to the alert listener for each
    ///    * callback.
    ///    * TODO bug 1932368: Remove cookie field from alerts
    ///    */
    /// ```
    ///

    /// `readonly attribute AString cookie;`
    #[inline]
    pub unsafe fn GetCookie(&self, aCookie: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetCookie)(self, aCookie)
    }


    /// ```text
    /// /**
    ///    * Bidi override for the title and contents. Valid values are "auto", "ltr",
    ///    * or "rtl". Ignored if the backend doesn't support localization.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString dir;`
    #[inline]
    pub unsafe fn GetDir(&self, aDir: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetDir)(self, aDir)
    }


    /// ```text
    /// /**
    ///    * Language of the title and text. Ignored if the backend doesn't support
    ///    * localization.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString lang;`
    #[inline]
    pub unsafe fn GetLang(&self, aLang: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetLang)(self, aLang)
    }


    /// ```text
    /// /**
    ///    * A Base64-encoded structured clone buffer containing data associated with
    ///    * this alert. Only used for web notifications. Chrome callers should use a
    ///    * cookie instead.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString data;`
    #[inline]
    pub unsafe fn GetData(&self, aData: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetData)(self, aData)
    }


    /// ```text
    /// /**
    ///    * The principal of the page that created the alert. Used for IPC security
    ///    * checks, and to determine whether the alert is actionable.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIPrincipal principal;`
    #[inline]
    pub unsafe fn GetPrincipal(&self, aPrincipal: *mut *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).GetPrincipal)(self, aPrincipal)
    }


    /// ```text
    /// /**
    ///    * The URI of the page that created the alert. |null| if the alert is not
    ///    * actionable.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIURI URI;`
    #[inline]
    pub unsafe fn GetURI(&self, aURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetURI)(self, aURI)
    }


    /// ```text
    /// /**
    ///    * Controls the image loading behavior. If true, the image request will be
    ///    * loaded anonymously (without cookies or authorization tokens).
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean inPrivateBrowsing;`
    #[inline]
    pub unsafe fn GetInPrivateBrowsing(&self, aInPrivateBrowsing: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetInPrivateBrowsing)(self, aInPrivateBrowsing)
    }


    /// ```text
    /// /**
    ///    * Indicates that the notification should remain readily available until
    ///    * the user activates or dismisses the notification.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean requireInteraction;`
    #[inline]
    pub unsafe fn GetRequireInteraction(&self, aRequireInteraction: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetRequireInteraction)(self, aRequireInteraction)
    }


    /// ```text
    /// /**
    ///    * When set, indicates that no sounds or vibrations should be made.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean silent;`
    #[inline]
    pub unsafe fn GetSilent(&self, aSilent: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetSilent)(self, aSilent)
    }


    /// ```text
    /// /**
    ///    * A vibration pattern to run with the display of the notification. A
    ///    * vibration pattern can be an array with as few as one member. The values
    ///    * are times in milliseconds where the even indices (0, 2, 4, etc.) indicate
    ///    * how long to vibrate and the odd indices indicate how long to pause. For
    ///    * example, [300, 100, 400] would vibrate 300ms, pause 100ms, then vibrate
    ///    * 400ms.
    ///    */
    /// ```
    ///

    /// `readonly attribute Array<uint32_t> vibrate;`
    #[inline]
    pub unsafe fn GetVibrate(&self, aVibrate: *mut thin_vec::ThinVec<u32>) -> ::nserror::nsresult {
        ((*self.vtable).GetVibrate)(self, aVibrate)
    }


    /// ```text
    /// /**
    ///    * Actions available for users to choose from for interacting with
    ///    * the notification.
    ///    *
    ///    * Implemented only for the system backend on Windows.
    ///    */
    /// ```
    ///

    /// `attribute Array<nsIAlertAction> actions;`
    #[inline]
    pub unsafe fn GetActions(&self, aActions: *mut thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>) -> ::nserror::nsresult {
        ((*self.vtable).GetActions)(self, aActions)
    }


    /// ```text
    /// /**
    ///    * Actions available for users to choose from for interacting with
    ///    * the notification.
    ///    *
    ///    * Implemented only for the system backend on Windows.
    ///    */
    /// ```
    ///

    /// `attribute Array<nsIAlertAction> actions;`
    #[inline]
    pub unsafe fn SetActions(&self, aActions: *const thin_vec::ThinVec<Option<RefPtr<nsIAlertAction>>>) -> ::nserror::nsresult {
        ((*self.vtable).SetActions)(self, aActions)
    }


    /// ```text
    /// /**
    ///    * Indicates whether this alert should show the source string and action
    ///    * buttons. False for system alerts (which can omit the principal), or
    ///    * expanded, system, and null principals.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean actionable;`
    #[inline]
    pub unsafe fn GetActionable(&self, aActionable: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetActionable)(self, aActionable)
    }


    /// ```text
    /// /**
    ///    * The host and port of the originating page, or an empty string if the alert
    ///    * is not actionable.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString source;`
    #[inline]
    pub unsafe fn GetSource(&self, aSource: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetSource)(self, aSource)
    }


    /// ```text
    /// /**
    ///    * The origin of the originating page, or an empty string if the alert is not
    ///    * actionable. This corresponds to `nsIPrincipal.origin`.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString origin;`
    #[inline]
    pub unsafe fn GetOrigin(&self, aOrigin: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetOrigin)(self, aOrigin)
    }


    /// ```text
    /// /**
    ///    * On Windows, chrome-privileged notifications -- i.e., those with a
    ///    * non-actionable principal -- can have `opaqueRelaunchData`.  This data will
    ///    * be provided to the application at relaunch and can trigger specific
    ///    * actions.
    ///    *
    ///    * On non-Windows, this field is ignored.
    ///    */
    /// ```
    ///

    /// `attribute AString opaqueRelaunchData;`
    #[inline]
    pub unsafe fn GetOpaqueRelaunchData(&self, aOpaqueRelaunchData: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetOpaqueRelaunchData)(self, aOpaqueRelaunchData)
    }


    /// ```text
    /// /**
    ///    * On Windows, chrome-privileged notifications -- i.e., those with a
    ///    * non-actionable principal -- can have `opaqueRelaunchData`.  This data will
    ///    * be provided to the application at relaunch and can trigger specific
    ///    * actions.
    ///    *
    ///    * On non-Windows, this field is ignored.
    ///    */
    /// ```
    ///

    /// `attribute AString opaqueRelaunchData;`
    #[inline]
    pub unsafe fn SetOpaqueRelaunchData(&self, aOpaqueRelaunchData: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetOpaqueRelaunchData)(self, aOpaqueRelaunchData)
    }


    /// ```text
    /// /**
    ///    * Retrieves the action object by the action name or null if not.
    ///    *
    ///    * @param aName The action name corresponding to nsIAlertAction.action.
    ///    */
    /// ```
    ///

    /// `nsIAlertAction getAction (in AString aName);`
    #[inline]
    pub unsafe fn GetAction(&self, aName: *const ::nsstring::nsAString, _retval: *mut *const nsIAlertAction) -> ::nserror::nsresult {
        ((*self.vtable).GetAction)(self, aName, _retval)
    }


}


/// `interface nsIAlertCallbacks : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAlertCallbacks {
    vtable: &'static nsIAlertCallbacksVTable,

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
// method for nsIAlertCallbacks.
unsafe impl XpCom for nsIAlertCallbacks {
    const IID: nsIID = nsID(0x4b7c7108, 0x0052, 0x4117,
        [0x88, 0x1a, 0xea, 0xb1, 0x96, 0xd6, 0xbf, 0x8f]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAlertCallbacks {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAlertCallbacks.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAlertCallbacksCoerce {
    /// Cheaply cast a value of this type from a `nsIAlertCallbacks`.
    fn coerce_from(v: &nsIAlertCallbacks) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAlertCallbacksCoerce for nsIAlertCallbacks {
    #[inline]
    fn coerce_from(v: &nsIAlertCallbacks) -> &Self {
        v
    }
}

impl nsIAlertCallbacks {
    /// Cast this `nsIAlertCallbacks` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAlertCallbacksCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAlertCallbacks {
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
impl<T: nsISupportsCoerce> nsIAlertCallbacksCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAlertCallbacks) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAlertCallbacks
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAlertCallbacksVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void onAlertShow (); */
    pub OnAlertShow: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void onAlertClick ([optional] in nsIAlertAction aAction, [optional] in nsIAlertCallbacks_ApplicationState aState); */
    pub OnAlertClick: unsafe extern "system" fn (this: *const nsIAlertCallbacks, aAction: *const nsIAlertAction, aState: u8) -> ::nserror::nsresult,

    /* void onAlertDismissedFromForeground (); */
    pub OnAlertDismissedFromForeground: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void onAlertClosed (); */
    pub OnAlertClosed: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void onAlertFinished (); */
    pub OnAlertFinished: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void onAlertSettings (); */
    pub OnAlertSettings: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void onAlertDisable (); */
    pub OnAlertDisable: unsafe extern "system" fn (this: *const nsIAlertCallbacks) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAlertCallbacks {

    pub const UNKNOWN: u8 = 0;


    pub const FOREGROUND: u8 = 1;


    pub const BACKGROUND_WINDOWS: u8 = 2;


    pub const BACKGROUND_NO_WINDOWS: u8 = 3;


    /// `void onAlertShow ();`
    #[inline]
    pub unsafe fn OnAlertShow(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertShow)(self, )
    }



    /// `void onAlertClick ([optional] in nsIAlertAction aAction, [optional] in nsIAlertCallbacks_ApplicationState aState);`
    #[inline]
    pub unsafe fn OnAlertClick(&self, aAction: *const nsIAlertAction, aState: u8) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertClick)(self, aAction, aState)
    }



    /// `void onAlertDismissedFromForeground ();`
    #[inline]
    pub unsafe fn OnAlertDismissedFromForeground(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertDismissedFromForeground)(self, )
    }



    /// `void onAlertClosed ();`
    #[inline]
    pub unsafe fn OnAlertClosed(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertClosed)(self, )
    }



    /// `void onAlertFinished ();`
    #[inline]
    pub unsafe fn OnAlertFinished(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertFinished)(self, )
    }



    /// `void onAlertSettings ();`
    #[inline]
    pub unsafe fn OnAlertSettings(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertSettings)(self, )
    }



    /// `void onAlertDisable ();`
    #[inline]
    pub unsafe fn OnAlertDisable(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).OnAlertDisable)(self, )
    }


}


/// `interface nsIAlertsService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAlertsService {
    vtable: &'static nsIAlertsServiceVTable,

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
// method for nsIAlertsService.
unsafe impl XpCom for nsIAlertsService {
    const IID: nsIID = nsID(0xf7a36392, 0xd98b, 0x4141,
        [0xa7, 0xd7, 0x4e, 0x46, 0x64, 0x26, 0x84, 0xe3]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAlertsService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAlertsService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAlertsServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIAlertsService`.
    fn coerce_from(v: &nsIAlertsService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAlertsServiceCoerce for nsIAlertsService {
    #[inline]
    fn coerce_from(v: &nsIAlertsService) -> &Self {
        v
    }
}

impl nsIAlertsService {
    /// Cast this `nsIAlertsService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAlertsServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAlertsService {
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
impl<T: nsISupportsCoerce> nsIAlertsServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAlertsService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAlertsService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAlertsServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void showAlert (in nsIAlertNotification aAlert, [optional] in nsIObserver aAlertListener); */
    pub ShowAlert: unsafe extern "system" fn (this: *const nsIAlertsService, aAlert: *const nsIAlertNotification, aAlertListener: *const nsIObserver) -> ::nserror::nsresult,

    /* void showAlertWithCallbacks (in nsIAlertNotification aAlert, in nsIAlertCallbacks aAlertCallbacks); */
    pub ShowAlertWithCallbacks: unsafe extern "system" fn (this: *const nsIAlertsService, aAlert: *const nsIAlertNotification, aAlertCallbacks: *const nsIAlertCallbacks) -> ::nserror::nsresult,

    /* void closeAlert ([optional] in AString aName, [optional] in boolean aContextClosed); */
    pub CloseAlert: unsafe extern "system" fn (this: *const nsIAlertsService, aName: *const ::nsstring::nsAString, aContextClosed: bool) -> ::nserror::nsresult,

    /* Array<AString> getHistory (); */
    pub GetHistory: unsafe extern "system" fn (this: *const nsIAlertsService, _retval: *mut thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult,

    /* void teardown (); */
    pub Teardown: unsafe extern "system" fn (this: *const nsIAlertsService) -> ::nserror::nsresult,

    /* void pbmTeardown (); */
    pub PbmTeardown: unsafe extern "system" fn (this: *const nsIAlertsService) -> ::nserror::nsresult,

    /* boolean isFullscreen (); */
    pub IsFullscreen: unsafe extern "system" fn (this: *const nsIAlertsService, _retval: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAlertsService {

    /// ```text
    /// /**
    ///    * Initializes and shows an |nsIAlertNotification| with the given parameters.
    ///    *
    ///    * @param aAlert The alert notification to show.
    ///    * @param aAlertListener Used for callbacks. May be omitted if the caller
    ///    *                       doesn't care about callbacks.
    ///    * @see nsIAlertNotification for descriptions of all other parameters.
    ///    * @throws NS_ERROR_NOT_AVAILABLE If the notification cannot be displayed.
    ///    *
    ///    * The following arguments will be passed to the alertListener's observe()
    ///    * method:
    ///    *   subject - null
    ///    *   topic   - "alertfinished" when the alert goes away
    ///    *             "alertdisablecallback" when alerts should be disabled for the principal
    ///    *             "alertsettingscallback" when alert settings should be opened
    ///    *             "alertclickcallback" when the text is clicked
    ///    *             "alertshow" when the alert is shown
    ///    *   data    - On desktop: the value of the cookie attribute of aAlert.
    ///    *             On Android: the action associated with the notification.
    ///    *             See: https://bugzilla.mozilla.org/show_bug.cgi?id=2022705#c1
    ///    *
    ///    * @note Depending on current circumstances (if the user's in a fullscreen
        ///    *       application, for instance), the alert might not be displayed at all.
    ///    *       In that case, if an alert listener is passed in it will receive the
    ///    *       "alertfinished" notification immediately.
    ///    */
    /// ```
    ///

    /// `void showAlert (in nsIAlertNotification aAlert, [optional] in nsIObserver aAlertListener);`
    #[inline]
    pub unsafe fn ShowAlert(&self, aAlert: *const nsIAlertNotification, aAlertListener: *const nsIObserver) -> ::nserror::nsresult {
        ((*self.vtable).ShowAlert)(self, aAlert, aAlertListener)
    }



    /// `void showAlertWithCallbacks (in nsIAlertNotification aAlert, in nsIAlertCallbacks aAlertCallbacks);`
    #[inline]
    pub unsafe fn ShowAlertWithCallbacks(&self, aAlert: *const nsIAlertNotification, aAlertCallbacks: *const nsIAlertCallbacks) -> ::nserror::nsresult {
        ((*self.vtable).ShowAlertWithCallbacks)(self, aAlert, aAlertCallbacks)
    }


    /// ```text
    /// /**
    ///    * Close alerts created by the service.
    ///    *
    ///    * @param aName          The name of the notification to close. If no name
    ///    *                       is provided then only a notification created with
    ///    *                       no name (if any) will be closed.
    ///    * @param aContextClosed The notification was implicitly closed, e.g. by tab
    ///    *                       or window closure. This is necessary to track as some
    ///    *                       platforms intentionally leave the notification visible
    ///    *                       unless explicitly closed, e.g. by notification.close().
    ///    */
    /// ```
    ///

    /// `void closeAlert ([optional] in AString aName, [optional] in boolean aContextClosed);`
    #[inline]
    pub unsafe fn CloseAlert(&self, aName: *const ::nsstring::nsAString, aContextClosed: bool) -> ::nserror::nsresult {
        ((*self.vtable).CloseAlert)(self, aName, aContextClosed)
    }


    /// ```text
    /// /**
    ///    * Returns identifiers of notifications that exist in OS notification center.
    ///    */
    /// ```
    ///

    /// `Array<AString> getHistory ();`
    #[inline]
    pub unsafe fn GetHistory(&self, _retval: *mut thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult {
        ((*self.vtable).GetHistory)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Clean up all resources used to listen to alerts.
    ///    */
    /// ```
    ///

    /// `void teardown ();`
    #[inline]
    pub unsafe fn Teardown(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Teardown)(self, )
    }


    /// ```text
    /// /**
    ///    * Close all alerts opened for Private Browsing Mode.
    ///    */
    /// ```
    ///

    /// `void pbmTeardown ();`
    #[inline]
    pub unsafe fn PbmTeardown(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).PbmTeardown)(self, )
    }


    /// ```text
    /// /**
    ///    * Returns whether full-screen mode is enabled.
    ///    *
    ///    * @retval true On Windows if any of these apply:
    ///    *              - App is in full-screen mode (F11).
    ///    *              - App is in presentation mode.
    ///    *              - Videogame is in full-screen mode.
    ///    *              - Videogame is in exclusive full-screen mode.
    ///    *
    ///    * @retval false On Windows if none of the above apply, or on other platforms.
    ///    */
    /// ```
    ///

    /// `boolean isFullscreen ();`
    #[inline]
    pub unsafe fn IsFullscreen(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsFullscreen)(self, _retval)
    }


}


/// `interface nsIAlertsDoNotDisturb : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAlertsDoNotDisturb {
    vtable: &'static nsIAlertsDoNotDisturbVTable,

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
// method for nsIAlertsDoNotDisturb.
unsafe impl XpCom for nsIAlertsDoNotDisturb {
    const IID: nsIID = nsID(0xc5d63e3a, 0x259d, 0x45a8,
        [0xb9, 0x64, 0x83, 0x77, 0x96, 0x7c, 0xb4, 0xd2]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAlertsDoNotDisturb {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAlertsDoNotDisturb.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAlertsDoNotDisturbCoerce {
    /// Cheaply cast a value of this type from a `nsIAlertsDoNotDisturb`.
    fn coerce_from(v: &nsIAlertsDoNotDisturb) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAlertsDoNotDisturbCoerce for nsIAlertsDoNotDisturb {
    #[inline]
    fn coerce_from(v: &nsIAlertsDoNotDisturb) -> &Self {
        v
    }
}

impl nsIAlertsDoNotDisturb {
    /// Cast this `nsIAlertsDoNotDisturb` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAlertsDoNotDisturbCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAlertsDoNotDisturb {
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
impl<T: nsISupportsCoerce> nsIAlertsDoNotDisturbCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAlertsDoNotDisturb) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAlertsDoNotDisturb
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAlertsDoNotDisturbVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* attribute boolean manualDoNotDisturb; */
    pub GetManualDoNotDisturb: unsafe extern "system" fn (this: *const nsIAlertsDoNotDisturb, aManualDoNotDisturb: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean manualDoNotDisturb; */
    pub SetManualDoNotDisturb: unsafe extern "system" fn (this: *const nsIAlertsDoNotDisturb, aManualDoNotDisturb: bool) -> ::nserror::nsresult,

    /* attribute boolean suppressForScreenSharing; */
    pub GetSuppressForScreenSharing: unsafe extern "system" fn (this: *const nsIAlertsDoNotDisturb, aSuppressForScreenSharing: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean suppressForScreenSharing; */
    pub SetSuppressForScreenSharing: unsafe extern "system" fn (this: *const nsIAlertsDoNotDisturb, aSuppressForScreenSharing: bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAlertsDoNotDisturb {

    /// ```text
    /// /**
    ///    * Toggles a manual Do Not Disturb mode for the service to reduce the amount
    ///    * of disruption that alerts cause the user.
    ///    * This may mean only displaying them in a notification tray/center or not
    ///    * displaying them at all. If a system backend already supports a similar
    ///    * feature controlled by the user, enabling this may not have any impact on
    ///    * code to show an alert. e.g. on OS X, the system will take care not
    ///    * disrupting a user if we simply create a notification like usual.
    ///    */
    /// ```
    ///

    /// `attribute boolean manualDoNotDisturb;`
    #[inline]
    pub unsafe fn GetManualDoNotDisturb(&self, aManualDoNotDisturb: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetManualDoNotDisturb)(self, aManualDoNotDisturb)
    }


    /// ```text
    /// /**
    ///    * Toggles a manual Do Not Disturb mode for the service to reduce the amount
    ///    * of disruption that alerts cause the user.
    ///    * This may mean only displaying them in a notification tray/center or not
    ///    * displaying them at all. If a system backend already supports a similar
    ///    * feature controlled by the user, enabling this may not have any impact on
    ///    * code to show an alert. e.g. on OS X, the system will take care not
    ///    * disrupting a user if we simply create a notification like usual.
    ///    */
    /// ```
    ///

    /// `attribute boolean manualDoNotDisturb;`
    #[inline]
    pub unsafe fn SetManualDoNotDisturb(&self, aManualDoNotDisturb: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetManualDoNotDisturb)(self, aManualDoNotDisturb)
    }


    /// ```text
    /// /**
    ///    * Toggles a mode for the service to suppress all notifications from
    ///    * being dispatched when sharing the screen via the getMediaDisplay
    ///    * API.
    ///    */
    /// ```
    ///

    /// `attribute boolean suppressForScreenSharing;`
    #[inline]
    pub unsafe fn GetSuppressForScreenSharing(&self, aSuppressForScreenSharing: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetSuppressForScreenSharing)(self, aSuppressForScreenSharing)
    }


    /// ```text
    /// /**
    ///    * Toggles a mode for the service to suppress all notifications from
    ///    * being dispatched when sharing the screen via the getMediaDisplay
    ///    * API.
    ///    */
    /// ```
    ///

    /// `attribute boolean suppressForScreenSharing;`
    #[inline]
    pub unsafe fn SetSuppressForScreenSharing(&self, aSuppressForScreenSharing: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetSuppressForScreenSharing)(self, aSuppressForScreenSharing)
    }


}


