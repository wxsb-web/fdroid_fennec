//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpfe/appshell/nsIAppWindow.idl
//


/// `interface nsIAppWindow : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAppWindow {
    vtable: &'static nsIAppWindowVTable,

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
// method for nsIAppWindow.
unsafe impl XpCom for nsIAppWindow {
    const IID: nsIID = nsID(0xd6d7a014, 0xe28d, 0x4c9d,
        [0x87, 0x27, 0x1c, 0xf6, 0xd8, 0x70, 0x61, 0x9b]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAppWindow {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAppWindow.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAppWindowCoerce {
    /// Cheaply cast a value of this type from a `nsIAppWindow`.
    fn coerce_from(v: &nsIAppWindow) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAppWindowCoerce for nsIAppWindow {
    #[inline]
    fn coerce_from(v: &nsIAppWindow) -> &Self {
        v
    }
}

impl nsIAppWindow {
    /// Cast this `nsIAppWindow` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAppWindowCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAppWindow {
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
impl<T: nsISupportsCoerce> nsIAppWindowCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAppWindow) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAppWindow
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAppWindowVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute nsIDocShell docShell; */
    pub GetDocShell: unsafe extern "system" fn (this: *const nsIAppWindow, aDocShell: *mut *const nsIDocShell) -> ::nserror::nsresult,

    /* attribute boolean intrinsicallySized; */
    pub GetIntrinsicallySized: unsafe extern "system" fn (this: *const nsIAppWindow, aIntrinsicallySized: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean intrinsicallySized; */
    pub SetIntrinsicallySized: unsafe extern "system" fn (this: *const nsIAppWindow, aIntrinsicallySized: bool) -> ::nserror::nsresult,

    /* readonly attribute nsIDocShellTreeItem primaryContentShell; */
    pub GetPrimaryContentShell: unsafe extern "system" fn (this: *const nsIAppWindow, aPrimaryContentShell: *mut *const nsIDocShellTreeItem) -> ::nserror::nsresult,

    /* readonly attribute nsIRemoteTab primaryRemoteTab; */
    pub GetPrimaryRemoteTab: unsafe extern "system" fn (this: *const nsIAppWindow, aPrimaryRemoteTab: *mut *const nsIRemoteTab) -> ::nserror::nsresult,

    /* readonly attribute BrowsingContext primaryContentBrowsingContext; */
    pub GetPrimaryContentBrowsingContext: unsafe extern "system" fn (this: *const nsIAppWindow, aPrimaryContentBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult,

    /* void remoteTabAdded (in nsIRemoteTab aTab, in boolean aPrimary); */
    pub RemoteTabAdded: unsafe extern "system" fn (this: *const nsIAppWindow, aTab: *const nsIRemoteTab, aPrimary: bool) -> ::nserror::nsresult,

    /* void remoteTabRemoved (in nsIRemoteTab aTab); */
    pub RemoteTabRemoved: unsafe extern "system" fn (this: *const nsIAppWindow, aTab: *const nsIRemoteTab) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean hasPrimaryContent; */
    pub GetHasPrimaryContent: unsafe extern "system" fn (this: *const nsIAppWindow, aHasPrimaryContent: *mut bool) -> ::nserror::nsresult,

    /* void getPrimaryContentSize (out long width, out long height); */
    pub GetPrimaryContentSize: unsafe extern "system" fn (this: *const nsIAppWindow, width: *mut i32, height: *mut i32) -> ::nserror::nsresult,

    /* void setPrimaryContentSize (in long width, in long height); */
    pub SetPrimaryContentSize: unsafe extern "system" fn (this: *const nsIAppWindow, width: i32, height: i32) -> ::nserror::nsresult,

    /* void getRootShellSize (out long width, out long height); */
    pub GetRootShellSize: unsafe extern "system" fn (this: *const nsIAppWindow, width: *mut i32, height: *mut i32) -> ::nserror::nsresult,

    /* void setRootShellSize (in long width, in long height); */
    pub SetRootShellSize: unsafe extern "system" fn (this: *const nsIAppWindow, width: i32, height: i32) -> ::nserror::nsresult,

    /* [noscript,notxpcom] LiveResizeListenerArray getLiveResizeListeners (); */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub GetLiveResizeListeners: *const ::libc::c_void,

    /* [infallible] readonly attribute unsigned long outerToInnerHeightDifferenceInCSSPixels; */
    pub GetOuterToInnerHeightDifferenceInCSSPixels: unsafe extern "system" fn (this: *const nsIAppWindow, aOuterToInnerHeightDifferenceInCSSPixels: *mut u32) -> ::nserror::nsresult,

    /* [infallible] readonly attribute unsigned long outerToInnerWidthDifferenceInCSSPixels; */
    pub GetOuterToInnerWidthDifferenceInCSSPixels: unsafe extern "system" fn (this: *const nsIAppWindow, aOuterToInnerWidthDifferenceInCSSPixels: *mut u32) -> ::nserror::nsresult,

    /* void center (in nsIAppWindow aRelative, in boolean aScreen, in boolean aAlert); */
    pub Center: unsafe extern "system" fn (this: *const nsIAppWindow, aRelative: *const nsIAppWindow, aScreen: bool, aAlert: bool) -> ::nserror::nsresult,

    /* void showModal (); */
    pub ShowModal: unsafe extern "system" fn (this: *const nsIAppWindow) -> ::nserror::nsresult,

    /* void lockAspectRatio (in boolean aShouldLock); */
    pub LockAspectRatio: unsafe extern "system" fn (this: *const nsIAppWindow, aShouldLock: bool) -> ::nserror::nsresult,

    /* readonly attribute uint32_t chromeFlags; */
    pub GetChromeFlags: unsafe extern "system" fn (this: *const nsIAppWindow, aChromeFlags: *mut u32) -> ::nserror::nsresult,

    /* [can_run_script] nsIAppWindow createNewWindow (in int32_t aChromeFlags, in nsIOpenWindowInfo aOpenWindowInfo); */
    pub CreateNewWindow: unsafe extern "system" fn (this: *const nsIAppWindow, aChromeFlags: i32, aOpenWindowInfo: *const nsIOpenWindowInfo, _retval: *mut *const nsIAppWindow) -> ::nserror::nsresult,

    /* attribute nsIXULBrowserWindow XULBrowserWindow; */
    pub GetXULBrowserWindow: unsafe extern "system" fn (this: *const nsIAppWindow, aXULBrowserWindow: *mut *const nsIXULBrowserWindow) -> ::nserror::nsresult,

    /* attribute nsIXULBrowserWindow XULBrowserWindow; */
    pub SetXULBrowserWindow: unsafe extern "system" fn (this: *const nsIAppWindow, aXULBrowserWindow: *const nsIXULBrowserWindow) -> ::nserror::nsresult,

    /* [noscript] void beforeStartLayout (); */
    pub BeforeStartLayout: unsafe extern "system" fn (this: *const nsIAppWindow) -> ::nserror::nsresult,

    /* readonly attribute nsIOpenWindowInfo initialOpenWindowInfo; */
    pub GetInitialOpenWindowInfo: unsafe extern "system" fn (this: *const nsIAppWindow, aInitialOpenWindowInfo: *mut *const nsIOpenWindowInfo) -> ::nserror::nsresult,

    /* void needFastSnaphot (); */
    pub NeedFastSnaphot: unsafe extern "system" fn (this: *const nsIAppWindow) -> ::nserror::nsresult,

    /* void rollupAllPopups (); */
    pub RollupAllPopups: unsafe extern "system" fn (this: *const nsIAppWindow) -> ::nserror::nsresult,

    /* void showInitialViewer (); */
    pub ShowInitialViewer: unsafe extern "system" fn (this: *const nsIAppWindow) -> ::nserror::nsresult,

    /* attribute AString title; */
    pub GetTitle: unsafe extern "system" fn (this: *const nsIAppWindow, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString title; */
    pub SetTitle: unsafe extern "system" fn (this: *const nsIAppWindow, aTitle: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAppWindow {

    /// ```text
    /// /**
    ///    * The docshell owning the XUL for this window.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIDocShell docShell;`
    #[inline]
    pub unsafe fn GetDocShell(&self, aDocShell: *mut *const nsIDocShell) -> ::nserror::nsresult {
        ((*self.vtable).GetDocShell)(self, aDocShell)
    }


    /// ```text
    /// /**
    ///    * Indicates if this window is instrinsically sized.
    ///    */
    /// ```
    ///

    /// `attribute boolean intrinsicallySized;`
    #[inline]
    pub unsafe fn GetIntrinsicallySized(&self, aIntrinsicallySized: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIntrinsicallySized)(self, aIntrinsicallySized)
    }


    /// ```text
    /// /**
    ///    * Indicates if this window is instrinsically sized.
    ///    */
    /// ```
    ///

    /// `attribute boolean intrinsicallySized;`
    #[inline]
    pub unsafe fn SetIntrinsicallySized(&self, aIntrinsicallySized: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetIntrinsicallySized)(self, aIntrinsicallySized)
    }


    /// ```text
    /// /**
    ///    * The primary content shell.
    ///    *
    ///    * Note that this is a docshell tree item and therefore can not be assured of
    ///    * what object it is. It could be an editor, a docshell, or a browser object.
    ///    * Or down the road any other object that supports being a DocShellTreeItem
    ///    * Query accordingly to determine the capabilities.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIDocShellTreeItem primaryContentShell;`
    #[inline]
    pub unsafe fn GetPrimaryContentShell(&self, aPrimaryContentShell: *mut *const nsIDocShellTreeItem) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryContentShell)(self, aPrimaryContentShell)
    }


    /// ```text
    /// /**
    ///    * In multiprocess case we may not have primaryContentShell but
    ///    * primaryRemoteTab.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIRemoteTab primaryRemoteTab;`
    #[inline]
    pub unsafe fn GetPrimaryRemoteTab(&self, aPrimaryRemoteTab: *mut *const nsIRemoteTab) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryRemoteTab)(self, aPrimaryRemoteTab)
    }


    /// ```text
    /// /**
    ///    * Helper for getting the BrowsingContext from either `primaryContentShell` or
    ///    * `primaryRemoteTab` depending on which is available.
    ///    */
    /// ```
    ///

    /// `readonly attribute BrowsingContext primaryContentBrowsingContext;`
    #[inline]
    pub unsafe fn GetPrimaryContentBrowsingContext(&self, aPrimaryContentBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryContentBrowsingContext)(self, aPrimaryContentBrowsingContext)
    }



    /// `void remoteTabAdded (in nsIRemoteTab aTab, in boolean aPrimary);`
    #[inline]
    pub unsafe fn RemoteTabAdded(&self, aTab: *const nsIRemoteTab, aPrimary: bool) -> ::nserror::nsresult {
        ((*self.vtable).RemoteTabAdded)(self, aTab, aPrimary)
    }



    /// `void remoteTabRemoved (in nsIRemoteTab aTab);`
    #[inline]
    pub unsafe fn RemoteTabRemoved(&self, aTab: *const nsIRemoteTab) -> ::nserror::nsresult {
        ((*self.vtable).RemoteTabRemoved)(self, aTab)
    }


    /// ```text
    /// /**
    ///    * Returns true if there is a primary content shell or a primary remote tab.
    ///    */
    /// ```
    ///

    /// `[infallible] readonly attribute boolean hasPrimaryContent;`
    #[inline]
    pub unsafe fn GetHasPrimaryContent(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetHasPrimaryContent)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///    * Gets / sets the size of the primary content area in device pixels. This
    ///    * works for both in-process and out-of-process content areas.
    ///    */
    /// ```
    ///

    /// `void getPrimaryContentSize (out long width, out long height);`
    #[inline]
    pub unsafe fn GetPrimaryContentSize(&self, width: *mut i32, height: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryContentSize)(self, width, height)
    }



