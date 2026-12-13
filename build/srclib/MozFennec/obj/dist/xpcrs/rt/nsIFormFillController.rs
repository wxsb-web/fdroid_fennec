//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/satchel/nsIFormFillController.idl
//


/// `interface nsIFormFillFocusListener : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIFormFillFocusListener {
    vtable: &'static nsIFormFillFocusListenerVTable,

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
// method for nsIFormFillFocusListener.
unsafe impl XpCom for nsIFormFillFocusListener {
    const IID: nsIID = nsID(0x644ac1f4, 0x2122, 0x498e,
        [0x87, 0xbf, 0x2b, 0x01, 0xd2, 0xe2, 0x4c, 0x1e]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIFormFillFocusListener {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIFormFillFocusListener.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIFormFillFocusListenerCoerce {
    /// Cheaply cast a value of this type from a `nsIFormFillFocusListener`.
    fn coerce_from(v: &nsIFormFillFocusListener) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIFormFillFocusListenerCoerce for nsIFormFillFocusListener {
    #[inline]
    fn coerce_from(v: &nsIFormFillFocusListener) -> &Self {
        v
    }
}

impl nsIFormFillFocusListener {
    /// Cast this `nsIFormFillFocusListener` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIFormFillFocusListenerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIFormFillFocusListener {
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
impl<T: nsISupportsCoerce> nsIFormFillFocusListenerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIFormFillFocusListener) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIFormFillFocusListener
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIFormFillFocusListenerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Promise handleFocus (in Element element); */
    /// Unable to generate binding because `special type promise unsupported`
    pub HandleFocus: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIFormFillFocusListener {


    /// `Promise handleFocus (in Element element);`
    const _HandleFocus: () = ();

}


/// `interface nsIFormFillController : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIFormFillController {
    vtable: &'static nsIFormFillControllerVTable,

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
// method for nsIFormFillController.
unsafe impl XpCom for nsIFormFillController {
    const IID: nsIID = nsID(0x07f0a0dc, 0xf6e9, 0x4cdd,
        [0xa5, 0x5f, 0x56, 0xd7, 0x70, 0x52, 0x3a, 0x4c]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIFormFillController {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIFormFillController.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIFormFillControllerCoerce {
    /// Cheaply cast a value of this type from a `nsIFormFillController`.
    fn coerce_from(v: &nsIFormFillController) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIFormFillControllerCoerce for nsIFormFillController {
    #[inline]
    fn coerce_from(v: &nsIFormFillController) -> &Self {
        v
    }
}

impl nsIFormFillController {
    /// Cast this `nsIFormFillController` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIFormFillControllerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIFormFillController {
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
impl<T: nsISupportsCoerce> nsIFormFillControllerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIFormFillController) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIFormFillController
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIFormFillControllerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [setter_can_run_script] attribute Element controlledElement; */
    pub GetControlledElement: unsafe extern "system" fn (this: *const nsIFormFillController, aControlledElement: *mut *const libc::c_void) -> ::nserror::nsresult,

    /* [setter_can_run_script] attribute Element controlledElement; */
    pub SetControlledElement: unsafe extern "system" fn (this: *const nsIFormFillController, aControlledElement: *const libc::c_void) -> ::nserror::nsresult,

    /* readonly attribute boolean passwordPopupAutomaticallyOpened; */
    pub GetPasswordPopupAutomaticallyOpened: unsafe extern "system" fn (this: *const nsIFormFillController, aPasswordPopupAutomaticallyOpened: *mut bool) -> ::nserror::nsresult,

    /* [can_run_script] void markAsAutoCompletableField (in Element aElement); */
    pub MarkAsAutoCompletableField: unsafe extern "system" fn (this: *const nsIFormFillController, aElement: *const libc::c_void) -> ::nserror::nsresult,

    /* [can_run_script] void showPopup (); */
    pub ShowPopup: unsafe extern "system" fn (this: *const nsIFormFillController) -> ::nserror::nsresult,

    /* void addFocusListener (in nsIFormFillFocusListener listener); */
    pub AddFocusListener: unsafe extern "system" fn (this: *const nsIFormFillController, listener: *const nsIFormFillFocusListener) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIFormFillController {


    /// `[setter_can_run_script] attribute Element controlledElement;`
    #[inline]
    pub unsafe fn GetControlledElement(&self, aControlledElement: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetControlledElement)(self, aControlledElement)
    }



    /// `[setter_can_run_script] attribute Element controlledElement;`
    #[inline]
    pub unsafe fn SetControlledElement(&self, aControlledElement: *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).SetControlledElement)(self, aControlledElement)
    }



    /// `readonly attribute boolean passwordPopupAutomaticallyOpened;`
    #[inline]
    pub unsafe fn GetPasswordPopupAutomaticallyOpened(&self, aPasswordPopupAutomaticallyOpened: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetPasswordPopupAutomaticallyOpened)(self, aPasswordPopupAutomaticallyOpened)
    }



    /// `[can_run_script] void markAsAutoCompletableField (in Element aElement);`
    #[inline]
    pub unsafe fn MarkAsAutoCompletableField(&self, aElement: *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).MarkAsAutoCompletableField)(self, aElement)
    }



    /// `[can_run_script] void showPopup ();`
    #[inline]
    pub unsafe fn ShowPopup(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ShowPopup)(self, )
    }



    /// `void addFocusListener (in nsIFormFillFocusListener listener);`
    #[inline]
    pub unsafe fn AddFocusListener(&self, listener: *const nsIFormFillFocusListener) -> ::nserror::nsresult {
        ((*self.vtable).AddFocusListener)(self, listener)
    }


}


/// `interface nsIFormFillCompleteObserver : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIFormFillCompleteObserver {
    vtable: &'static nsIFormFillCompleteObserverVTable,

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
// method for nsIFormFillCompleteObserver.
unsafe impl XpCom for nsIFormFillCompleteObserver {
    const IID: nsIID = nsID(0x604419ab, 0x55a0, 0x4831,
        [0x9e, 0xca, 0x1b, 0x9e, 0x67, 0xcc, 0x47, 0x51]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIFormFillCompleteObserver {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIFormFillCompleteObserver.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIFormFillCompleteObserverCoerce {
    /// Cheaply cast a value of this type from a `nsIFormFillCompleteObserver`.
    fn coerce_from(v: &nsIFormFillCompleteObserver) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIFormFillCompleteObserverCoerce for nsIFormFillCompleteObserver {
    #[inline]
    fn coerce_from(v: &nsIFormFillCompleteObserver) -> &Self {
        v
    }
}

impl nsIFormFillCompleteObserver {
    /// Cast this `nsIFormFillCompleteObserver` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIFormFillCompleteObserverCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIFormFillCompleteObserver {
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
impl<T: nsISupportsCoerce> nsIFormFillCompleteObserverCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIFormFillCompleteObserver) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIFormFillCompleteObserver
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIFormFillCompleteObserverVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [can_run_script] void onSearchCompletion (in nsIAutoCompleteResult result); */
    pub OnSearchCompletion: unsafe extern "system" fn (this: *const nsIFormFillCompleteObserver, result: *const nsIAutoCompleteResult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIFormFillCompleteObserver {


    /// `[can_run_script] void onSearchCompletion (in nsIAutoCompleteResult result);`
    #[inline]
    pub unsafe fn OnSearchCompletion(&self, result: *const nsIAutoCompleteResult) -> ::nserror::nsresult {
        ((*self.vtable).OnSearchCompletion)(self, result)
    }


}


