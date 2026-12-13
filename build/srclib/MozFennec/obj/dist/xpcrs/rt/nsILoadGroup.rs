//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsILoadGroup.idl
//


/// `interface nsILoadGroup : nsIRequest`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsILoadGroup {
    vtable: &'static nsILoadGroupVTable,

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
// method for nsILoadGroup.
unsafe impl XpCom for nsILoadGroup {
    const IID: nsIID = nsID(0xf0c87725, 0x7a35, 0x463c,
        [0x9c, 0xeb, 0x2c, 0x07, 0xf2, 0x34, 0x06, 0xcc]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsILoadGroup {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsILoadGroup.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsILoadGroupCoerce {
    /// Cheaply cast a value of this type from a `nsILoadGroup`.
    fn coerce_from(v: &nsILoadGroup) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsILoadGroupCoerce for nsILoadGroup {
    #[inline]
    fn coerce_from(v: &nsILoadGroup) -> &Self {
        v
    }
}

impl nsILoadGroup {
    /// Cast this `nsILoadGroup` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsILoadGroupCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsILoadGroup {
    type Target = nsIRequest;
    #[inline]
    fn deref(&self) -> &nsIRequest {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsIRequestCoerce> nsILoadGroupCoerce for T {
    #[inline]
    fn coerce_from(v: &nsILoadGroup) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsILoadGroup
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsILoadGroupVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsIRequestVTable,

    /* attribute nsIRequestObserver groupObserver; */
    pub GetGroupObserver: unsafe extern "system" fn (this: *const nsILoadGroup, aGroupObserver: *mut *const nsIRequestObserver) -> ::nserror::nsresult,

    /* attribute nsIRequestObserver groupObserver; */
    pub SetGroupObserver: unsafe extern "system" fn (this: *const nsILoadGroup, aGroupObserver: *const nsIRequestObserver) -> ::nserror::nsresult,

    /* attribute nsIRequest defaultLoadRequest; */
    pub GetDefaultLoadRequest: unsafe extern "system" fn (this: *const nsILoadGroup, aDefaultLoadRequest: *mut *const nsIRequest) -> ::nserror::nsresult,

    /* attribute nsIRequest defaultLoadRequest; */
    pub SetDefaultLoadRequest: unsafe extern "system" fn (this: *const nsILoadGroup, aDefaultLoadRequest: *const nsIRequest) -> ::nserror::nsresult,

    /* void addRequest (in nsIRequest aRequest, in nsISupports aContext); */
    pub AddRequest: unsafe extern "system" fn (this: *const nsILoadGroup, aRequest: *const nsIRequest, aContext: *const nsISupports) -> ::nserror::nsresult,

    /* void removeRequest (in nsIRequest aRequest, in nsISupports aContext, in nsresult aStatus); */
    pub RemoveRequest: unsafe extern "system" fn (this: *const nsILoadGroup, aRequest: *const nsIRequest, aContext: *const nsISupports, aStatus: nserror::nsresult) -> ::nserror::nsresult,

    /* readonly attribute nsISimpleEnumerator requests; */
    pub GetRequests: unsafe extern "system" fn (this: *const nsILoadGroup, aRequests: *mut *const nsISimpleEnumerator) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] void visitRequests (in nsLoadGroupRequestVisitor aVisitor); */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub VisitRequests: *const ::libc::c_void,

    /* attribute unsigned long long totalKeepAliveBytes; */
    pub GetTotalKeepAliveBytes: unsafe extern "system" fn (this: *const nsILoadGroup, aTotalKeepAliveBytes: *mut u64) -> ::nserror::nsresult,

    /* attribute unsigned long long totalKeepAliveBytes; */
    pub SetTotalKeepAliveBytes: unsafe extern "system" fn (this: *const nsILoadGroup, aTotalKeepAliveBytes: u64) -> ::nserror::nsresult,

    /* readonly attribute unsigned long activeCount; */
    pub GetActiveCount: unsafe extern "system" fn (this: *const nsILoadGroup, aActiveCount: *mut u32) -> ::nserror::nsresult,

    /* attribute nsIInterfaceRequestor notificationCallbacks; */
    pub GetNotificationCallbacks: unsafe extern "system" fn (this: *const nsILoadGroup, aNotificationCallbacks: *mut *const nsIInterfaceRequestor) -> ::nserror::nsresult,

    /* attribute nsIInterfaceRequestor notificationCallbacks; */
    pub SetNotificationCallbacks: unsafe extern "system" fn (this: *const nsILoadGroup, aNotificationCallbacks: *const nsIInterfaceRequestor) -> ::nserror::nsresult,

    /* readonly attribute unsigned long long requestContextID; */
    pub GetRequestContextID: unsafe extern "system" fn (this: *const nsILoadGroup, aRequestContextID: *mut u64) -> ::nserror::nsresult,

    /* [infallible] attribute nsLoadFlags defaultLoadFlags; */
    pub GetDefaultLoadFlags: unsafe extern "system" fn (this: *const nsILoadGroup, aDefaultLoadFlags: *mut nsLoadFlags) -> ::nserror::nsresult,

    /* [infallible] attribute nsLoadFlags defaultLoadFlags; */
    pub SetDefaultLoadFlags: unsafe extern "system" fn (this: *const nsILoadGroup, aDefaultLoadFlags: nsLoadFlags) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean isBrowsingContextDiscarded; */
    pub GetIsBrowsingContextDiscarded: unsafe extern "system" fn (this: *const nsILoadGroup, aIsBrowsingContextDiscarded: *mut bool) -> ::nserror::nsresult,

    /* attribute nsILoadGroup parentLoadGroup; */
    pub GetParentLoadGroup: unsafe extern "system" fn (this: *const nsILoadGroup, aParentLoadGroup: *mut *const nsILoadGroup) -> ::nserror::nsresult,

    /* attribute nsILoadGroup parentLoadGroup; */
    pub SetParentLoadGroup: unsafe extern "system" fn (this: *const nsILoadGroup, aParentLoadGroup: *const nsILoadGroup) -> ::nserror::nsresult,

    /* readonly attribute nsILoadGroup rootLoadGroup; */
    pub GetRootLoadGroup: unsafe extern "system" fn (this: *const nsILoadGroup, aRootLoadGroup: *mut *const nsILoadGroup) -> ::nserror::nsresult,

    /* void cancelRequest (in nsIRequest aRequest, in ACString aReason, in nsresult aStatus); */
    pub CancelRequest: unsafe extern "system" fn (this: *const nsILoadGroup, aRequest: *const nsIRequest, aReason: *const ::nsstring::nsACString, aStatus: nserror::nsresult) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsILoadGroup {

    /// ```text
    /// /**
    ///  * A load group maintains a collection of nsIRequest objects.
    ///  * This is used in lots of places where groups of requests need to be tracked.
    ///  * For example, Document::mDocumentLoadGroup is used to track all requests
    ///  * made for subdocuments in order to track page load progress and allow all
    ///  * requests made on behalf of the document to be stopped, etc.
    ///  */
    /// /**
    ///      * The group observer is notified when requests are added to and removed
    ///      * from this load group.  The groupObserver is weak referenced.
    ///      */
    /// ```
    ///

    /// `attribute nsIRequestObserver groupObserver;`
    #[inline]
    pub unsafe fn GetGroupObserver(&self, aGroupObserver: *mut *const nsIRequestObserver) -> ::nserror::nsresult {
        ((*self.vtable).GetGroupObserver)(self, aGroupObserver)
    }


    /// ```text
    /// /**
    ///  * A load group maintains a collection of nsIRequest objects.
    ///  * This is used in lots of places where groups of requests need to be tracked.
    ///  * For example, Document::mDocumentLoadGroup is used to track all requests
    ///  * made for subdocuments in order to track page load progress and allow all
    ///  * requests made on behalf of the document to be stopped, etc.
    ///  */
    /// /**
    ///      * The group observer is notified when requests are added to and removed
    ///      * from this load group.  The groupObserver is weak referenced.
    ///      */
    /// ```
    ///

    /// `attribute nsIRequestObserver groupObserver;`
    #[inline]
    pub unsafe fn SetGroupObserver(&self, aGroupObserver: *const nsIRequestObserver) -> ::nserror::nsresult {
        ((*self.vtable).SetGroupObserver)(self, aGroupObserver)
    }


    /// ```text
    /// /**
    ///      * Accesses the default load request for the group.  Each time a number
    ///      * of requests are added to a group, the defaultLoadRequest may be set
    ///      * to indicate that all of the requests are related to a base request.
    ///      *
    ///      * The load group inherits its load flags from the default load request.
    ///      * If the default load request is NULL, then the group's load flags are
    ///      * not changed.
    ///      */
    /// ```
    ///

    /// `attribute nsIRequest defaultLoadRequest;`
    #[inline]
    pub unsafe fn GetDefaultLoadRequest(&self, aDefaultLoadRequest: *mut *const nsIRequest) -> ::nserror::nsresult {
        ((*self.vtable).GetDefaultLoadRequest)(self, aDefaultLoadRequest)
    }


    /// ```text
    /// /**
    ///      * Accesses the default load request for the group.  Each time a number
    ///      * of requests are added to a group, the defaultLoadRequest may be set
    ///      * to indicate that all of the requests are related to a base request.
    ///      *
    ///      * The load group inherits its load flags from the default load request.
    ///      * If the default load request is NULL, then the group's load flags are
    ///      * not changed.
    ///      */
    /// ```
    ///

    /// `attribute nsIRequest defaultLoadRequest;`
    #[inline]
    pub unsafe fn SetDefaultLoadRequest(&self, aDefaultLoadRequest: *const nsIRequest) -> ::nserror::nsresult {
        ((*self.vtable).SetDefaultLoadRequest)(self, aDefaultLoadRequest)
    }


    /// ```text
    /// /**
    ///      * Adds a new request to the group.  This will cause the default load
    ///      * flags to be applied to the request.  If this is a foreground
    ///      * request then the groupObserver's onStartRequest will be called.
    ///      *
    ///      * If the request is the default load request or if the default load
    ///      * request is null, then the load group will inherit its load flags from
    ///      * the request.
    ///      */
    /// ```
    ///

    /// `void addRequest (in nsIRequest aRequest, in nsISupports aContext);`
    #[inline]
    pub unsafe fn AddRequest(&self, aRequest: *const nsIRequest, aContext: *const nsISupports) -> ::nserror::nsresult {
        ((*self.vtable).AddRequest)(self, aRequest, aContext)
    }


    /// ```text
    /// /**
    ///      * Removes a request from the group.  If this is a foreground request
    ///      * then the groupObserver's onStopRequest will be called.
    ///      *
    ///      * By the time this call ends, aRequest will have been removed from the
    ///      * loadgroup, even if this function throws an exception.
    ///      */
    /// ```
    ///

    /// `void removeRequest (in nsIRequest aRequest, in nsISupports aContext, in nsresult aStatus);`
    #[inline]
    pub unsafe fn RemoveRequest(&self, aRequest: *const nsIRequest, aContext: *const nsISupports, aStatus: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).RemoveRequest)(self, aRequest, aContext, aStatus)
    }


    /// ```text
    /// /**
    ///      * Returns the requests contained directly in this group.
    ///      * Enumerator element type: nsIRequest.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsISimpleEnumerator requests;`
    #[inline]
    pub unsafe fn GetRequests(&self, aRequests: *mut *const nsISimpleEnumerator) -> ::nserror::nsresult {
        ((*self.vtable).GetRequests)(self, aRequests)
    }


    /// ```text
    /// /**
    ///      * Calls aVisitor for each request in the group, stopping when it returns
    ///      * false. Unlike `requests` this doesn't copy the group, so aVisitor must
    ///      * not add or remove requests.
    ///      */
    /// ```
    ///

    /// `[noscript,nostdcall,notxpcom] void visitRequests (in nsLoadGroupRequestVisitor aVisitor);`
    const _VisitRequests: () = ();

    /// ```text
    /// /**
    ///     * Sum total of content length of all pending keepalive
    ///     * requests in the fetch group group.
    ///     * See https://fetch.spec.whatwg.org/#ref-for-request-keepalive-flag%E2%91%A0
    ///     */
    /// ```
    ///

    /// `attribute unsigned long long totalKeepAliveBytes;`
    #[inline]
    pub unsafe fn GetTotalKeepAliveBytes(&self, aTotalKeepAliveBytes: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetTotalKeepAliveBytes)(self, aTotalKeepAliveBytes)
    }


    /// ```text
    /// /**
    ///     * Sum total of content length of all pending keepalive
    ///     * requests in the fetch group group.
    ///     * See https://fetch.spec.whatwg.org/#ref-for-request-keepalive-flag%E2%91%A0
    ///     */
    /// ```
    ///

    /// `attribute unsigned long long totalKeepAliveBytes;`
    #[inline]
    pub unsafe fn SetTotalKeepAliveBytes(&self, aTotalKeepAliveBytes: u64) -> ::nserror::nsresult {
        ((*self.vtable).SetTotalKeepAliveBytes)(self, aTotalKeepAliveBytes)
    }


    /// ```text
    /// /**
    ///      * Returns the count of "active" requests (ie. requests without the
        ///      * LOAD_BACKGROUND bit set).
    ///      */
    /// ```
    ///

    /// `readonly attribute unsigned long activeCount;`
    #[inline]
    pub unsafe fn GetActiveCount(&self, aActiveCount: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetActiveCount)(self, aActiveCount)
    }


    /// ```text
    /// /**
    ///      * Notification callbacks for the load group.
    ///      */
    /// ```
    ///

    /// `attribute nsIInterfaceRequestor notificationCallbacks;`
    #[inline]
    pub unsafe fn GetNotificationCallbacks(&self, aNotificationCallbacks: *mut *const nsIInterfaceRequestor) -> ::nserror::nsresult {
        ((*self.vtable).GetNotificationCallbacks)(self, aNotificationCallbacks)
    }


    /// ```text
    /// /**
    ///      * Notification callbacks for the load group.
    ///      */
    /// ```
    ///

    /// `attribute nsIInterfaceRequestor notificationCallbacks;`
    #[inline]
    pub unsafe fn SetNotificationCallbacks(&self, aNotificationCallbacks: *const nsIInterfaceRequestor) -> ::nserror::nsresult {
        ((*self.vtable).SetNotificationCallbacks)(self, aNotificationCallbacks)
    }


    /// ```text
    /// /**
    ///      * Context for managing things like js/css connection blocking,
    ///      * and per-tab connection grouping.
    ///      */
    /// ```
    ///

    /// `readonly attribute unsigned long long requestContextID;`
    #[inline]
    pub unsafe fn GetRequestContextID(&self, aRequestContextID: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetRequestContextID)(self, aRequestContextID)
    }


    /// ```text
    /// /**
    ///      * The set of load flags that will be added to all new requests added to
    ///      * this group. Any existing requests in the load group are not modified,
    ///      * so it is expected these flags will be added before requests are added
    ///      * to the group - typically via nsIDocShell::defaultLoadFlags on a new
    ///      * docShell.
    ///      * Note that these flags are *not* added to the default request for the
    ///      * load group; it is expected the default request will already have these
    ///      * flags (again, courtesy of setting nsIDocShell::defaultLoadFlags before
        ///      * the docShell has created the default request.)
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsLoadFlags defaultLoadFlags;`
    #[inline]
    pub unsafe fn GetDefaultLoadFlags(&self, aDefaultLoadFlags: *mut nsLoadFlags) -> ::nserror::nsresult {
        ((*self.vtable).GetDefaultLoadFlags)(self, aDefaultLoadFlags)
    }


    /// ```text
    /// /**
    ///      * The set of load flags that will be added to all new requests added to
    ///      * this group. Any existing requests in the load group are not modified,
    ///      * so it is expected these flags will be added before requests are added
    ///      * to the group - typically via nsIDocShell::defaultLoadFlags on a new
    ///      * docShell.
    ///      * Note that these flags are *not* added to the default request for the
    ///      * load group; it is expected the default request will already have these
    ///      * flags (again, courtesy of setting nsIDocShell::defaultLoadFlags before
        ///      * the docShell has created the default request.)
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsLoadFlags defaultLoadFlags;`
    #[inline]
    pub unsafe fn SetDefaultLoadFlags(&self, aDefaultLoadFlags: nsLoadFlags) -> ::nserror::nsresult {
        ((*self.vtable).SetDefaultLoadFlags)(self, aDefaultLoadFlags)
    }


    /// ```text
    /// /**
    ///      * Returns true if the loadGroup belongs to a discarded context, such as, a
    ///      * terminated private browsing session.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute boolean isBrowsingContextDiscarded;`
    #[inline]
    pub unsafe fn GetIsBrowsingContextDiscarded(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsBrowsingContextDiscarded)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * The parent of this load group. It is stored with a nsIWeakReference so
    ///      * there is no requirement for the parentLoadGroup to outlive the child,
    ///      * nor will the child keep a reference count on the parent.
    ///      */
    /// ```
    ///

    /// `attribute nsILoadGroup parentLoadGroup;`
    #[inline]
    pub unsafe fn GetParentLoadGroup(&self, aParentLoadGroup: *mut *const nsILoadGroup) -> ::nserror::nsresult {
        ((*self.vtable).GetParentLoadGroup)(self, aParentLoadGroup)
    }


    /// ```text
    /// /**
    ///      * The parent of this load group. It is stored with a nsIWeakReference so
    ///      * there is no requirement for the parentLoadGroup to outlive the child,
    ///      * nor will the child keep a reference count on the parent.
    ///      */
    /// ```
    ///

    /// `attribute nsILoadGroup parentLoadGroup;`
    #[inline]
    pub unsafe fn SetParentLoadGroup(&self, aParentLoadGroup: *const nsILoadGroup) -> ::nserror::nsresult {
        ((*self.vtable).SetParentLoadGroup)(self, aParentLoadGroup)
    }


    /// ```text
    /// /**
    ///      * The rootLoadGroup is the recursive parent of this load group where
    ///      * parent is defined as parentLoadGroup if set or loadGroup as a backup
    ///      * (i.e. parentLoadGroup takes precedence). This load group is the root if
    ///      * neither parentLoadGroup nor loadGroup are specified.
    ///      */
    /// ```
    ///

    /// `readonly attribute nsILoadGroup rootLoadGroup;`
    #[inline]
    pub unsafe fn GetRootLoadGroup(&self, aRootLoadGroup: *mut *const nsILoadGroup) -> ::nserror::nsresult {
        ((*self.vtable).GetRootLoadGroup)(self, aRootLoadGroup)
    }


    /// ```text
    /// /** Cancel a single request from the load group. */
    /// ```
    ///

    /// `void cancelRequest (in nsIRequest aRequest, in ACString aReason, in nsresult aStatus);`
    #[inline]
    pub unsafe fn CancelRequest(&self, aRequest: *const nsIRequest, aReason: *const ::nsstring::nsACString, aStatus: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).CancelRequest)(self, aRequest, aReason, aStatus)
    }


}