    /// `void setPrimaryContentSize (in long width, in long height);`
    #[inline]
    pub unsafe fn SetPrimaryContentSize(&self, width: i32, height: i32) -> ::nserror::nsresult {
        ((*self.vtable).SetPrimaryContentSize)(self, width, height)
    }


    /// ```text
    /// /**
    ///    * Gets / sets the size of the root docshell in device pixels.
    ///    */
    /// ```
    ///

    /// `void getRootShellSize (out long width, out long height);`
    #[inline]
    pub unsafe fn GetRootShellSize(&self, width: *mut i32, height: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetRootShellSize)(self, width, height)
    }



    /// `void setRootShellSize (in long width, in long height);`
    #[inline]
    pub unsafe fn SetRootShellSize(&self, width: i32, height: i32) -> ::nserror::nsresult {
        ((*self.vtable).SetRootShellSize)(self, width, height)
    }



    /// `[noscript,notxpcom] LiveResizeListenerArray getLiveResizeListeners ();`
    const _GetLiveResizeListeners: () = ();

    /// ```text
    /// /**
    ///    * Returns the difference between the inner window size (client size) and the
    ///    * outer window size, in CSS pixels.
    ///    */
    /// ```
    ///

    /// `[infallible] readonly attribute unsigned long outerToInnerHeightDifferenceInCSSPixels;`
    #[inline]
    pub unsafe fn GetOuterToInnerHeightDifferenceInCSSPixels(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetOuterToInnerHeightDifferenceInCSSPixels)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `[infallible] readonly attribute unsigned long outerToInnerWidthDifferenceInCSSPixels;`
    #[inline]
    pub unsafe fn GetOuterToInnerWidthDifferenceInCSSPixels(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetOuterToInnerWidthDifferenceInCSSPixels)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///    * Move the window to a centered position.
    ///    * @param aRelative If not null, the window relative to which the window is
    ///    *                  moved. See aScreen parameter for details.
    ///    * @param aScreen   PR_TRUE to center the window relative to the screen
    ///    *                  containing aRelative if aRelative is not null. If
    ///    *                  aRelative is null then relative to the screen of the
    ///    *                  opener window if it was initialized by passing it to
    ///    *                  nsWebShellWindow::Initialize. Failing that relative to
    ///    *                  the main screen.
    ///    *                  PR_FALSE to center it relative to aRelative itself.
    ///    * @param aAlert    PR_TRUE to move the window to an alert position,
    ///    *                  generally centered horizontally and 1/3 down from the top.
    ///    */
    /// ```
    ///

    /// `void center (in nsIAppWindow aRelative, in boolean aScreen, in boolean aAlert);`
    #[inline]
    pub unsafe fn Center(&self, aRelative: *const nsIAppWindow, aScreen: bool, aAlert: bool) -> ::nserror::nsresult {
        ((*self.vtable).Center)(self, aRelative, aScreen, aAlert)
    }


    /// ```text
    /// /**
    ///    * Shows the window as a modal window. That is, ensures that it is visible
    ///    * and runs a local event loop, exiting only once the window has been closed.
    ///    */
    /// ```
    ///

    /// `void showModal ();`
    #[inline]
    pub unsafe fn ShowModal(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ShowModal)(self, )
    }


    /// ```text
    /// /**
    ///    * Locks the aspect ratio for a window.
    ///    * @param aShouldLock boolean
    ///    */
    /// ```
    ///

    /// `void lockAspectRatio (in boolean aShouldLock);`
    #[inline]
    pub unsafe fn LockAspectRatio(&self, aShouldLock: bool) -> ::nserror::nsresult {
        ((*self.vtable).LockAspectRatio)(self, aShouldLock)
    }



    /// `readonly attribute uint32_t chromeFlags;`
    #[inline]
    pub unsafe fn GetChromeFlags(&self, aChromeFlags: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetChromeFlags)(self, aChromeFlags)
    }


    /// ```text
    /// /**
    ///    * Create a new window.
    ///    * @param aChromeFlags see nsIWebBrowserChrome
    ///    * @param aOpenWindowInfo information about the request for a content window
    ///    *                        to be opened. Will be null for non-content loads.
    ///    * @return the newly minted window
    ///    */
    /// ```
    ///

    /// `[can_run_script] nsIAppWindow createNewWindow (in int32_t aChromeFlags, in nsIOpenWindowInfo aOpenWindowInfo);`
    #[inline]
    pub unsafe fn CreateNewWindow(&self, aChromeFlags: i32, aOpenWindowInfo: *const nsIOpenWindowInfo, _retval: *mut *const nsIAppWindow) -> ::nserror::nsresult {
        ((*self.vtable).CreateNewWindow)(self, aChromeFlags, aOpenWindowInfo, _retval)
    }



    /// `attribute nsIXULBrowserWindow XULBrowserWindow;`
    #[inline]
    pub unsafe fn GetXULBrowserWindow(&self, aXULBrowserWindow: *mut *const nsIXULBrowserWindow) -> ::nserror::nsresult {
        ((*self.vtable).GetXULBrowserWindow)(self, aXULBrowserWindow)
    }



    /// `attribute nsIXULBrowserWindow XULBrowserWindow;`
    #[inline]
    pub unsafe fn SetXULBrowserWindow(&self, aXULBrowserWindow: *const nsIXULBrowserWindow) -> ::nserror::nsresult {
        ((*self.vtable).SetXULBrowserWindow)(self, aXULBrowserWindow)
    }


    /// ```text
    /// /**
    ///    * Back-door method to make sure some stuff is done when the document is
    ///    * ready for layout, that would cause expensive computation otherwise later.
    ///    *
    ///    * Do NOT call this unless you know what you're doing!  In particular,
    ///    * calling this when this XUL window doesn't yet have a document in its
    ///    * docshell could cause problems.
    ///    */
    /// ```
    ///

    /// `[noscript] void beforeStartLayout ();`
    #[inline]
    pub unsafe fn BeforeStartLayout(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).BeforeStartLayout)(self, )
    }


    /// ```text
    /// /**
    ///    * If the window was opened as a content window, this will return the initial
    ///    * nsIOpenWindowInfo to use.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIOpenWindowInfo initialOpenWindowInfo;`
    #[inline]
    pub unsafe fn GetInitialOpenWindowInfo(&self, aInitialOpenWindowInfo: *mut *const nsIOpenWindowInfo) -> ::nserror::nsresult {
        ((*self.vtable).GetInitialOpenWindowInfo)(self, aInitialOpenWindowInfo)
    }


    /// ```text
    /// /**
    ///    * Request fast snapshot at RenderCompositor of WebRender.
    ///    * Since readback of Windows DirectComposition is very slow.
    ///    */
    /// ```
    ///

    /// `void needFastSnaphot ();`
    #[inline]
    pub unsafe fn NeedFastSnaphot(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).NeedFastSnaphot)(self, )
    }


    /// ```text
    /// /**
    ///    * Ask the PopupManager to rollup all popups.
    ///    * Can be used by popup-like elements to close other popups when shown.
    ///    * Note that tooltips and noautohide popups won't be closed.
    ///    */
    /// ```
    ///

    /// `void rollupAllPopups ();`
    #[inline]
    pub unsafe fn RollupAllPopups(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).RollupAllPopups)(self, )
    }


    /// ```text
    /// /**
    ///    * Normally, the window is shown when the first navigation completes.
    ///    * This method does everything that would be done after the first
    ///    * navigation right now for the initial viewer.
    ///    */
    /// ```
    ///

    /// `void showInitialViewer ();`
    #[inline]
    pub unsafe fn ShowInitialViewer(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ShowInitialViewer)(self, )
    }


    /// ```text
    /// /**
    ///    * Title of the window.
    ///    */
    /// ```
    ///

    /// `attribute AString title;`
    #[inline]
    pub unsafe fn GetTitle(&self, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetTitle)(self, aTitle)
    }


    /// ```text
    /// /**
    ///    * Title of the window.
    ///    */
    /// ```
    ///

    /// `attribute AString title;`
    #[inline]
    pub unsafe fn SetTitle(&self, aTitle: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetTitle)(self, aTitle)
    }


}


