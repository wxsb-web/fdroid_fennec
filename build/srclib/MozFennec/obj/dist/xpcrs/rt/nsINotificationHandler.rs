//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/notification/nsINotificationHandler.idl
//


/// `interface nsINotificationHandler : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsINotificationHandler {
    vtable: &'static nsINotificationHandlerVTable,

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
// method for nsINotificationHandler.
unsafe impl XpCom for nsINotificationHandler {
    const IID: nsIID = nsID(0x55051271, 0x52a2, 0x48c6,
        [0x9a, 0x47, 0x2a, 0xff, 0x6b, 0xaf, 0x1d, 0x7b]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsINotificationHandler {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsINotificationHandler.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsINotificationHandlerCoerce {
    /// Cheaply cast a value of this type from a `nsINotificationHandler`.
    fn coerce_from(v: &nsINotificationHandler) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsINotificationHandlerCoerce for nsINotificationHandler {
    #[inline]
    fn coerce_from(v: &nsINotificationHandler) -> &Self {
        v
    }
}

impl nsINotificationHandler {
    /// Cast this `nsINotificationHandler` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsINotificationHandlerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsINotificationHandler {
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
impl<T: nsISupportsCoerce> nsINotificationHandlerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsINotificationHandler) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsINotificationHandler
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsINotificationHandlerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Promise respondOnClick (in nsIPrincipal aPrincipal, in AString aNotificationId, in AString aActionName, in boolean aAutoClosed); */
    /// Unable to generate binding because `special type promise unsupported`
    pub RespondOnClick: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsINotificationHandler {

    /// ```text
    /// /**
    ///    * Either ping the service worker corresponding to the notification, or open
    ///    * a new window if none is found.
    ///    *
    ///    * The principal and notification ID must match the values stored in DB to
    ///    * call the service worker, otherwise it'll behave as if none is found.
    ///    *
    ///    * @param aPrincipal The principal that this notification is for.
    ///    * @param aNotificationID The ID for the notification.
    ///    *        Corresponding to `nsINotificationStorageEntry.id` and
    ///    *        `nsIAlertNotification.id`.
    ///    * @param aActionName The notification action in case the action button is
    ///    *        clicked.
    ///    * @param aAutoClosed Whether the notification is auto-closed by system after
    ///    *        a click, e.g. on Windows. Checking this will remove the
    ///    *        notification from the DB.
    ///    */
    /// ```
    ///

    /// `Promise respondOnClick (in nsIPrincipal aPrincipal, in AString aNotificationId, in AString aActionName, in boolean aAutoClosed);`
    const _RespondOnClick: () = ();

}


