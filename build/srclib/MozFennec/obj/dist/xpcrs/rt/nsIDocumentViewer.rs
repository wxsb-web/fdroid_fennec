//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIDocumentViewer.idl
//


/// `interface nsIDocumentViewer : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIDocumentViewer {
    vtable: &'static nsIDocumentViewerVTable,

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
// method for nsIDocumentViewer.
unsafe impl XpCom for nsIDocumentViewer {
    const IID: nsIID = nsID(0x48118355, 0xe9a5, 0x4452,
        [0xab, 0x18, 0x59, 0xcc, 0x42, 0x6f, 0xb8, 0x17]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIDocumentViewer {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIDocumentViewer.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIDocumentViewerCoerce {
    /// Cheaply cast a value of this type from a `nsIDocumentViewer`.
    fn coerce_from(v: &nsIDocumentViewer) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIDocumentViewerCoerce for nsIDocumentViewer {
    #[inline]
    fn coerce_from(v: &nsIDocumentViewer) -> &Self {
        v
    }
}

impl nsIDocumentViewer {
    /// Cast this `nsIDocumentViewer` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIDocumentViewerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIDocumentViewer {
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
impl<T: nsISupportsCoerce> nsIDocumentViewerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIDocumentViewer) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIDocumentViewer
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIDocumentViewerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [can_run_script,noscript] void init (in nsIWidgetPtr aParentWidget, [const] in LayoutDeviceIntRectRef aBounds, in WindowGlobalChildPtr aWindowActor); */
    /// Unable to generate binding because `native type nsIWidget unsupported`
    pub Init: *const ::libc::c_void,

    /* attribute nsIDocShell container; */
    pub GetContainer: unsafe extern "system" fn (this: *const nsIDocumentViewer, aContainer: *mut *const nsIDocShell) -> ::nserror::nsresult,

    /* attribute nsIDocShell container; */
    pub SetContainer: unsafe extern "system" fn (this: *const nsIDocumentViewer, aContainer: *const nsIDocShell) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] void loadStart (in Document aDoc); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub LoadStart: *const ::libc::c_void,

    /* [can_run_script] void loadComplete (in nsresult aStatus); */
    pub LoadComplete: unsafe extern "system" fn (this: *const nsIDocumentViewer, aStatus: nserror::nsresult) -> ::nserror::nsresult,

    /* [nostdcall,notxpcom] readonly attribute boolean loadCompleted; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetLoadCompleted: *const ::libc::c_void,

    /* [nostdcall,notxpcom] readonly attribute boolean isStopped; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetIsStopped: *const ::libc::c_void,

    /* boolean permitUnload ([optional] in nsIDocumentViewer_PermitUnloadAction aAction); */
    pub PermitUnload: unsafe extern "system" fn (this: *const nsIDocumentViewer, aAction: u8, _retval: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean inPermitUnload; */
    pub GetInPermitUnload: unsafe extern "system" fn (this: *const nsIDocumentViewer, aInPermitUnload: *mut bool) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] nsIDocumentViewer_PermitUnloadResult dispatchBeforeUnload (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub DispatchBeforeUnload: *const ::libc::c_void,

    /* readonly attribute boolean beforeUnloadFiring; */
    pub GetBeforeUnloadFiring: unsafe extern "system" fn (this: *const nsIDocumentViewer, aBeforeUnloadFiring: *mut bool) -> ::nserror::nsresult,

    /* [can_run_script] void pageHide (in boolean isUnload); */
    pub PageHide: unsafe extern "system" fn (this: *const nsIDocumentViewer, isUnload: bool) -> ::nserror::nsresult,

    /* void close (); */
    pub Close: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* void destroy (); */
    pub Destroy: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* void stop (); */
    pub Stop: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* readonly attribute Document DOMDocument; */
    pub GetDOMDocument: unsafe extern "system" fn (this: *const nsIDocumentViewer, aDOMDocument: *mut *const libc::c_void) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] Document getDocument (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetDocument: *const ::libc::c_void,

    /* [can_run_script,noscript,nostdcall] void setDocument (in Document aDocument); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub SetDocument: *const ::libc::c_void,

    /* [noscript] void getBounds (in LayoutDeviceIntRectRef aBounds); */
    /// Unable to generate binding because `native type mozilla::LayoutDeviceIntRect unsupported`
    pub GetBounds: *const ::libc::c_void,

    /* [noscript] void setBounds ([const] in LayoutDeviceIntRectRef aBounds); */
    /// Unable to generate binding because `native type mozilla::LayoutDeviceIntRect unsupported`
    pub SetBounds: *const ::libc::c_void,

    /* [noscript] void setBoundsWithFlags ([const] in LayoutDeviceIntRectRef aBounds, in unsigned long aFlags); */
    /// Unable to generate binding because `native type mozilla::LayoutDeviceIntRect unsupported`
    pub SetBoundsWithFlags: *const ::libc::c_void,

    /* [nostdcall,notxpcom] attribute nsIDocumentViewer previousViewer; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetPreviousViewer: *const ::libc::c_void,

    /* [nostdcall,notxpcom] attribute nsIDocumentViewer previousViewer; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub SetPreviousViewer: *const ::libc::c_void,

    /* void move (in long aX, in long aY); */
    pub Move: unsafe extern "system" fn (this: *const nsIDocumentViewer, aX: i32, aY: i32) -> ::nserror::nsresult,

    /* void show (); */
    pub Show: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* void hide (); */
    pub Hide: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* attribute boolean sticky; */
    pub GetSticky: unsafe extern "system" fn (this: *const nsIDocumentViewer, aSticky: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean sticky; */
    pub SetSticky: unsafe extern "system" fn (this: *const nsIDocumentViewer, aSticky: bool) -> ::nserror::nsresult,

    /* [can_run_script] void open (); */
    pub Open: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* void clearHistoryEntry (); */
    pub ClearHistoryEntry: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> ::nserror::nsresult,

    /* [can_run_script] void setPageModeForTesting (in boolean aPageMode, in nsIPrintSettings aPrintSettings); */
    pub SetPageModeForTesting: unsafe extern "system" fn (this: *const nsIDocumentViewer, aPageMode: bool, aPrintSettings: *const nsIPrintSettings) -> ::nserror::nsresult,

    /* [can_run_script,noscript] void setPrintSettingsForSubdocument (in nsIPrintSettings aPrintSettings, in RemotePrintJobChildPtr aRemotePrintJob); */
    /// Unable to generate binding because `native type mozilla::layout::RemotePrintJobChild unsupported`
    pub SetPrintSettingsForSubdocument: *const ::libc::c_void,

    /* readonly attribute boolean isTabModalPromptAllowed; */
    pub GetIsTabModalPromptAllowed: unsafe extern "system" fn (this: *const nsIDocumentViewer, aIsTabModalPromptAllowed: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean isHidden; */
    pub GetIsHidden: unsafe extern "system" fn (this: *const nsIDocumentViewer, aIsHidden: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean isHidden; */
    pub SetIsHidden: unsafe extern "system" fn (this: *const nsIDocumentViewer, aIsHidden: bool) -> ::nserror::nsresult,

    /* [nostdcall,notxpcom] readonly attribute PresShellPtr presShell; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetPresShell: *const ::libc::c_void,

    /* [nostdcall,notxpcom] readonly attribute nsPresContextPtr presContext; */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub GetPresContext: *const ::libc::c_void,

    /* [can_run_script,noscript] void setDocumentInternal (in Document aDocument, in boolean aForceReuseInnerWindow); */
    pub SetDocumentInternal: unsafe extern "system" fn (this: *const nsIDocumentViewer, aDocument: *const libc::c_void, aForceReuseInnerWindow: bool) -> ::nserror::nsresult,

    /* [noscript,nostdcall,notxpcom] nsSubDocumentFramePtr findContainerFrame (); */
    /// Unable to generate binding because `nostdcall is unsupported`
    pub FindContainerFrame: *const ::libc::c_void,

    /* [noscript,nostdcall,notxpcom] void setNavigationTiming (in nsDOMNavigationTimingPtr aTiming); */
    /// Unable to generate binding because `native type nsDOMNavigationTiming unsupported`
    pub SetNavigationTiming: *const ::libc::c_void,

    /* readonly attribute float deviceFullZoomForTest; */
    pub GetDeviceFullZoomForTest: unsafe extern "system" fn (this: *const nsIDocumentViewer, aDeviceFullZoomForTest: *mut libc::c_float) -> ::nserror::nsresult,

    /* attribute boolean authorStyleDisabled; */
    pub GetAuthorStyleDisabled: unsafe extern "system" fn (this: *const nsIDocumentViewer, aAuthorStyleDisabled: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean authorStyleDisabled; */
    pub SetAuthorStyleDisabled: unsafe extern "system" fn (this: *const nsIDocumentViewer, aAuthorStyleDisabled: bool) -> ::nserror::nsresult,

    /* void getContentSize (in long maxWidth, in long maxHeight, in long prefWidth, out long width, out long height); */
    pub GetContentSize: unsafe extern "system" fn (this: *const nsIDocumentViewer, maxWidth: i32, maxHeight: i32, prefWidth: i32, width: *mut i32, height: *mut i32) -> ::nserror::nsresult,

    /* [noscript,notxpcom] Encoding getReloadEncodingAndSource (out int32_t aSource); */
    /// Unable to generate binding because `native type const mozilla::Encoding unsupported`
    pub GetReloadEncodingAndSource: *const ::libc::c_void,

    /* [noscript,notxpcom] void setReloadEncodingAndSource (in Encoding aEncoding, in int32_t aSource); */
    /// Unable to generate binding because `native type const mozilla::Encoding unsupported`
    pub SetReloadEncodingAndSource: *const ::libc::c_void,

    /* [noscript,notxpcom] void forgetReloadEncoding (); */
    pub ForgetReloadEncoding: unsafe extern "system" fn (this: *const nsIDocumentViewer) -> (),
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIDocumentViewer {

    pub const ePrompt: u8 = 0;


    pub const eDontPromptAndDontUnload: u8 = 1;


    pub const eDontPromptAndUnload: u8 = 2;


    pub const eContinue: u8 = 0;


    pub const eCanceledByBeforeUnload: u8 = 1;


    pub const eCanceledByNavigate: u8 = 2;


    pub const eInterceptedByNavigate: u8 = 3;

    /// ```text
    /// /**
    ///    * The 'aFlags' argument to setBoundsWithFlags is a set of these bits.
    ///    */
    /// ```
    ///

    pub const eDelayResize: u32 = 1;


    /// `[can_run_script,noscript] void init (in nsIWidgetPtr aParentWidget, [const] in LayoutDeviceIntRectRef aBounds, in WindowGlobalChildPtr aWindowActor);`
    const _Init: () = ();


    /// `attribute nsIDocShell container;`
    #[inline]
    pub unsafe fn GetContainer(&self, aContainer: *mut *const nsIDocShell) -> ::nserror::nsresult {
        ((*self.vtable).GetContainer)(self, aContainer)
    }



    /// `attribute nsIDocShell container;`
    #[inline]
    pub unsafe fn SetContainer(&self, aContainer: *const nsIDocShell) -> ::nserror::nsresult {
        ((*self.vtable).SetContainer)(self, aContainer)
    }



    /// `[noscript,nostdcall,notxpcom] void loadStart (in Document aDoc);`
    const _LoadStart: () = ();


    /// `[can_run_script] void loadComplete (in nsresult aStatus);`
    #[inline]
    pub unsafe fn LoadComplete(&self, aStatus: nserror::nsresult) -> ::nserror::nsresult {
        ((*self.vtable).LoadComplete)(self, aStatus)
    }



    /// `[nostdcall,notxpcom] readonly attribute boolean loadCompleted;`
    const _GetLoadCompleted: () = ();


    /// `[nostdcall,notxpcom] readonly attribute boolean isStopped;`
    const _GetIsStopped: () = ();

    /// ```text
    /// /**
    ///    * Overload PermitUnload method for C++ consumers with no aPermitUnloadFlags
    ///    * argument.
    ///    *
    ///    * ATTENTION: This call may destroy the docshell that owns this viewer.
    ///    */
    /// /**
    ///    * Checks if the document wants to prevent unloading by firing beforeunload on
    ///    * the document.
    ///    * The result is returned.
    ///    *
    ///    * ATTENTION: This call may destroy the docshell that owns this viewer.
    ///    */
    /// ```
    ///

    /// `boolean permitUnload ([optional] in nsIDocumentViewer_PermitUnloadAction aAction);`
    #[inline]
    pub unsafe fn PermitUnload(&self, aAction: u8, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).PermitUnload)(self, aAction, _retval)
    }


    /// ```text
    /// /**
    ///    * Exposes whether we're blocked in a call to permitUnload.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean inPermitUnload;`
    #[inline]
    pub unsafe fn GetInPermitUnload(&self, aInPermitUnload: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetInPermitUnload)(self, aInPermitUnload)
    }


    /// ```text
    /// /**
    ///    * Dispatches the "beforeunload" event and returns the result, as documented
    ///    * in the `PermitUnloadResult` enum.
    ///    */
    /// ```
    ///

    /// `[noscript,nostdcall,notxpcom] nsIDocumentViewer_PermitUnloadResult dispatchBeforeUnload ();`
    const _DispatchBeforeUnload: () = ();

    /// ```text
    /// /**
    ///    * Exposes whether we're in the process of firing the beforeunload event.
    ///    * In this case, the corresponding docshell will not allow navigation.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean beforeUnloadFiring;`
    #[inline]
    pub unsafe fn GetBeforeUnloadFiring(&self, aBeforeUnloadFiring: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetBeforeUnloadFiring)(self, aBeforeUnloadFiring)
    }



    /// `[can_run_script] void pageHide (in boolean isUnload);`
    #[inline]
    pub unsafe fn PageHide(&self, isUnload: bool) -> ::nserror::nsresult {
        ((*self.vtable).PageHide)(self, isUnload)
    }


    /// ```text
    /// /**
    ///    * All users of a content viewer are responsible for calling both
    ///    * close() and destroy(), in that order.
    ///    *
    ///    * close() should be called when the load of a new page for the next
    ///    * content viewer begins, and destroy() should be called when the next
    ///    * content viewer replaces this one.
    ///    */
    /// ```
    ///

    /// `void close ();`
    #[inline]
    pub unsafe fn Close(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Close)(self, )
    }



    /// `void destroy ();`
    #[inline]
    pub unsafe fn Destroy(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Destroy)(self, )
    }



    /// `void stop ();`
    #[inline]
    pub unsafe fn Stop(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Stop)(self, )
    }


    /// ```text
    /// /**
    ///    * Returns the same thing as getDocument(), but for use from script
    ///    * only.  C++ consumers should use getDocument().
    ///    */
    /// ```
    ///

    /// `readonly attribute Document DOMDocument;`
    #[inline]
    pub unsafe fn GetDOMDocument(&self, aDOMDocument: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetDOMDocument)(self, aDOMDocument)
    }


