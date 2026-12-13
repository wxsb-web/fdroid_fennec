//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/workers/nsIWorkerChannelInfo.idl
//


/// `interface nsIWorkerChannelLoadInfo : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWorkerChannelLoadInfo {
    vtable: &'static nsIWorkerChannelLoadInfoVTable,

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
// method for nsIWorkerChannelLoadInfo.
unsafe impl XpCom for nsIWorkerChannelLoadInfo {
    const IID: nsIID = nsID(0xbf9a175a, 0x03bc, 0x4d7b,
        [0xba, 0x2f, 0x76, 0x34, 0x7c, 0xf4, 0x0d, 0x7b]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWorkerChannelLoadInfo {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWorkerChannelLoadInfo.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWorkerChannelLoadInfoCoerce {
    /// Cheaply cast a value of this type from a `nsIWorkerChannelLoadInfo`.
    fn coerce_from(v: &nsIWorkerChannelLoadInfo) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWorkerChannelLoadInfoCoerce for nsIWorkerChannelLoadInfo {
    #[inline]
    fn coerce_from(v: &nsIWorkerChannelLoadInfo) -> &Self {
        v
    }
}

impl nsIWorkerChannelLoadInfo {
    /// Cast this `nsIWorkerChannelLoadInfo` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWorkerChannelLoadInfoCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWorkerChannelLoadInfo {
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
impl<T: nsISupportsCoerce> nsIWorkerChannelLoadInfoCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWorkerChannelLoadInfo) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWorkerChannelLoadInfo
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWorkerChannelLoadInfoVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [infallible] attribute unsigned long long workerAssociatedBrowsingContextID; */
    pub GetWorkerAssociatedBrowsingContextID: unsafe extern "system" fn (this: *const nsIWorkerChannelLoadInfo, aWorkerAssociatedBrowsingContextID: *mut u64) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long long workerAssociatedBrowsingContextID; */
    pub SetWorkerAssociatedBrowsingContextID: unsafe extern "system" fn (this: *const nsIWorkerChannelLoadInfo, aWorkerAssociatedBrowsingContextID: u64) -> ::nserror::nsresult,

    /* [infallible] readonly attribute BrowsingContext workerAssociatedBrowsingContext; */
    pub GetWorkerAssociatedBrowsingContext: unsafe extern "system" fn (this: *const nsIWorkerChannelLoadInfo, aWorkerAssociatedBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWorkerChannelLoadInfo {


    /// `[infallible] attribute unsigned long long workerAssociatedBrowsingContextID;`
    #[inline]
    pub unsafe fn GetWorkerAssociatedBrowsingContextID(&self) -> u64 {
        let mut result = <u64 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetWorkerAssociatedBrowsingContextID)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `[infallible] attribute unsigned long long workerAssociatedBrowsingContextID;`
    #[inline]
    pub unsafe fn SetWorkerAssociatedBrowsingContextID(&self, aWorkerAssociatedBrowsingContextID: u64) -> ::nserror::nsresult {
        ((*self.vtable).SetWorkerAssociatedBrowsingContextID)(self, aWorkerAssociatedBrowsingContextID)
    }



    /// `[infallible] readonly attribute BrowsingContext workerAssociatedBrowsingContext;`
    #[inline]
    pub unsafe fn GetWorkerAssociatedBrowsingContext(&self, aWorkerAssociatedBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetWorkerAssociatedBrowsingContext)(self, aWorkerAssociatedBrowsingContext)
    }


}


/// `interface nsIWorkerChannelInfo : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIWorkerChannelInfo {
    vtable: &'static nsIWorkerChannelInfoVTable,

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
// method for nsIWorkerChannelInfo.
unsafe impl XpCom for nsIWorkerChannelInfo {
    const IID: nsIID = nsID(0xdf1fffe4, 0xdac6, 0x487e,
        [0x97, 0x9a, 0x62, 0x9a, 0xc8, 0xc6, 0x48, 0x31]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIWorkerChannelInfo {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIWorkerChannelInfo.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIWorkerChannelInfoCoerce {
    /// Cheaply cast a value of this type from a `nsIWorkerChannelInfo`.
    fn coerce_from(v: &nsIWorkerChannelInfo) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIWorkerChannelInfoCoerce for nsIWorkerChannelInfo {
    #[inline]
    fn coerce_from(v: &nsIWorkerChannelInfo) -> &Self {
        v
    }
}

impl nsIWorkerChannelInfo {
    /// Cast this `nsIWorkerChannelInfo` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIWorkerChannelInfoCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIWorkerChannelInfo {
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
impl<T: nsISupportsCoerce> nsIWorkerChannelInfoCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIWorkerChannelInfo) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIWorkerChannelInfo
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIWorkerChannelInfoVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* attribute nsIWorkerChannelLoadInfo loadInfo; */
    pub GetLoadInfo: unsafe extern "system" fn (this: *const nsIWorkerChannelInfo, aLoadInfo: *mut *const nsIWorkerChannelLoadInfo) -> ::nserror::nsresult,

    /* attribute nsIWorkerChannelLoadInfo loadInfo; */
    pub SetLoadInfo: unsafe extern "system" fn (this: *const nsIWorkerChannelInfo, aLoadInfo: *const nsIWorkerChannelLoadInfo) -> ::nserror::nsresult,

    /* [must_use] readonly attribute uint64_t channelId; */
    pub GetChannelId: unsafe extern "system" fn (this: *const nsIWorkerChannelInfo, aChannelId: *mut u64) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIWorkerChannelInfo {


    /// `attribute nsIWorkerChannelLoadInfo loadInfo;`
    #[inline]
    pub unsafe fn GetLoadInfo(&self, aLoadInfo: *mut *const nsIWorkerChannelLoadInfo) -> ::nserror::nsresult {
        ((*self.vtable).GetLoadInfo)(self, aLoadInfo)
    }



    /// `attribute nsIWorkerChannelLoadInfo loadInfo;`
    #[inline]
    pub unsafe fn SetLoadInfo(&self, aLoadInfo: *const nsIWorkerChannelLoadInfo) -> ::nserror::nsresult {
        ((*self.vtable).SetLoadInfo)(self, aLoadInfo)
    }



    /// `[must_use] readonly attribute uint64_t channelId;`
    #[inline]
    pub unsafe fn GetChannelId(&self, aChannelId: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetChannelId)(self, aChannelId)
    }


}


