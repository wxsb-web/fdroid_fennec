//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIDocShellTreeOwner.idl
//


/// `interface nsIDocShellTreeOwner : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIDocShellTreeOwner {
    vtable: &'static nsIDocShellTreeOwnerVTable,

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
// method for nsIDocShellTreeOwner.
unsafe impl XpCom for nsIDocShellTreeOwner {
    const IID: nsIID = nsID(0x0e3dc4b1, 0x4cea, 0x4a37,
        [0xaf, 0x71, 0x79, 0xf0, 0xaf, 0xd0, 0x75, 0x74]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIDocShellTreeOwner {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIDocShellTreeOwner.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIDocShellTreeOwnerCoerce {
    /// Cheaply cast a value of this type from a `nsIDocShellTreeOwner`.
    fn coerce_from(v: &nsIDocShellTreeOwner) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIDocShellTreeOwnerCoerce for nsIDocShellTreeOwner {
    #[inline]
    fn coerce_from(v: &nsIDocShellTreeOwner) -> &Self {
        v
    }
}

impl nsIDocShellTreeOwner {
    /// Cast this `nsIDocShellTreeOwner` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIDocShellTreeOwnerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIDocShellTreeOwner {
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
impl<T: nsISupportsCoerce> nsIDocShellTreeOwnerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIDocShellTreeOwner) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIDocShellTreeOwner
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIDocShellTreeOwnerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void contentShellAdded (in nsIDocShellTreeItem aContentShell, in boolean aPrimary); */
    pub ContentShellAdded: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aContentShell: *const nsIDocShellTreeItem, aPrimary: bool) -> ::nserror::nsresult,

    /* void contentShellRemoved (in nsIDocShellTreeItem aContentShell); */
    pub ContentShellRemoved: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aContentShell: *const nsIDocShellTreeItem) -> ::nserror::nsresult,

    /* readonly attribute nsIDocShellTreeItem primaryContentShell; */
    pub GetPrimaryContentShell: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aPrimaryContentShell: *mut *const nsIDocShellTreeItem) -> ::nserror::nsresult,

    /* void remoteTabAdded (in nsIRemoteTab aTab, in boolean aPrimary); */
    pub RemoteTabAdded: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aTab: *const nsIRemoteTab, aPrimary: bool) -> ::nserror::nsresult,

    /* void remoteTabRemoved (in nsIRemoteTab aTab); */
    pub RemoteTabRemoved: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aTab: *const nsIRemoteTab) -> ::nserror::nsresult,

    /* readonly attribute nsIRemoteTab primaryRemoteTab; */
    pub GetPrimaryRemoteTab: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aPrimaryRemoteTab: *mut *const nsIRemoteTab) -> ::nserror::nsresult,

    /* readonly attribute BrowsingContext primaryContentBrowsingContext; */
    pub GetPrimaryContentBrowsingContext: unsafe extern "system" fn (this: *const nsIDocShellTreeOwner, aPrimaryContentBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIDocShellTreeOwner {

    /// ```text
    /// /**
    ///    * Called when a content shell is added to the docshell tree.  This is
    ///    * _only_ called for "root" content shells (that is, ones whose parent is a
        ///    * chrome shell).
    ///    *
    ///    * @param aContentShell the shell being added.
    ///    * @param aPrimary whether the shell is primary.
    ///    */
    /// ```
    ///

    /// `void contentShellAdded (in nsIDocShellTreeItem aContentShell, in boolean aPrimary);`
    #[inline]
    pub unsafe fn ContentShellAdded(&self, aContentShell: *const nsIDocShellTreeItem, aPrimary: bool) -> ::nserror::nsresult {
        ((*self.vtable).ContentShellAdded)(self, aContentShell, aPrimary)
    }


    /// ```text
    /// /**
    ///    * Called when a content shell is removed from the docshell tree.  This is
    ///    * _only_ called for "root" content shells (that is, ones whose parent is a
        ///    * chrome shell).  Note that if aContentShell was never added,
    ///    * contentShellRemoved should just do nothing.
    ///    *
    ///    * @param aContentShell the shell being removed.
    ///    */
    /// ```
    ///

    /// `void contentShellRemoved (in nsIDocShellTreeItem aContentShell);`
    #[inline]
    pub unsafe fn ContentShellRemoved(&self, aContentShell: *const nsIDocShellTreeItem) -> ::nserror::nsresult {
        ((*self.vtable).ContentShellRemoved)(self, aContentShell)
    }



    /// `readonly attribute nsIDocShellTreeItem primaryContentShell;`
    #[inline]
    pub unsafe fn GetPrimaryContentShell(&self, aPrimaryContentShell: *mut *const nsIDocShellTreeItem) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryContentShell)(self, aPrimaryContentShell)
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



    /// `readonly attribute nsIRemoteTab primaryRemoteTab;`
    #[inline]
    pub unsafe fn GetPrimaryRemoteTab(&self, aPrimaryRemoteTab: *mut *const nsIRemoteTab) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryRemoteTab)(self, aPrimaryRemoteTab)
    }



    /// `readonly attribute BrowsingContext primaryContentBrowsingContext;`
    #[inline]
    pub unsafe fn GetPrimaryContentBrowsingContext(&self, aPrimaryContentBrowsingContext: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).GetPrimaryContentBrowsingContext)(self, aPrimaryContentBrowsingContext)
    }


}