    /// ```text
    /// /**
    ///    * Returns DOMDocument without addrefing.
    ///    */
    /// ```
    ///

    /// `[noscript,nostdcall,notxpcom] Document getDocument ();`
    const _GetDocument: () = ();

    /// ```text
    /// /**
    ///    * Allows setting the document.
    ///    */
    /// ```
    ///

    /// `[can_run_script,noscript,nostdcall] void setDocument (in Document aDocument);`
    const _SetDocument: () = ();


    /// `[noscript] void getBounds (in LayoutDeviceIntRectRef aBounds);`
    const _GetBounds: () = ();


    /// `[noscript] void setBounds ([const] in LayoutDeviceIntRectRef aBounds);`
    const _SetBounds: () = ();


    /// `[noscript] void setBoundsWithFlags ([const] in LayoutDeviceIntRectRef aBounds, in unsigned long aFlags);`
    const _SetBoundsWithFlags: () = ();

    /// ```text
    /// /**
    ///    * The previous content viewer, which has been |close|d but not
    ///    * |destroy|ed.
    ///    */
    /// ```
    ///

    /// `[nostdcall,notxpcom] attribute nsIDocumentViewer previousViewer;`
    const _GetPreviousViewer: () = ();

    /// ```text
    /// /**
    ///    * The previous content viewer, which has been |close|d but not
    ///    * |destroy|ed.
    ///    */
    /// ```
    ///

