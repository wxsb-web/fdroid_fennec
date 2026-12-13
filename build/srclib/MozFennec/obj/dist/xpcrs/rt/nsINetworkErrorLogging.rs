//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsINetworkErrorLogging.idl
//


/// `interface nsINetworkErrorReport : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsINetworkErrorReport {
    vtable: &'static nsINetworkErrorReportVTable,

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
// method for nsINetworkErrorReport.
unsafe impl XpCom for nsINetworkErrorReport {
    const IID: nsIID = nsID(0x53b81d9c, 0x3b62, 0x4ecb,
        [0xb8, 0xd2, 0x5f, 0x5a, 0x17, 0x91, 0x4c, 0x9e]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsINetworkErrorReport {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsINetworkErrorReport.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsINetworkErrorReportCoerce {
    /// Cheaply cast a value of this type from a `nsINetworkErrorReport`.
    fn coerce_from(v: &nsINetworkErrorReport) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsINetworkErrorReportCoerce for nsINetworkErrorReport {
    #[inline]
    fn coerce_from(v: &nsINetworkErrorReport) -> &Self {
        v
    }
}

impl nsINetworkErrorReport {
    /// Cast this `nsINetworkErrorReport` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsINetworkErrorReportCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsINetworkErrorReport {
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
impl<T: nsISupportsCoerce> nsINetworkErrorReportCoerce for T {
    #[inline]
    fn coerce_from(v: &nsINetworkErrorReport) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsINetworkErrorReport
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsINetworkErrorReportVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute AUTF8String body; */
    pub GetBody: unsafe extern "system" fn (this: *const nsINetworkErrorReport, aBody: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute AString group; */
    pub GetGroup: unsafe extern "system" fn (this: *const nsINetworkErrorReport, aGroup: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString url; */
    pub GetUrl: unsafe extern "system" fn (this: *const nsINetworkErrorReport, aUrl: *mut ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsINetworkErrorReport {


    /// `readonly attribute AUTF8String body;`
    #[inline]
    pub unsafe fn GetBody(&self, aBody: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetBody)(self, aBody)
    }



    /// `readonly attribute AString group;`
    #[inline]
    pub unsafe fn GetGroup(&self, aGroup: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetGroup)(self, aGroup)
    }



    /// `readonly attribute AString url;`
    #[inline]
    pub unsafe fn GetUrl(&self, aUrl: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetUrl)(self, aUrl)
    }


}


/// `interface nsINetworkErrorLogging : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsINetworkErrorLogging {
    vtable: &'static nsINetworkErrorLoggingVTable,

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
// method for nsINetworkErrorLogging.
unsafe impl XpCom for nsINetworkErrorLogging {
    const IID: nsIID = nsID(0x391ba410, 0x0a68, 0x42f7,
        [0xb3, 0xe4, 0x3e, 0xc2, 0x6d, 0xb6, 0x45, 0xc0]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsINetworkErrorLogging {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsINetworkErrorLogging.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsINetworkErrorLoggingCoerce {
    /// Cheaply cast a value of this type from a `nsINetworkErrorLogging`.
    fn coerce_from(v: &nsINetworkErrorLogging) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsINetworkErrorLoggingCoerce for nsINetworkErrorLogging {
    #[inline]
    fn coerce_from(v: &nsINetworkErrorLogging) -> &Self {
        v
    }
}

impl nsINetworkErrorLogging {
    /// Cast this `nsINetworkErrorLogging` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsINetworkErrorLoggingCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsINetworkErrorLogging {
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
impl<T: nsISupportsCoerce> nsINetworkErrorLoggingCoerce for T {
    #[inline]
    fn coerce_from(v: &nsINetworkErrorLogging) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsINetworkErrorLogging
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsINetworkErrorLoggingVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void registerPolicy (in nsIHttpChannel aChannel); */
    pub RegisterPolicy: unsafe extern "system" fn (this: *const nsINetworkErrorLogging, aChannel: *const nsIHttpChannel) -> ::nserror::nsresult,

    /* nsINetworkErrorReport generateNELReport (in nsIHttpChannel aChannel); */
    pub GenerateNELReport: unsafe extern "system" fn (this: *const nsINetworkErrorLogging, aChannel: *const nsIHttpChannel, _retval: *mut *const nsINetworkErrorReport) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsINetworkErrorLogging {

    /// ```text
    /// /**
    ///    * Called by nsHttpChannel to register a NEL policy
    ///    */
    /// ```
    ///

    /// `void registerPolicy (in nsIHttpChannel aChannel);`
    #[inline]
    pub unsafe fn RegisterPolicy(&self, aChannel: *const nsIHttpChannel) -> ::nserror::nsresult {
        ((*self.vtable).RegisterPolicy)(self, aChannel)
    }


    /// ```text
    /// /**
    ///    * Maybe send error log payload if theres a policy.
    ///    */
    /// ```
    ///

    /// `nsINetworkErrorReport generateNELReport (in nsIHttpChannel aChannel);`
    #[inline]
    pub unsafe fn GenerateNELReport(&self, aChannel: *const nsIHttpChannel, _retval: *mut *const nsINetworkErrorReport) -> ::nserror::nsresult {
        ((*self.vtable).GenerateNELReport)(self, aChannel, _retval)
    }


}


