//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/base/nsIBrowserChild.idl
//


/// `interface nsIBrowserChild : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBrowserChild {
    vtable: &'static nsIBrowserChildVTable,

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
// method for nsIBrowserChild.
unsafe impl XpCom for nsIBrowserChild {
    const IID: nsIID = nsID(0x1fb79c27, 0xe760, 0x4088,
        [0xb1, 0x9c, 0x1c, 0xe3, 0x67, 0x3e, 0xc2, 0x4e]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBrowserChild {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBrowserChild.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBrowserChildCoerce {
    /// Cheaply cast a value of this type from a `nsIBrowserChild`.
    fn coerce_from(v: &nsIBrowserChild) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBrowserChildCoerce for nsIBrowserChild {
    #[inline]
    fn coerce_from(v: &nsIBrowserChild) -> &Self {
        v
    }
}

impl nsIBrowserChild {
    /// Cast this `nsIBrowserChild` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBrowserChildCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBrowserChild {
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
impl<T: nsISupportsCoerce> nsIBrowserChildCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBrowserChild) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBrowserChild
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBrowserChildVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ContentFrameMessageManager messageManager; */
    pub GetMessageManager: unsafe extern "system" fn (this: *const nsIBrowserChild, aMessageManager: *mut *const libc::c_void) -> ::nserror::nsresult,

    /* [notxpcom] void sendRequestFocus (in boolean canFocus, in CallerType aCallerType); */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub SendRequestFocus: *const ::libc::c_void,

    /* void remoteDropLinks (in Array<nsIDroppedLinkItem> links); */
    pub RemoteDropLinks: unsafe extern "system" fn (this: *const nsIBrowserChild, links: *const thin_vec::ThinVec<Option<RefPtr<nsIDroppedLinkItem>>>) -> ::nserror::nsresult,

    /* [implicit_jscontext] Promise contentTransformsReceived (); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub ContentTransformsReceived: *const ::libc::c_void,

    /* readonly attribute uint64_t tabId; */
    pub GetTabId: unsafe extern "system" fn (this: *const nsIBrowserChild, aTabId: *mut u64) -> ::nserror::nsresult,

    /* void notifyNavigationFinished (); */
    pub NotifyNavigationFinished: unsafe extern "system" fn (this: *const nsIBrowserChild) -> ::nserror::nsresult,

    /* readonly attribute uint64_t chromeOuterWindowID; */
    pub GetChromeOuterWindowID: unsafe extern "system" fn (this: *const nsIBrowserChild, aChromeOuterWindowID: *mut u64) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBrowserChild {


    /// `readonly attribute ContentFrameMessageManager messageManager;`
    #[inline]
    pub unsafe fn GetMessageManager(&self, aMessageManager: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetMessageManager)(self, aMessageManager)
    }



    /// `[notxpcom] void sendRequestFocus (in boolean canFocus, in CallerType aCallerType);`
    const _SendRequestFocus: () = ();


    /// `void remoteDropLinks (in Array<nsIDroppedLinkItem> links);`
    #[inline]
    pub unsafe fn RemoteDropLinks(&self, links: *const thin_vec::ThinVec<Option<RefPtr<nsIDroppedLinkItem>>>) -> ::nserror::nsresult {
        ((*self.vtable).RemoteDropLinks)(self, links)
    }


    /// ```text
    /// /**
    ///    * Resolved after content has received a PBrowser::ChildToParentMatrix.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] Promise contentTransformsReceived ();`
    const _ContentTransformsReceived: () = ();


    /// `readonly attribute uint64_t tabId;`
    #[inline]
    pub unsafe fn GetTabId(&self, aTabId: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetTabId)(self, aTabId)
    }


    /// ```text
    /// /**
    ///    * Send a message from the BrowserChild to the BrowserParent that a
    ///    * nsIWebNavigation navigation finished in the child.
    ///    */
    /// ```
    ///

    /// `void notifyNavigationFinished ();`
    #[inline]
    pub unsafe fn NotifyNavigationFinished(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).NotifyNavigationFinished)(self, )
    }


    /// ```text
    /// /**
    ///    * Id of the chrome window the tab is within.
    ///    */
    /// ```
    ///

    /// `readonly attribute uint64_t chromeOuterWindowID;`
    #[inline]
    pub unsafe fn GetChromeOuterWindowID(&self, aChromeOuterWindowID: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetChromeOuterWindowID)(self, aChromeOuterWindowID)
    }


}


