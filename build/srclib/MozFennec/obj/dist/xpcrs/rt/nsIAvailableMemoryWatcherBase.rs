//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/base/nsIAvailableMemoryWatcherBase.idl
//


/// `interface nsITabUnloader : nsISupports`
///

/// ```text
/// /**
///  * nsITabUnloader: interface to represent TabUnloader
///  *
///  * nsIAvailableMemoryWatcherBase: interface to watch the system's memory
///  * status and invoke a registered TabUnloader when it detected a low-memory
///  * and high-memory situation.  The logic to detect such a memory situation
///  * is defined per platform.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsITabUnloader {
    vtable: &'static nsITabUnloaderVTable,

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
// method for nsITabUnloader.
unsafe impl XpCom for nsITabUnloader {
    const IID: nsIID = nsID(0x2e530956, 0x6054, 0x464f,
        [0x9f, 0x4c, 0x0a, 0xe6, 0xf8, 0xde, 0x55, 0x23]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsITabUnloader {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsITabUnloader.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsITabUnloaderCoerce {
    /// Cheaply cast a value of this type from a `nsITabUnloader`.
    fn coerce_from(v: &nsITabUnloader) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsITabUnloaderCoerce for nsITabUnloader {
    #[inline]
    fn coerce_from(v: &nsITabUnloader) -> &Self {
        v
    }
}

impl nsITabUnloader {
    /// Cast this `nsITabUnloader` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsITabUnloaderCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsITabUnloader {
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
impl<T: nsISupportsCoerce> nsITabUnloaderCoerce for T {
    #[inline]
    fn coerce_from(v: &nsITabUnloader) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsITabUnloader
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsITabUnloaderVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void unloadTabAsync (); */
    pub UnloadTabAsync: unsafe extern "system" fn (this: *const nsITabUnloader) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsITabUnloader {


    /// `void unloadTabAsync ();`
    #[inline]
    pub unsafe fn UnloadTabAsync(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).UnloadTabAsync)(self, )
    }


}


/// `interface nsIAvailableMemoryWatcherBase : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAvailableMemoryWatcherBase {
    vtable: &'static nsIAvailableMemoryWatcherBaseVTable,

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
// method for nsIAvailableMemoryWatcherBase.
unsafe impl XpCom for nsIAvailableMemoryWatcherBase {
    const IID: nsIID = nsID(0xb0b5701e, 0x239d, 0x49db,
        [0x90, 0x09, 0x37, 0xe8, 0x9f, 0x86, 0x44, 0x1c]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAvailableMemoryWatcherBase {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAvailableMemoryWatcherBase.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAvailableMemoryWatcherBaseCoerce {
    /// Cheaply cast a value of this type from a `nsIAvailableMemoryWatcherBase`.
    fn coerce_from(v: &nsIAvailableMemoryWatcherBase) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAvailableMemoryWatcherBaseCoerce for nsIAvailableMemoryWatcherBase {
    #[inline]
    fn coerce_from(v: &nsIAvailableMemoryWatcherBase) -> &Self {
        v
    }
}

impl nsIAvailableMemoryWatcherBase {
    /// Cast this `nsIAvailableMemoryWatcherBase` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAvailableMemoryWatcherBaseCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAvailableMemoryWatcherBase {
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
impl<T: nsISupportsCoerce> nsIAvailableMemoryWatcherBaseCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAvailableMemoryWatcherBase) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAvailableMemoryWatcherBase
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAvailableMemoryWatcherBaseVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void registerTabUnloader (in nsITabUnloader aTabUnloader); */
    pub RegisterTabUnloader: unsafe extern "system" fn (this: *const nsIAvailableMemoryWatcherBase, aTabUnloader: *const nsITabUnloader) -> ::nserror::nsresult,

    /* void onUnloadAttemptCompleted (in nsresult aResult); */
    pub OnUnloadAttemptCompleted: unsafe extern "system" fn (this: *const nsIAvailableMemoryWatcherBase, aResult: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAvailableMemoryWatcherBase {


    /// `void registerTabUnloader (in nsITabUnloader aTabUnloader);`
    #[inline]
    pub unsafe fn RegisterTabUnloader(&self, aTabUnloader: *const nsITabUnloader) -> ::nserror::nsresult {
        ((*self.vtable).RegisterTabUnloader)(self, aTabUnloader)
    }



    /// `void onUnloadAttemptCompleted (in nsresult aResult);`
    #[inline]
    pub unsafe fn OnUnloadAttemptCompleted(&self, aResult: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).OnUnloadAttemptCompleted)(self, aResult)
    }


}


