//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsIReplacedHttpResponse.idl
//


/// `interface nsIReplacedHttpResponse : nsISupports`
///

/// ```text
/// /**
///  * nsIHttpChannel
///  *
///  * This interface allows to create an object holding mocked data which will
///  * replace the response for a channel. To override the channel's response
///  * use nsIHttpChannelInternal::setResponseOverride with an instance of
///  * nsIReplacedHttpResponse as parameter.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIReplacedHttpResponse {
    vtable: &'static nsIReplacedHttpResponseVTable,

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
// method for nsIReplacedHttpResponse.
unsafe impl XpCom for nsIReplacedHttpResponse {
    const IID: nsIID = nsID(0x067cb318, 0x9b67, 0x4442,
        [0x9c, 0x1c, 0x93, 0xe6, 0x2d, 0xac, 0x8a, 0x7c]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIReplacedHttpResponse {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIReplacedHttpResponse.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIReplacedHttpResponseCoerce {
    /// Cheaply cast a value of this type from a `nsIReplacedHttpResponse`.
    fn coerce_from(v: &nsIReplacedHttpResponse) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIReplacedHttpResponseCoerce for nsIReplacedHttpResponse {
    #[inline]
    fn coerce_from(v: &nsIReplacedHttpResponse) -> &Self {
        v
    }
}

impl nsIReplacedHttpResponse {
    /// Cast this `nsIReplacedHttpResponse` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIReplacedHttpResponseCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIReplacedHttpResponse {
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
impl<T: nsISupportsCoerce> nsIReplacedHttpResponseCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIReplacedHttpResponse) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIReplacedHttpResponse
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIReplacedHttpResponseVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [must_use] void init (); */
    pub Init: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse) -> ::nserror::nsresult,

    /* [must_use] attribute ACString responseBody; */
    pub GetResponseBody: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseBody: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [must_use] attribute ACString responseBody; */
    pub SetResponseBody: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseBody: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [must_use] attribute unsigned long responseStatus; */
    pub GetResponseStatus: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseStatus: *mut u32) -> ::nserror::nsresult,

    /* [must_use] attribute unsigned long responseStatus; */
    pub SetResponseStatus: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseStatus: u32) -> ::nserror::nsresult,

    /* [must_use] attribute ACString responseStatusText; */
    pub GetResponseStatusText: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseStatusText: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [must_use] attribute ACString responseStatusText; */
    pub SetResponseStatusText: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, aResponseStatusText: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [must_use] void visitResponseHeaders (in nsIHttpHeaderVisitor visitor); */
    pub VisitResponseHeaders: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, visitor: *const nsIHttpHeaderVisitor) -> ::nserror::nsresult,

    /* [must_use] void setResponseHeader (in ACString header, in ACString value, in boolean merge); */
    pub SetResponseHeader: unsafe extern "system" fn (this: *const nsIReplacedHttpResponse, header: *const ::nsstring::nsACString, value: *const ::nsstring::nsACString, merge: bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIReplacedHttpResponse {


    /// `[must_use] void init ();`
    #[inline]
    pub unsafe fn Init(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Init)(self, )
    }



    /// `[must_use] attribute ACString responseBody;`
    #[inline]
    pub unsafe fn GetResponseBody(&self, aResponseBody: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetResponseBody)(self, aResponseBody)
    }



    /// `[must_use] attribute ACString responseBody;`
    #[inline]
    pub unsafe fn SetResponseBody(&self, aResponseBody: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetResponseBody)(self, aResponseBody)
    }



    /// `[must_use] attribute unsigned long responseStatus;`
    #[inline]
    pub unsafe fn GetResponseStatus(&self, aResponseStatus: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetResponseStatus)(self, aResponseStatus)
    }



    /// `[must_use] attribute unsigned long responseStatus;`
    #[inline]
    pub unsafe fn SetResponseStatus(&self, aResponseStatus: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetResponseStatus)(self, aResponseStatus)
    }



    /// `[must_use] attribute ACString responseStatusText;`
    #[inline]
    pub unsafe fn GetResponseStatusText(&self, aResponseStatusText: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetResponseStatusText)(self, aResponseStatusText)
    }



    /// `[must_use] attribute ACString responseStatusText;`
    #[inline]
    pub unsafe fn SetResponseStatusText(&self, aResponseStatusText: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetResponseStatusText)(self, aResponseStatusText)
    }



    /// `[must_use] void visitResponseHeaders (in nsIHttpHeaderVisitor visitor);`
    #[inline]
    pub unsafe fn VisitResponseHeaders(&self, visitor: *const nsIHttpHeaderVisitor) -> ::nserror::nsresult {
        ((*self.vtable).VisitResponseHeaders)(self, visitor)
    }



    /// `[must_use] void setResponseHeader (in ACString header, in ACString value, in boolean merge);`
    #[inline]
    pub unsafe fn SetResponseHeader(&self, header: *const ::nsstring::nsACString, value: *const ::nsstring::nsACString, merge: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetResponseHeader)(self, header, value, merge)
    }


}


