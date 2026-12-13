//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/media/nsIWindowsMediaFoundationCDMOriginsListService.idl
//


/// `interface nsIOriginStatusEntry : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIOriginStatusEntry {
    vtable: &'static nsIOriginStatusEntryVTable,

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
// method for nsIOriginStatusEntry.
unsafe impl XpCom for nsIOriginStatusEntry {
    const IID: nsIID = nsID(0x1f2d7c8e, 0x5b94, 0x48cf,
        [0xa5, 0xf1, 0x70, 0x9b, 0x6f, 0x6d, 0x3c, 0x4a]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIOriginStatusEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIOriginStatusEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIOriginStatusEntryCoerce {
    /// Cheaply cast a value of this type from a `nsIOriginStatusEntry`.
    fn coerce_from(v: &nsIOriginStatusEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIOriginStatusEntryCoerce for nsIOriginStatusEntry {
    #[inline]
    fn coerce_from(v: &nsIOriginStatusEntry) -> &Self {
        v
    }
}

impl nsIOriginStatusEntry {
    /// Cast this `nsIOriginStatusEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIOriginStatusEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIOriginStatusEntry {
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
impl<T: nsISupportsCoerce> nsIOriginStatusEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIOriginStatusEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIOriginStatusEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIOriginStatusEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString origin; */
    pub GetOrigin: unsafe extern "system" fn (this: *const nsIOriginStatusEntry, aOrigin: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute long status; */
    pub GetStatus: unsafe extern "system" fn (this: *const nsIOriginStatusEntry, aStatus: *mut i32) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIOriginStatusEntry {

    /// ```text
    /// /**
    ///    * The origin string.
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
    ///    * The origin status.
    ///    * Values are defined in nsIWindowsMediaFoundationCDMOriginsListService.
    ///    */
    /// ```
    ///

    /// `readonly attribute long status;`
    #[inline]
    pub unsafe fn GetStatus(&self, aStatus: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetStatus)(self, aStatus)
    }


}


/// `interface nsIOriginsListLoadCallback : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIOriginsListLoadCallback {
    vtable: &'static nsIOriginsListLoadCallbackVTable,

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
// method for nsIOriginsListLoadCallback.
unsafe impl XpCom for nsIOriginsListLoadCallback {
    const IID: nsIID = nsID(0x9b7f6a4a, 0x8a72, 0x4de4,
        [0x91, 0x57, 0xd4, 0x5e, 0x6e, 0x4f, 0x9f, 0x18]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIOriginsListLoadCallback {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIOriginsListLoadCallback.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIOriginsListLoadCallbackCoerce {
    /// Cheaply cast a value of this type from a `nsIOriginsListLoadCallback`.
    fn coerce_from(v: &nsIOriginsListLoadCallback) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIOriginsListLoadCallbackCoerce for nsIOriginsListLoadCallback {
    #[inline]
    fn coerce_from(v: &nsIOriginsListLoadCallback) -> &Self {
        v
    }
}

impl nsIOriginsListLoadCallback {
    /// Cast this `nsIOriginsListLoadCallback` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIOriginsListLoadCallbackCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIOriginsListLoadCallback {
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
impl<T: nsISupportsCoerce> nsIOriginsListLoadCallbackCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIOriginsListLoadCallback) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIOriginsListLoadCallback
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIOriginsListLoadCallbackVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void onOriginsListLoaded (in nsIArray aEntries); */
    pub OnOriginsListLoaded: unsafe extern "system" fn (this: *const nsIOriginsListLoadCallback, aEntries: *const nsIArray) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIOriginsListLoadCallback {

    /// ```text
    /// /**
    ///    * Called when the origin list has been successfully loaded from Remote Settings.
    ///    *
    ///    * @param aEntries An array of nsIOriginStatusEntry.
    ///    */
    /// ```
    ///

    /// `void onOriginsListLoaded (in nsIArray aEntries);`
    #[inline]
    pub unsafe fn OnOriginsListLoaded(&self, aEntries: *const nsIArray) -> ::nserror::nsresult {
        ((*self.vtable).OnOriginsListLoaded)(self, aEntries)
    }


}


/// `interface nsIWindowsMediaFoundationCDMOriginsListService : nsISupports`
///

/// ```text
/// /**
///  * A service that provides the list of origins allowed or blocked to use the
///  * Windows Media Foundation CDM (WMFCDM), retrieved via Remote Settings.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWindowsMediaFoundationCDMOriginsListService {
    vtable: &'static nsIWindowsMediaFoundationCDMOriginsListServiceVTable,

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
// method for nsIWindowsMediaFoundationCDMOriginsListService.
unsafe impl XpCom for nsIWindowsMediaFoundationCDMOriginsListService {
    const IID: nsIID = nsID(0xd8a0a9c3, 0x3d0b, 0x4e1a,
        [0x9a, 0x8c, 0xbf, 0x54, 0x2f, 0xa3, 0x18, 0xf7]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWindowsMediaFoundationCDMOriginsListService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWindowsMediaFoundationCDMOriginsListService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWindowsMediaFoundationCDMOriginsListServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIWindowsMediaFoundationCDMOriginsListService`.
    fn coerce_from(v: &nsIWindowsMediaFoundationCDMOriginsListService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWindowsMediaFoundationCDMOriginsListServiceCoerce for nsIWindowsMediaFoundationCDMOriginsListService {
    #[inline]
    fn coerce_from(v: &nsIWindowsMediaFoundationCDMOriginsListService) -> &Self {
        v
    }
}

impl nsIWindowsMediaFoundationCDMOriginsListService {
    /// Cast this `nsIWindowsMediaFoundationCDMOriginsListService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWindowsMediaFoundationCDMOriginsListServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWindowsMediaFoundationCDMOriginsListService {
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
impl<T: nsISupportsCoerce> nsIWindowsMediaFoundationCDMOriginsListServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWindowsMediaFoundationCDMOriginsListService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWindowsMediaFoundationCDMOriginsListService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWindowsMediaFoundationCDMOriginsListServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void setCallback (in nsIOriginsListLoadCallback aCallback); */
    pub SetCallback: unsafe extern "system" fn (this: *const nsIWindowsMediaFoundationCDMOriginsListService, aCallback: *const nsIOriginsListLoadCallback) -> ::nserror::nsresult,

    /* void removeCallback (in nsIOriginsListLoadCallback aCallback); */
    pub RemoveCallback: unsafe extern "system" fn (this: *const nsIWindowsMediaFoundationCDMOriginsListService, aCallback: *const nsIOriginsListLoadCallback) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWindowsMediaFoundationCDMOriginsListService {

    pub const ORIGIN_BLOCKED: i32 = 0;


    pub const ORIGIN_ALLOWED: i32 = 1;

    /// ```text
    /// /**
    ///    * Set a callback that will be notified when the origin list has been loaded.
    ///    *
    ///    * @param aCallback The callback to be invoked when loading is complete.
    ///    */
    /// ```
    ///

    /// `void setCallback (in nsIOriginsListLoadCallback aCallback);`
    #[inline]
    pub unsafe fn SetCallback(&self, aCallback: *const nsIOriginsListLoadCallback) -> ::nserror::nsresult {
        ((*self.vtable).SetCallback)(self, aCallback)
    }


    /// ```text
    /// /**
    ///    * Remove a callback.
    ///    *
    ///    * @param aCallback The callback to be invoked when loading is complete.
    ///    */
    /// ```
    ///

    /// `void removeCallback (in nsIOriginsListLoadCallback aCallback);`
    #[inline]
    pub unsafe fn RemoveCallback(&self, aCallback: *const nsIOriginsListLoadCallback) -> ::nserror::nsresult {
        ((*self.vtable).RemoveCallback)(self, aCallback)
    }


}


