//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/interfaces/base/nsIRemoteTab.idl
//


/// `interface nsIRemoteTab : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIRemoteTab {
    vtable: &'static nsIRemoteTabVTable,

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
// method for nsIRemoteTab.
unsafe impl XpCom for nsIRemoteTab {
    const IID: nsIID = nsID(0x8e49f7b0, 0x1f98, 0x4939,
        [0xbf, 0x91, 0xe9, 0xc3, 0x9c, 0xd5, 0x64, 0x34]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIRemoteTab {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIRemoteTab.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIRemoteTabCoerce {
    /// Cheaply cast a value of this type from a `nsIRemoteTab`.
    fn coerce_from(v: &nsIRemoteTab) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIRemoteTabCoerce for nsIRemoteTab {
    #[inline]
    fn coerce_from(v: &nsIRemoteTab) -> &Self {
        v
    }
}

impl nsIRemoteTab {
    /// Cast this `nsIRemoteTab` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIRemoteTabCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIRemoteTab {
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
impl<T: nsISupportsCoerce> nsIRemoteTabCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIRemoteTab) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIRemoteTab
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIRemoteTabVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* attribute boolean renderLayers; */
    pub GetRenderLayers: unsafe extern "system" fn (this: *const nsIRemoteTab, aRenderLayers: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean renderLayers; */
    pub SetRenderLayers: unsafe extern "system" fn (this: *const nsIRemoteTab, aRenderLayers: bool) -> ::nserror::nsresult,

    /* readonly attribute boolean hasLayers; */
    pub GetHasLayers: unsafe extern "system" fn (this: *const nsIRemoteTab, aHasLayers: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean priorityHint; */
    pub GetPriorityHint: unsafe extern "system" fn (this: *const nsIRemoteTab, aPriorityHint: *mut bool) -> ::nserror::nsresult,

    /* attribute boolean priorityHint; */
    pub SetPriorityHint: unsafe extern "system" fn (this: *const nsIRemoteTab, aPriorityHint: bool) -> ::nserror::nsresult,

    /* void deprioritize (); */
    pub Deprioritize: unsafe extern "system" fn (this: *const nsIRemoteTab) -> ::nserror::nsresult,

    /* void preserveLayers (in boolean aPreserveLayers); */
    pub PreserveLayers: unsafe extern "system" fn (this: *const nsIRemoteTab, aPreserveLayers: bool) -> ::nserror::nsresult,

    /* readonly attribute uint64_t tabId; */
    pub GetTabId: unsafe extern "system" fn (this: *const nsIRemoteTab, aTabId: *mut u64) -> ::nserror::nsresult,

    /* readonly attribute uint64_t contentProcessId; */
    pub GetContentProcessId: unsafe extern "system" fn (this: *const nsIRemoteTab, aContentProcessId: *mut u64) -> ::nserror::nsresult,

    /* readonly attribute int32_t osPid; */
    pub GetOsPid: unsafe extern "system" fn (this: *const nsIRemoteTab, aOsPid: *mut i32) -> ::nserror::nsresult,

    /* readonly attribute BrowsingContext browsingContext; */
    pub GetBrowsingContext: unsafe extern "system" fn (this: *const nsIRemoteTab, aBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult,

    /* readonly attribute boolean hasPresented; */
    pub GetHasPresented: unsafe extern "system" fn (this: *const nsIRemoteTab, aHasPresented: *mut bool) -> ::nserror::nsresult,

    /* void createAboutBlankDocumentViewer (in nsIPrincipal aPrincipal, in nsIPrincipal aPartitionedPrincipal); */
    pub CreateAboutBlankDocumentViewer: unsafe extern "system" fn (this: *const nsIRemoteTab, aPrincipal: *const nsIPrincipal, aPartitionedPrincipal: *const nsIPrincipal) -> ::nserror::nsresult,

    /* [binaryname(MaybeCancelContentJSExecutionFromScript),implicit_jscontext] void maybeCancelContentJSExecution (in nsIRemoteTab_NavigationType aNavigationType, [optional] in jsval aCancelContentJSOptions); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub MaybeCancelContentJSExecutionFromScript: *const ::libc::c_void,

    /* [noscript] void notifyResolutionChanged (); */
    pub NotifyResolutionChanged: unsafe extern "system" fn (this: *const nsIRemoteTab) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIRemoteTab {

    pub const NAVIGATE_BACK: u8 = 0;


    pub const NAVIGATE_FORWARD: u8 = 1;


    pub const NAVIGATE_INDEX: u8 = 2;


    pub const NAVIGATE_URL: u8 = 3;

    /// ```text
    /// /**
    ///    * When set to true, this tells the child to paint and upload layers to
    ///    * the compositor. When set to false, previous layers are cleared from
    ///    * the compositor, but only if preserveLayers is also set to false.
    ///    */
    /// ```
    ///

    /// `attribute boolean renderLayers;`
    #[inline]
    pub unsafe fn GetRenderLayers(&self, aRenderLayers: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetRenderLayers)(self, aRenderLayers)
    }


    /// ```text
    /// /**
    ///    * When set to true, this tells the child to paint and upload layers to
    ///    * the compositor. When set to false, previous layers are cleared from
    ///    * the compositor, but only if preserveLayers is also set to false.
    ///    */
    /// ```
    ///

    /// `attribute boolean renderLayers;`
    #[inline]
    pub unsafe fn SetRenderLayers(&self, aRenderLayers: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetRenderLayers)(self, aRenderLayers)
    }


    /// ```text
    /// /**
    ///    * True if layers are being rendered and the compositor has reported
    ///    * receiving them.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean hasLayers;`
    #[inline]
    pub unsafe fn GetHasLayers(&self, aHasLayers: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetHasLayers)(self, aHasLayers)
    }


    /// ```text
    /// /**
    ///    * When set to true, this priority hint indicates that the content
    ///    * processes of this tab should be set to a higher process priority.
    ///    */
    /// ```
    ///

    /// `attribute boolean priorityHint;`
    #[inline]
    pub unsafe fn GetPriorityHint(&self, aPriorityHint: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetPriorityHint)(self, aPriorityHint)
    }


    /// ```text
    /// /**
    ///    * When set to true, this priority hint indicates that the content
    ///    * processes of this tab should be set to a higher process priority.
    ///    */
    /// ```
    ///

    /// `attribute boolean priorityHint;`
    #[inline]
    pub unsafe fn SetPriorityHint(&self, aPriorityHint: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetPriorityHint)(self, aPriorityHint)
    }


    /// ```text
    /// /**
    ///    * Adjusts the tab's active state in the process priority manager,
    ///    * allowing its process to be given a lower priority.
    ///    */
    /// ```
    ///

    /// `void deprioritize ();`
    #[inline]
    pub unsafe fn Deprioritize(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Deprioritize)(self, )
    }


    /// ```text
    /// /**
    ///    * As an optimisation, setting the docshell's active state to
    ///    * inactive also triggers a layer invalidation to free up some
    ///    * potentially unhelpful memory usage. Calling preserveLayers
    ///    * will cause the layers to be preserved even for inactive
    ///    * docshells.
    ///    */
    /// ```
    ///

    /// `void preserveLayers (in boolean aPreserveLayers);`
    #[inline]
    pub unsafe fn PreserveLayers(&self, aPreserveLayers: bool) -> ::nserror::nsresult {
        ((*self.vtable).PreserveLayers)(self, aPreserveLayers)
    }



    /// `readonly attribute uint64_t tabId;`
    #[inline]
    pub unsafe fn GetTabId(&self, aTabId: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetTabId)(self, aTabId)
    }