    /// `[nostdcall,notxpcom] attribute nsIDocumentViewer previousViewer;`
    const _SetPreviousViewer: () = ();


    /// `void move (in long aX, in long aY);`
    #[inline]
    pub unsafe fn Move(&self, aX: i32, aY: i32) -> ::nserror::nsresult {
        ((*self.vtable).Move)(self, aX, aY)
    }



    /// `void show ();`
    #[inline]
    pub unsafe fn Show(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Show)(self, )
    }



    /// `void hide ();`
    #[inline]
    pub unsafe fn Hide(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Hide)(self, )
    }



    /// `attribute boolean sticky;`
    #[inline]
    pub unsafe fn GetSticky(&self, aSticky: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetSticky)(self, aSticky)
    }



    /// `attribute boolean sticky;`
    #[inline]
    pub unsafe fn SetSticky(&self, aSticky: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetSticky)(self, aSticky)
    }


    /// ```text
    /// /**
    ///    * Attach the content viewer to its DOM window and docshell.
    ///    */
    /// ```
    ///

    /// `[can_run_script] void open ();`
    #[inline]
    pub unsafe fn Open(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Open)(self, )
    }


    /// ```text
    /// /**
    ///    * Clears the current history entry.  This is used if we need to clear out
    ///    * the saved presentation state.
    ///    */
    /// ```
    ///

    /// `void clearHistoryEntry ();`
    #[inline]
    pub unsafe fn ClearHistoryEntry(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearHistoryEntry)(self, )
    }


    /// ```text
    /// /**
    ///    * Change the layout to view the document with page layout (like print preview), but
    ///    * dynamic and editable (like Galley layout).
    ///    */
    /// ```
    ///

    /// `[can_run_script] void setPageModeForTesting (in boolean aPageMode, in nsIPrintSettings aPrintSettings);`
    #[inline]
    pub unsafe fn SetPageModeForTesting(&self, aPageMode: bool, aPrintSettings: *const nsIPrintSettings) -> ::nserror::nsresult {
        ((*self.vtable).SetPageModeForTesting)(self, aPageMode, aPrintSettings)
    }


    /// ```text
    /// /**
    ///    * Sets the print settings for print / print-previewing a subdocument.
    ///    */
    /// ```
    ///

    /// `[can_run_script,noscript] void setPrintSettingsForSubdocument (in nsIPrintSettings aPrintSettings, in RemotePrintJobChildPtr aRemotePrintJob);`
    const _SetPrintSettingsForSubdocument: () = ();

    /// ```text
    /// /**
    ///    * Indicates when we're in a state where content shouldn't be allowed to
    ///    * trigger a tab-modal prompt (as opposed to a window-modal prompt) because
    ///    * we're part way through some operation (eg beforeunload) that shouldn't be
    ///    * rentrant if the user closes the tab while the prompt is showing.
    ///    * See bug 613800.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean isTabModalPromptAllowed;`
    #[inline]
    pub unsafe fn GetIsTabModalPromptAllowed(&self, aIsTabModalPromptAllowed: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsTabModalPromptAllowed)(self, aIsTabModalPromptAllowed)
    }


    /// ```text
    /// /**
    ///    * Returns whether this content viewer is in a hidden state.
    ///    *
    ///    * @note Only Gecko internal code should set the attribute!
    ///    */
    /// ```
    ///

    /// `attribute boolean isHidden;`
    #[inline]
    pub unsafe fn GetIsHidden(&self, aIsHidden: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsHidden)(self, aIsHidden)
    }


    /// ```text
    /// /**
    ///    * Returns whether this content viewer is in a hidden state.
    ///    *
    ///    * @note Only Gecko internal code should set the attribute!
    ///    */
    /// ```
    ///

    /// `attribute boolean isHidden;`
    #[inline]
    pub unsafe fn SetIsHidden(&self, aIsHidden: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetIsHidden)(self, aIsHidden)
    }



    /// `[nostdcall,notxpcom] readonly attribute PresShellPtr presShell;`
    const _GetPresShell: () = ();


    /// `[nostdcall,notxpcom] readonly attribute nsPresContextPtr presContext;`
    const _GetPresContext: () = ();


    /// `[can_run_script,noscript] void setDocumentInternal (in Document aDocument, in boolean aForceReuseInnerWindow);`
    #[inline]
    pub unsafe fn SetDocumentInternal(&self, aDocument: *const libc::c_void, aForceReuseInnerWindow: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetDocumentInternal)(self, aDocument, aForceReuseInnerWindow)
    }


    /// ```text
    /// /**
    ///    * Find the view to use as the container view for MakeWindow. Returns
    ///    * null if this will be the root of a view manager hierarchy. In that
    ///    * case, if mParentWidget is null then this document should not even
    ///    * be displayed.
    ///    */
    /// ```
    ///

    /// `[noscript,nostdcall,notxpcom] nsSubDocumentFramePtr findContainerFrame ();`
    const _FindContainerFrame: () = ();

    /// ```text
    /// /**
    ///    * Set collector for navigation timing data (load, unload events).
    ///    */
    /// ```
    ///

    /// `[noscript,nostdcall,notxpcom] void setNavigationTiming (in nsDOMNavigationTimingPtr aTiming);`
    const _SetNavigationTiming: () = ();

    /// ```text
    /// /**
    ///    * The actual full zoom in effect, as modified by the device context.
    ///    * For a requested full zoom, the device context may choose a slightly
    ///    * different effectiveFullZoom to accomodate integer rounding of app units
    ///    * per dev pixel. This property returns the actual zoom amount in use,
    ///    * though it may not be good user experience to report that a requested zoom
    ///    * of 90% is actually 89.1%, for example. This value is provided primarily to
    ///    * support media queries of dppx values, because those queries are matched
    ///    * against the actual native device pixel ratio and the actual full zoom.
    ///    *
    ///    * You should only need this for testing.
    ///    */
    /// ```
    ///

    /// `readonly attribute float deviceFullZoomForTest;`
    #[inline]
    pub unsafe fn GetDeviceFullZoomForTest(&self, aDeviceFullZoomForTest: *mut libc::c_float) -> ::nserror::nsresult {
        ((*self.vtable).GetDeviceFullZoomForTest)(self, aDeviceFullZoomForTest)
    }


    /// ```text
    /// /**
    ///    * Disable entire author style level (including HTML presentation hints),
    ///    * for this viewer but not any child viewers.
    ///    */
    /// ```
    ///

    /// `attribute boolean authorStyleDisabled;`
    #[inline]
    pub unsafe fn GetAuthorStyleDisabled(&self, aAuthorStyleDisabled: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetAuthorStyleDisabled)(self, aAuthorStyleDisabled)
    }


    /// ```text
    /// /**
    ///    * Disable entire author style level (including HTML presentation hints),
    ///    * for this viewer but not any child viewers.
    ///    */
    /// ```
    ///

    /// `attribute boolean authorStyleDisabled;`
    #[inline]
    pub unsafe fn SetAuthorStyleDisabled(&self, aAuthorStyleDisabled: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetAuthorStyleDisabled)(self, aAuthorStyleDisabled)
    }


    /// ```text
    /// /**
    ///    * Returns the preferred width and height of the content, constrained to the
    ///    * given maximum values. If either maxWidth or maxHeight is less than or
    ///    * equal to zero, that dimension is not constrained.
    ///    *
    ///    * If a pref width is provided, it is max'd with the min-content size.
    ///    *
    ///    * All input and output values are in CSS pixels.
    ///    */
    /// ```
    ///

    /// `void getContentSize (in long maxWidth, in long maxHeight, in long prefWidth, out long width, out long height);`
    #[inline]
    pub unsafe fn GetContentSize(&self, maxWidth: i32, maxHeight: i32, prefWidth: i32, width: *mut i32, height: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetContentSize)(self, maxWidth, maxHeight, prefWidth, width, height)
    }



    /// `[noscript,notxpcom] Encoding getReloadEncodingAndSource (out int32_t aSource);`
    const _GetReloadEncodingAndSource: () = ();


    /// `[noscript,notxpcom] void setReloadEncodingAndSource (in Encoding aEncoding, in int32_t aSource);`
    const _SetReloadEncodingAndSource: () = ();


    /// `[noscript,notxpcom] void forgetReloadEncoding ();`
    #[inline]
    pub unsafe fn ForgetReloadEncoding(&self, ) -> () {
        ((*self.vtable).ForgetReloadEncoding)(self, )
    }


}