    /// `readonly attribute uint64_t contentProcessId;`
    #[inline]
    pub unsafe fn GetContentProcessId(&self, aContentProcessId: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetContentProcessId)(self, aContentProcessId)
    }


    /// ```text
    /// /**
    ///    * The OS level process Id of the related child process.
    ///    */
    /// ```
    ///

    /// `readonly attribute int32_t osPid;`
    #[inline]
    pub unsafe fn GetOsPid(&self, aOsPid: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetOsPid)(self, aOsPid)
    }


    /// ```text
    /// /**
    ///    * The toplevel BrowsingContext loaded in this remote tab.
    ///    */
    /// ```
    ///

    /// `readonly attribute BrowsingContext browsingContext;`
    #[inline]
    pub unsafe fn GetBrowsingContext(&self, aBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetBrowsingContext)(self, aBrowsingContext)
    }


    /// ```text
    /// /**
    ///    * True if we've previously received layers for this tab when switching to
    ///    * it.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean hasPresented;`
    #[inline]
    pub unsafe fn GetHasPresented(&self, aHasPresented: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetHasPresented)(self, aHasPresented)
    }


    /// ```text
    /// /**
    ///    * Similar to `nsIDocShell.createAboutBlankDocumentViewer` but on a remote
    ///    * frame.  The docShell must not yet have navigated away from the initial
    ///    * about:blank document when this method is called.
    ///    *
    ///    * @param aPrincipal the principal to use for the new document.
    ///    * @param aPartitionedPrincipal the partitioned principal to use for the new
    ///    *        document.
    ///    */
    /// ```
    ///

    /// `void createAboutBlankDocumentViewer (in nsIPrincipal aPrincipal, in nsIPrincipal aPartitionedPrincipal);`
    #[inline]
    pub unsafe fn CreateAboutBlankDocumentViewer(&self, aPrincipal: *const nsIPrincipal, aPartitionedPrincipal: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).CreateAboutBlankDocumentViewer)(self, aPrincipal, aPartitionedPrincipal)
    }


    /// ```text
    /// /**
    ///    * Interrupt content scripts if possible/needed to allow chrome scripts in the
    ///    * content process to run (in particular, to allow navigating through browser
        ///    * history.
        ///    */
        /// ```
        ///

        /// `[binaryname(MaybeCancelContentJSExecutionFromScript),implicit_jscontext] void maybeCancelContentJSExecution (in nsIRemoteTab_NavigationType aNavigationType, [optional] in jsval aCancelContentJSOptions);`
        const _MaybeCancelContentJSExecutionFromScript: () = ();

        /// ```text
        /// /**
        ///    * Notify the remote tab that the resolution has changed.
        ///    */
        /// ```
        ///

        /// `[noscript] void notifyResolutionChanged ();`
        #[inline]
        pub unsafe fn NotifyResolutionChanged(&self, ) -> ::nserror::nsresult {
            ((*self.vtable).NotifyResolutionChanged)(self, )
        }


    }


