//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/shistory/nsISHEntry.idl
//


/// `interface nsISHEntry : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsISHEntry {
    vtable: &'static nsISHEntryVTable,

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
// method for nsISHEntry.
unsafe impl XpCom for nsISHEntry {
    const IID: nsIID = nsID(0x0dad26b8, 0xa259, 0x42c7,
        [0x93, 0xf1, 0x2f, 0xa7, 0xfc, 0x07, 0x6e, 0x45]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsISHEntry {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsISHEntry.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsISHEntryCoerce {
    /// Cheaply cast a value of this type from a `nsISHEntry`.
    fn coerce_from(v: &nsISHEntry) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsISHEntryCoerce for nsISHEntry {
    #[inline]
    fn coerce_from(v: &nsISHEntry) -> &Self {
        v
    }
}

impl nsISHEntry {
    /// Cast this `nsISHEntry` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsISHEntryCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsISHEntry {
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
impl<T: nsISupportsCoerce> nsISHEntryCoerce for T {
    #[inline]
    fn coerce_from(v: &nsISHEntry) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsISHEntry
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsISHEntryVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [infallible] attribute nsIURI URI; */
    pub GetURI: unsafe extern "system" fn (this: *const nsISHEntry, aURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI URI; */
    pub SetURI: unsafe extern "system" fn (this: *const nsISHEntry, aURI: *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI originalURI; */
    pub GetOriginalURI: unsafe extern "system" fn (this: *const nsISHEntry, aOriginalURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI originalURI; */
    pub SetOriginalURI: unsafe extern "system" fn (this: *const nsISHEntry, aOriginalURI: *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI resultPrincipalURI; */
    pub GetResultPrincipalURI: unsafe extern "system" fn (this: *const nsISHEntry, aResultPrincipalURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI resultPrincipalURI; */
    pub SetResultPrincipalURI: unsafe extern "system" fn (this: *const nsISHEntry, aResultPrincipalURI: *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI unstrippedURI; */
    pub GetUnstrippedURI: unsafe extern "system" fn (this: *const nsISHEntry, aUnstrippedURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI unstrippedURI; */
    pub SetUnstrippedURI: unsafe extern "system" fn (this: *const nsISHEntry, aUnstrippedURI: *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute boolean loadReplace; */
    pub GetLoadReplace: unsafe extern "system" fn (this: *const nsISHEntry, aLoadReplace: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean loadReplace; */
    pub SetLoadReplace: unsafe extern "system" fn (this: *const nsISHEntry, aLoadReplace: bool) -> ::nserror::nsresult,

    /* attribute AString title; */
    pub GetTitle: unsafe extern "system" fn (this: *const nsISHEntry, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString title; */
    pub SetTitle: unsafe extern "system" fn (this: *const nsISHEntry, aTitle: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString name; */
    pub GetName: unsafe extern "system" fn (this: *const nsISHEntry, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString name; */
    pub SetName: unsafe extern "system" fn (this: *const nsISHEntry, aName: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* [infallible] attribute boolean isSubFrame; */
    pub GetIsSubFrame: unsafe extern "system" fn (this: *const nsISHEntry, aIsSubFrame: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean isSubFrame; */
    pub SetIsSubFrame: unsafe extern "system" fn (this: *const nsISHEntry, aIsSubFrame: bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean hasUserInteraction; */
    pub GetHasUserInteraction: unsafe extern "system" fn (this: *const nsISHEntry, aHasUserInteraction: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean hasUserInteraction; */
    pub SetHasUserInteraction: unsafe extern "system" fn (this: *const nsISHEntry, aHasUserInteraction: bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean hasUserActivation; */
    pub GetHasUserActivation: unsafe extern "system" fn (this: *const nsISHEntry, aHasUserActivation: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean hasUserActivation; */
    pub SetHasUserActivation: unsafe extern "system" fn (this: *const nsISHEntry, aHasUserActivation: bool) -> ::nserror::nsresult,

    /* [infallible] attribute nsIReferrerInfo referrerInfo; */
    pub GetReferrerInfo: unsafe extern "system" fn (this: *const nsISHEntry, aReferrerInfo: *mut *const nsIReferrerInfo) -> ::nserror::nsresult,

    /* [infallible] attribute nsIReferrerInfo referrerInfo; */
    pub SetReferrerInfo: unsafe extern "system" fn (this: *const nsISHEntry, aReferrerInfo: *const nsIReferrerInfo) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean isInBFCache; */
    pub GetIsInBFCache: unsafe extern "system" fn (this: *const nsISHEntry, aIsInBFCache: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean sticky; */
    pub GetSticky: unsafe extern "system" fn (this: *const nsISHEntry, aSticky: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean sticky; */
    pub SetSticky: unsafe extern "system" fn (this: *const nsISHEntry, aSticky: bool) -> ::nserror::nsresult,

    /* [infallible] attribute nsIInputStream postData; */
    pub GetPostData: unsafe extern "system" fn (this: *const nsISHEntry, aPostData: *mut *const nsIInputStream) -> ::nserror::nsresult,

    /* [infallible] attribute nsIInputStream postData; */
    pub SetPostData: unsafe extern "system" fn (this: *const nsISHEntry, aPostData: *const nsIInputStream) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean hasPostData; */
    pub GetHasPostData: unsafe extern "system" fn (this: *const nsISHEntry, aHasPostData: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute nsILayoutHistoryState layoutHistoryState; */
    pub GetLayoutHistoryState: unsafe extern "system" fn (this: *const nsISHEntry, aLayoutHistoryState: *mut *const nsILayoutHistoryState) -> ::nserror::nsresult,

    /* [infallible] attribute nsILayoutHistoryState layoutHistoryState; */
    pub SetLayoutHistoryState: unsafe extern "system" fn (this: *const nsISHEntry, aLayoutHistoryState: *const nsILayoutHistoryState) -> ::nserror::nsresult,

    /* [infallible] attribute nsISHEntry parent; */
    pub GetParent: unsafe extern "system" fn (this: *const nsISHEntry, aParent: *mut *const nsISHEntry) -> ::nserror::nsresult,

    /* [infallible] attribute nsISHEntry parent; */
    pub SetParent: unsafe extern "system" fn (this: *const nsISHEntry, aParent: *const nsISHEntry) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long loadType; */
    pub GetLoadType: unsafe extern "system" fn (this: *const nsISHEntry, aLoadType: *mut u32) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long loadType; */
    pub SetLoadType: unsafe extern "system" fn (this: *const nsISHEntry, aLoadType: u32) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long ID; */
    pub GetID: unsafe extern "system" fn (this: *const nsISHEntry, aID: *mut u32) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long ID; */
    pub SetID: unsafe extern "system" fn (this: *const nsISHEntry, aID: u32) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long cacheKey; */
    pub GetCacheKey: unsafe extern "system" fn (this: *const nsISHEntry, aCacheKey: *mut u32) -> ::nserror::nsresult,

    /* [infallible] attribute unsigned long cacheKey; */
    pub SetCacheKey: unsafe extern "system" fn (this: *const nsISHEntry, aCacheKey: u32) -> ::nserror::nsresult,

    /* [infallible] attribute boolean saveLayoutStateFlag; */
    pub GetSaveLayoutStateFlag: unsafe extern "system" fn (this: *const nsISHEntry, aSaveLayoutStateFlag: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean saveLayoutStateFlag; */
    pub SetSaveLayoutStateFlag: unsafe extern "system" fn (this: *const nsISHEntry, aSaveLayoutStateFlag: bool) -> ::nserror::nsresult,

    /* attribute ACString contentType; */
    pub GetContentType: unsafe extern "system" fn (this: *const nsISHEntry, aContentType: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute ACString contentType; */
    pub SetContentType: unsafe extern "system" fn (this: *const nsISHEntry, aContentType: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* [infallible] attribute boolean URIWasModified; */
    pub GetURIWasModified: unsafe extern "system" fn (this: *const nsISHEntry, aURIWasModified: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean URIWasModified; */
    pub SetURIWasModified: unsafe extern "system" fn (this: *const nsISHEntry, aURIWasModified: bool) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal triggeringPrincipal; */
    pub GetTriggeringPrincipal: unsafe extern "system" fn (this: *const nsISHEntry, aTriggeringPrincipal: *mut *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal triggeringPrincipal; */
    pub SetTriggeringPrincipal: unsafe extern "system" fn (this: *const nsISHEntry, aTriggeringPrincipal: *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal principalToInherit; */
    pub GetPrincipalToInherit: unsafe extern "system" fn (this: *const nsISHEntry, aPrincipalToInherit: *mut *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal principalToInherit; */
    pub SetPrincipalToInherit: unsafe extern "system" fn (this: *const nsISHEntry, aPrincipalToInherit: *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal partitionedPrincipalToInherit; */
    pub GetPartitionedPrincipalToInherit: unsafe extern "system" fn (this: *const nsISHEntry, aPartitionedPrincipalToInherit: *mut *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPrincipal partitionedPrincipalToInherit; */
    pub SetPartitionedPrincipalToInherit: unsafe extern "system" fn (this: *const nsISHEntry, aPartitionedPrincipalToInherit: *const nsIPrincipal) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPolicyContainer policyContainer; */
    pub GetPolicyContainer: unsafe extern "system" fn (this: *const nsISHEntry, aPolicyContainer: *mut *const nsIPolicyContainer) -> ::nserror::nsresult,

    /* [infallible] attribute nsIPolicyContainer policyContainer; */
    pub SetPolicyContainer: unsafe extern "system" fn (this: *const nsISHEntry, aPolicyContainer: *const nsIPolicyContainer) -> ::nserror::nsresult,

    /* [infallible] attribute nsIStructuredCloneContainer stateData; */
    pub GetStateData: unsafe extern "system" fn (this: *const nsISHEntry, aStateData: *mut *const nsIStructuredCloneContainer) -> ::nserror::nsresult,

    /* [infallible] attribute nsIStructuredCloneContainer stateData; */
    pub SetStateData: unsafe extern "system" fn (this: *const nsISHEntry, aStateData: *const nsIStructuredCloneContainer) -> ::nserror::nsresult,

    /* attribute nsIDRef docshellID; */
    pub GetDocshellID: unsafe extern "system" fn (this: *const nsISHEntry, aDocshellID: *mut nsID) -> ::nserror::nsresult,

    /* attribute nsIDRef docshellID; */
    pub SetDocshellID: unsafe extern "system" fn (this: *const nsISHEntry, aDocshellID: *const nsID) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean isSrcdocEntry; */
    pub GetIsSrcdocEntry: unsafe extern "system" fn (this: *const nsISHEntry, aIsSrcdocEntry: *mut bool) -> ::nserror::nsresult,

    /* attribute AString srcdocData; */
    pub GetSrcdocData: unsafe extern "system" fn (this: *const nsISHEntry, aSrcdocData: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString srcdocData; */
    pub SetSrcdocData: unsafe extern "system" fn (this: *const nsISHEntry, aSrcdocData: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI baseURI; */
    pub GetBaseURI: unsafe extern "system" fn (this: *const nsISHEntry, aBaseURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute nsIURI baseURI; */
    pub SetBaseURI: unsafe extern "system" fn (this: *const nsISHEntry, aBaseURI: *const nsIURI) -> ::nserror::nsresult,

    /* [infallible] attribute boolean scrollRestorationIsManual; */
    pub GetScrollRestorationIsManual: unsafe extern "system" fn (this: *const nsISHEntry, aScrollRestorationIsManual: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean scrollRestorationIsManual; */
    pub SetScrollRestorationIsManual: unsafe extern "system" fn (this: *const nsISHEntry, aScrollRestorationIsManual: bool) -> ::nserror::nsresult,

    /* [infallible,noscript] attribute nsISHistory shistory; */
    pub GetShistory: unsafe extern "system" fn (this: *const nsISHEntry, aShistory: *mut *const nsISHistory) -> ::nserror::nsresult,

    /* [infallible,noscript] attribute nsISHistory shistory; */
    pub SetShistory: unsafe extern "system" fn (this: *const nsISHEntry, aShistory: *const nsISHistory) -> ::nserror::nsresult,

    /* [infallible,noscript] attribute unsigned long lastTouched; */
    pub GetLastTouched: unsafe extern "system" fn (this: *const nsISHEntry, aLastTouched: *mut u32) -> ::nserror::nsresult,

    /* [infallible,noscript] attribute unsigned long lastTouched; */
    pub SetLastTouched: unsafe extern "system" fn (this: *const nsISHEntry, aLastTouched: u32) -> ::nserror::nsresult,

    /* [infallible] readonly attribute long childCount; */
    pub GetChildCount: unsafe extern "system" fn (this: *const nsISHEntry, aChildCount: *mut i32) -> ::nserror::nsresult,

    /* [infallible] boolean isTransient (); */
    pub IsTransient: unsafe extern "system" fn (this: *const nsISHEntry, _retval: *mut bool) -> ::nserror::nsresult,

    /* void setTransient (); */
    pub SetTransient: unsafe extern "system" fn (this: *const nsISHEntry) -> ::nserror::nsresult,

    /* void setScrollPosition (in long x, in long y); */
    pub SetScrollPosition: unsafe extern "system" fn (this: *const nsISHEntry, x: i32, y: i32) -> ::nserror::nsresult,

    /* void getScrollPosition (out long x, out long y); */
    pub GetScrollPosition: unsafe extern "system" fn (this: *const nsISHEntry, x: *mut i32, y: *mut i32) -> ::nserror::nsresult,

    /* [noscript,notxpcom] void getViewerBounds (in nsIntRect bounds); */
    /// Unable to generate binding because `native type nsIntRect unsupported`
    pub GetViewerBounds: *const ::libc::c_void,

    /* [noscript,notxpcom] void setViewerBounds ([const] in nsIntRect bounds); */
    /// Unable to generate binding because `native type nsIntRect unsupported`
    pub SetViewerBounds: *const ::libc::c_void,

    /* nsILayoutHistoryState initLayoutHistoryState (); */
    pub InitLayoutHistoryState: unsafe extern "system" fn (this: *const nsISHEntry, _retval: *mut *const nsILayoutHistoryState) -> ::nserror::nsresult,

    /* nsISHEntry clone (); */
    pub Clone: unsafe extern "system" fn (this: *const nsISHEntry, _retval: *mut *const nsISHEntry) -> ::nserror::nsresult,

    /* [noscript,notxpcom] boolean isDynamicallyAdded (); */
    pub IsDynamicallyAdded: unsafe extern "system" fn (this: *const nsISHEntry) -> bool,

    /* boolean hasDynamicallyAddedChild (); */
    pub HasDynamicallyAddedChild: unsafe extern "system" fn (this: *const nsISHEntry, _retval: *mut bool) -> ::nserror::nsresult,

    /* [noscript,notxpcom] boolean hasBFCacheEntry (in SHEntrySharedParentStatePtr aEntry); */
    /// Unable to generate binding because `native type mozilla::dom::SHEntrySharedParentState unsupported`
    pub HasBFCacheEntry: *const ::libc::c_void,

    /* void adoptBFCacheEntry (in nsISHEntry aEntry); */
    pub AdoptBFCacheEntry: unsafe extern "system" fn (this: *const nsISHEntry, aEntry: *const nsISHEntry) -> ::nserror::nsresult,

    /* boolean sharesDocumentWith (in nsISHEntry aEntry); */
    pub SharesDocumentWith: unsafe extern "system" fn (this: *const nsISHEntry, aEntry: *const nsISHEntry, _retval: *mut bool) -> ::nserror::nsresult,

    /* void setLoadTypeAsHistory (); */
    pub SetLoadTypeAsHistory: unsafe extern "system" fn (this: *const nsISHEntry) -> ::nserror::nsresult,

    /* void AddChild (in nsISHEntry aChild, in long aOffset, [optional, default (false)] in boolean aUseRemoteSubframes); */
    pub AddChild: unsafe extern "system" fn (this: *const nsISHEntry, aChild: *const nsISHEntry, aOffset: i32, aUseRemoteSubframes: bool) -> ::nserror::nsresult,

    /* [noscript] void RemoveChild (in nsISHEntry aChild); */
    pub RemoveChild: unsafe extern "system" fn (this: *const nsISHEntry, aChild: *const nsISHEntry) -> ::nserror::nsresult,

    /* nsISHEntry GetChildAt (in long aIndex); */
    pub GetChildAt: unsafe extern "system" fn (this: *const nsISHEntry, aIndex: i32, _retval: *mut *const nsISHEntry) -> ::nserror::nsresult,

    /* [noscript] void ReplaceChild (in nsISHEntry aNewChild); */
    pub ReplaceChild: unsafe extern "system" fn (this: *const nsISHEntry, aNewChild: *const nsISHEntry) -> ::nserror::nsresult,

    /* [notxpcom] void ClearEntry (); */
    pub ClearEntry: unsafe extern "system" fn (this: *const nsISHEntry) -> (),

    /* [infallible] readonly attribute unsigned long long bfcacheID; */
    pub GetBfcacheID: unsafe extern "system" fn (this: *const nsISHEntry, aBfcacheID: *mut u64) -> ::nserror::nsresult,

    /* [notxpcom] void SyncTreesForSubframeNavigation (in nsISHEntry aEntry, in BrowsingContext aTopBC, in BrowsingContext aIgnoreBC); */
    pub SyncTreesForSubframeNavigation: unsafe extern "system" fn (this: *const nsISHEntry, aEntry: *const nsISHEntry, aTopBC: *const libc::c_void, aIgnoreBC: *const libc::c_void) -> (),

    /* [implicit_jscontext] attribute jsval wireframe; */
    /// Unable to generate binding because `special type jsval unsupported`
    pub GetWireframe: *const ::libc::c_void,

    /* [implicit_jscontext] attribute jsval wireframe; */
    /// Unable to generate binding because `special type jsval unsupported`
    pub SetWireframe: *const ::libc::c_void,

    /* attribute nsIDRef navigationKey; */
    pub GetNavigationKey: unsafe extern "system" fn (this: *const nsISHEntry, aNavigationKey: *mut nsID) -> ::nserror::nsresult,

    /* attribute nsIDRef navigationKey; */
    pub SetNavigationKey: unsafe extern "system" fn (this: *const nsISHEntry, aNavigationKey: *const nsID) -> ::nserror::nsresult,

    /* attribute nsIDRef navigationId; */
    pub GetNavigationId: unsafe extern "system" fn (this: *const nsISHEntry, aNavigationId: *mut nsID) -> ::nserror::nsresult,

    /* attribute nsIDRef navigationId; */
    pub SetNavigationId: unsafe extern "system" fn (this: *const nsISHEntry, aNavigationId: *const nsID) -> ::nserror::nsresult,

    /* [noscript,notxpcom] SessionHistoryEntryPtr GetAsSessionHistoryEntry (); */
    /// Unable to generate binding because `native type mozilla::dom::SessionHistoryEntry unsupported`
    pub GetAsSessionHistoryEntry: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsISHEntry {

    /// ```text
    /// /**
    ///      * The URI of the current entry.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI URI;`
    #[inline]
    pub unsafe fn GetURI(&self, aURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetURI)(self, aURI)
    }


    /// ```text
    /// /**
    ///      * The URI of the current entry.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI URI;`
    #[inline]
    pub unsafe fn SetURI(&self, aURI: *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).SetURI)(self, aURI)
    }


    /// ```text
    /// /**
    ///      * The original URI of the current entry. If an entry is the result of a
    ///      * redirect this attribute holds the original URI.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI originalURI;`
    #[inline]
    pub unsafe fn GetOriginalURI(&self, aOriginalURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetOriginalURI)(self, aOriginalURI)
    }


    /// ```text
    /// /**
    ///      * The original URI of the current entry. If an entry is the result of a
    ///      * redirect this attribute holds the original URI.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI originalURI;`
    #[inline]
    pub unsafe fn SetOriginalURI(&self, aOriginalURI: *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).SetOriginalURI)(self, aOriginalURI)
    }


    /// ```text
    /// /**
    ///      * URL as stored from nsILoadInfo.resultPrincipalURI.  See nsILoadInfo
    ///      * for more details.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI resultPrincipalURI;`
    #[inline]
    pub unsafe fn GetResultPrincipalURI(&self, aResultPrincipalURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetResultPrincipalURI)(self, aResultPrincipalURI)
    }


    /// ```text
    /// /**
    ///      * URL as stored from nsILoadInfo.resultPrincipalURI.  See nsILoadInfo
    ///      * for more details.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI resultPrincipalURI;`
    #[inline]
    pub unsafe fn SetResultPrincipalURI(&self, aResultPrincipalURI: *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).SetResultPrincipalURI)(self, aResultPrincipalURI)
    }


    /// ```text
    /// /**
    ///      * If non-null, the URI as it was before query stripping was performed.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI unstrippedURI;`
    #[inline]
    pub unsafe fn GetUnstrippedURI(&self, aUnstrippedURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetUnstrippedURI)(self, aUnstrippedURI)
    }


    /// ```text
    /// /**
    ///      * If non-null, the URI as it was before query stripping was performed.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI unstrippedURI;`
    #[inline]
    pub unsafe fn SetUnstrippedURI(&self, aUnstrippedURI: *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).SetUnstrippedURI)(self, aUnstrippedURI)
    }


    /// ```text
    /// /**
    ///      *  This flag remembers whether channel has LOAD_REPLACE set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean loadReplace;`
    #[inline]
    pub unsafe fn GetLoadReplace(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetLoadReplace)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      *  This flag remembers whether channel has LOAD_REPLACE set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean loadReplace;`
    #[inline]
    pub unsafe fn SetLoadReplace(&self, aLoadReplace: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetLoadReplace)(self, aLoadReplace)
    }


    /// ```text
    /// /**
    ///      * The title of the current entry.
    ///      */
    /// ```
    ///

    /// `attribute AString title;`
    #[inline]
    pub unsafe fn GetTitle(&self, aTitle: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetTitle)(self, aTitle)
    }


    /// ```text
    /// /**
    ///      * The title of the current entry.
    ///      */
    /// ```
    ///

    /// `attribute AString title;`
    #[inline]
    pub unsafe fn SetTitle(&self, aTitle: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetTitle)(self, aTitle)
    }


    /// ```text
    /// /**
    ///      * The name of the browsing context.
    ///      */
    /// ```
    ///

    /// `attribute AString name;`
    #[inline]
    pub unsafe fn GetName(&self, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetName)(self, aName)
    }


    /// ```text
    /// /**
    ///      * The name of the browsing context.
    ///      */
    /// ```
    ///

    /// `attribute AString name;`
    #[inline]
    pub unsafe fn SetName(&self, aName: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetName)(self, aName)
    }


    /// ```text
    /// /**
    ///      * Was the entry created as a result of a subframe navigation?
    ///      * - Will be 'false' when a frameset page is visited for the first time.
    ///      * - Will be 'true' for all history entries created as a result of a
    ///      *   subframe navigation.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean isSubFrame;`
    #[inline]
    pub unsafe fn GetIsSubFrame(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsSubFrame)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Was the entry created as a result of a subframe navigation?
    ///      * - Will be 'false' when a frameset page is visited for the first time.
    ///      * - Will be 'true' for all history entries created as a result of a
    ///      *   subframe navigation.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean isSubFrame;`
    #[inline]
    pub unsafe fn SetIsSubFrame(&self, aIsSubFrame: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetIsSubFrame)(self, aIsSubFrame)
    }


    /// ```text
    /// /**
    ///      * Whether the user interacted with the page while this entry was active.
    ///      * This includes interactions with subframe documents associated with
    ///      * child entries that are rooted at this entry.
    ///      * This field will only be set on top-level entries.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean hasUserInteraction;`
    #[inline]
    pub unsafe fn GetHasUserInteraction(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetHasUserInteraction)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Whether the user interacted with the page while this entry was active.
    ///      * This includes interactions with subframe documents associated with
    ///      * child entries that are rooted at this entry.
    ///      * This field will only be set on top-level entries.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean hasUserInteraction;`
    #[inline]
    pub unsafe fn SetHasUserInteraction(&self, aHasUserInteraction: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetHasUserInteraction)(self, aHasUserInteraction)
    }


    /// ```text
    /// /**
    ///      * Whether the load that created this entry was triggered by user activation.
    ///      * (e.g.: The user clicked a link)
    ///      * Remembering this flag enables replaying the sec-fetch-* headers.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean hasUserActivation;`
    #[inline]
    pub unsafe fn GetHasUserActivation(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetHasUserActivation)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Whether the load that created this entry was triggered by user activation.
    ///      * (e.g.: The user clicked a link)
    ///      * Remembering this flag enables replaying the sec-fetch-* headers.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean hasUserActivation;`
    #[inline]
    pub unsafe fn SetHasUserActivation(&self, aHasUserActivation: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetHasUserActivation)(self, aHasUserActivation)
    }


    /// ```text
    /// /** Referrer Info*/
    /// ```
    ///

    /// `[infallible] attribute nsIReferrerInfo referrerInfo;`
    #[inline]
    pub unsafe fn GetReferrerInfo(&self, aReferrerInfo: *mut *const nsIReferrerInfo) -> ::nserror::nsresult {
        ((*self.vtable).GetReferrerInfo)(self, aReferrerInfo)
    }


    /// ```text
    /// /** Referrer Info*/
    /// ```
    ///

    /// `[infallible] attribute nsIReferrerInfo referrerInfo;`
    #[inline]
    pub unsafe fn SetReferrerInfo(&self, aReferrerInfo: *const nsIReferrerInfo) -> ::nserror::nsresult {
        ((*self.vtable).SetReferrerInfo)(self, aReferrerInfo)
    }



    /// `[infallible] readonly attribute boolean isInBFCache;`
    #[inline]
    pub unsafe fn GetIsInBFCache(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsInBFCache)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /** Whether the content viewer is marked "sticky" */
    /// ```
    ///

    /// `[infallible] attribute boolean sticky;`
    #[inline]
    pub unsafe fn GetSticky(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetSticky)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /** Whether the content viewer is marked "sticky" */
    /// ```
    ///

    /// `[infallible] attribute boolean sticky;`
    #[inline]
    pub unsafe fn SetSticky(&self, aSticky: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetSticky)(self, aSticky)
    }


    /// ```text
    /// /** Post Data for the document */
    /// ```
    ///

    /// `[infallible] attribute nsIInputStream postData;`
    #[inline]
    pub unsafe fn GetPostData(&self, aPostData: *mut *const nsIInputStream) -> ::nserror::nsresult {
        ((*self.vtable).GetPostData)(self, aPostData)
    }


    /// ```text
    /// /** Post Data for the document */
    /// ```
    ///

    /// `[infallible] attribute nsIInputStream postData;`
    #[inline]
    pub unsafe fn SetPostData(&self, aPostData: *const nsIInputStream) -> ::nserror::nsresult {
        ((*self.vtable).SetPostData)(self, aPostData)
    }



    /// `[infallible] readonly attribute boolean hasPostData;`
    #[inline]
    pub unsafe fn GetHasPostData(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetHasPostData)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /** LayoutHistoryState for scroll position and form values */
    /// ```
    ///

    /// `[infallible] attribute nsILayoutHistoryState layoutHistoryState;`
    #[inline]
    pub unsafe fn GetLayoutHistoryState(&self, aLayoutHistoryState: *mut *const nsILayoutHistoryState) -> ::nserror::nsresult {
        ((*self.vtable).GetLayoutHistoryState)(self, aLayoutHistoryState)
    }


    /// ```text
    /// /** LayoutHistoryState for scroll position and form values */
    /// ```
    ///

    /// `[infallible] attribute nsILayoutHistoryState layoutHistoryState;`
    #[inline]
    pub unsafe fn SetLayoutHistoryState(&self, aLayoutHistoryState: *const nsILayoutHistoryState) -> ::nserror::nsresult {
        ((*self.vtable).SetLayoutHistoryState)(self, aLayoutHistoryState)
    }


    /// ```text
    /// /** parent of this entry */
    /// ```
    ///

    /// `[infallible] attribute nsISHEntry parent;`
    #[inline]
    pub unsafe fn GetParent(&self, aParent: *mut *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).GetParent)(self, aParent)
    }


    /// ```text
    /// /** parent of this entry */
    /// ```
    ///

    /// `[infallible] attribute nsISHEntry parent;`
    #[inline]
    pub unsafe fn SetParent(&self, aParent: *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).SetParent)(self, aParent)
    }


    /// ```text
    /// /**
    ///      * The loadType for this entry. This is typically loadHistory except
    ///      * when reload is pressed, it has the appropriate reload flag
    ///      */
    /// ```
    ///

    /// `[infallible] attribute unsigned long loadType;`
    #[inline]
    pub unsafe fn GetLoadType(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetLoadType)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * The loadType for this entry. This is typically loadHistory except
    ///      * when reload is pressed, it has the appropriate reload flag
    ///      */
    /// ```
    ///

    /// `[infallible] attribute unsigned long loadType;`
    #[inline]
    pub unsafe fn SetLoadType(&self, aLoadType: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetLoadType)(self, aLoadType)
    }


    /// ```text
    /// /**
    ///      * An ID to help identify this entry from others during
    ///      * subframe navigation
    ///      */
    /// ```
    ///

    /// `[infallible] attribute unsigned long ID;`
    #[inline]
    pub unsafe fn GetID(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetID)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * An ID to help identify this entry from others during
    ///      * subframe navigation
    ///      */
    /// ```
    ///

    /// `[infallible] attribute unsigned long ID;`
    #[inline]
    pub unsafe fn SetID(&self, aID: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetID)(self, aID)
    }


    /// ```text
    /// /** The cache key for the entry */
    /// ```
    ///

    /// `[infallible] attribute unsigned long cacheKey;`
    #[inline]
    pub unsafe fn GetCacheKey(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetCacheKey)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /** The cache key for the entry */
    /// ```
    ///

    /// `[infallible] attribute unsigned long cacheKey;`
    #[inline]
    pub unsafe fn SetCacheKey(&self, aCacheKey: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetCacheKey)(self, aCacheKey)
    }


    /// ```text
    /// /** Should the layoutHistoryState be saved? */
    /// ```
    ///

    /// `[infallible] attribute boolean saveLayoutStateFlag;`
    #[inline]
    pub unsafe fn GetSaveLayoutStateFlag(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetSaveLayoutStateFlag)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /** Should the layoutHistoryState be saved? */
    /// ```
    ///

    /// `[infallible] attribute boolean saveLayoutStateFlag;`
    #[inline]
    pub unsafe fn SetSaveLayoutStateFlag(&self, aSaveLayoutStateFlag: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetSaveLayoutStateFlag)(self, aSaveLayoutStateFlag)
    }


    /// ```text
    /// /**
    ///      * attribute to indicate the content-type of the document that this
    ///      * is a session history entry for
    ///      */
    /// ```
    ///

    /// `attribute ACString contentType;`
    #[inline]
    pub unsafe fn GetContentType(&self, aContentType: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetContentType)(self, aContentType)
    }


    /// ```text
    /// /**
    ///      * attribute to indicate the content-type of the document that this
    ///      * is a session history entry for
    ///      */
    /// ```
    ///

    /// `attribute ACString contentType;`
    #[inline]
    pub unsafe fn SetContentType(&self, aContentType: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetContentType)(self, aContentType)
    }


    /// ```text
    /// /**
    ///      * If we created this SHEntry via history.pushState or modified it via
    ///      * history.replaceState, and if we changed the SHEntry's URI via the
    ///      * push/replaceState call, and if the SHEntry's new URI differs from its
    ///      * old URI by more than just the hash, then we set this field to true.
    ///      *
    ///      * Additionally, if this SHEntry was created by calling pushState from a
    ///      * SHEntry whose URI was modified, this SHEntry's URIWasModified field is
    ///      * true.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean URIWasModified;`
    #[inline]
    pub unsafe fn GetURIWasModified(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetURIWasModified)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * If we created this SHEntry via history.pushState or modified it via
    ///      * history.replaceState, and if we changed the SHEntry's URI via the
    ///      * push/replaceState call, and if the SHEntry's new URI differs from its
    ///      * old URI by more than just the hash, then we set this field to true.
    ///      *
    ///      * Additionally, if this SHEntry was created by calling pushState from a
    ///      * SHEntry whose URI was modified, this SHEntry's URIWasModified field is
    ///      * true.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean URIWasModified;`
    #[inline]
    pub unsafe fn SetURIWasModified(&self, aURIWasModified: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetURIWasModified)(self, aURIWasModified)
    }


    /// ```text
    /// /**
    ///      * Get the principal, if any, that was associated with the channel
    ///      * that the document that was loaded to create this history entry
    ///      * came from.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal triggeringPrincipal;`
    #[inline]
    pub unsafe fn GetTriggeringPrincipal(&self, aTriggeringPrincipal: *mut *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).GetTriggeringPrincipal)(self, aTriggeringPrincipal)
    }


    /// ```text
    /// /**
    ///      * Get the principal, if any, that was associated with the channel
    ///      * that the document that was loaded to create this history entry
    ///      * came from.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal triggeringPrincipal;`
    #[inline]
    pub unsafe fn SetTriggeringPrincipal(&self, aTriggeringPrincipal: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).SetTriggeringPrincipal)(self, aTriggeringPrincipal)
    }


    /// ```text
    /// /**
    ///      * Get the principal, if any, that is used when the inherit flag
    ///      * is set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal principalToInherit;`
    #[inline]
    pub unsafe fn GetPrincipalToInherit(&self, aPrincipalToInherit: *mut *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).GetPrincipalToInherit)(self, aPrincipalToInherit)
    }


    /// ```text
    /// /**
    ///      * Get the principal, if any, that is used when the inherit flag
    ///      * is set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal principalToInherit;`
    #[inline]
    pub unsafe fn SetPrincipalToInherit(&self, aPrincipalToInherit: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).SetPrincipalToInherit)(self, aPrincipalToInherit)
    }


    /// ```text
    /// /**
    ///      * Get the storage principal, if any, that is used when the inherit flag is
    ///      * set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal partitionedPrincipalToInherit;`
    #[inline]
    pub unsafe fn GetPartitionedPrincipalToInherit(&self, aPartitionedPrincipalToInherit: *mut *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).GetPartitionedPrincipalToInherit)(self, aPartitionedPrincipalToInherit)
    }


    /// ```text
    /// /**
    ///      * Get the storage principal, if any, that is used when the inherit flag is
    ///      * set.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPrincipal partitionedPrincipalToInherit;`
    #[inline]
    pub unsafe fn SetPartitionedPrincipalToInherit(&self, aPartitionedPrincipalToInherit: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).SetPartitionedPrincipalToInherit)(self, aPartitionedPrincipalToInherit)
    }


    /// ```text
    /// /**
    ///      * Get the policyContainer, if any, that was used for this document load. That
    ///      * is not the policyContainer that was applied to subresource loads within the
    ///      * document, but the policyContainer that was applied to this document load.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPolicyContainer policyContainer;`
    #[inline]
    pub unsafe fn GetPolicyContainer(&self, aPolicyContainer: *mut *const nsIPolicyContainer) -> ::nserror::nsresult {
        ((*self.vtable).GetPolicyContainer)(self, aPolicyContainer)
    }


    /// ```text
    /// /**
    ///      * Get the policyContainer, if any, that was used for this document load. That
    ///      * is not the policyContainer that was applied to subresource loads within the
    ///      * document, but the policyContainer that was applied to this document load.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIPolicyContainer policyContainer;`
    #[inline]
    pub unsafe fn SetPolicyContainer(&self, aPolicyContainer: *const nsIPolicyContainer) -> ::nserror::nsresult {
        ((*self.vtable).SetPolicyContainer)(self, aPolicyContainer)
    }


    /// ```text
    /// /**
    ///      * Get/set data associated with this history state via a pushState() call,
    ///      * serialized using structured clone.
    ///      **/
    /// ```
    ///

    /// `[infallible] attribute nsIStructuredCloneContainer stateData;`
    #[inline]
    pub unsafe fn GetStateData(&self, aStateData: *mut *const nsIStructuredCloneContainer) -> ::nserror::nsresult {
        ((*self.vtable).GetStateData)(self, aStateData)
    }


    /// ```text
    /// /**
    ///      * Get/set data associated with this history state via a pushState() call,
    ///      * serialized using structured clone.
    ///      **/
    /// ```
    ///

    /// `[infallible] attribute nsIStructuredCloneContainer stateData;`
    #[inline]
    pub unsafe fn SetStateData(&self, aStateData: *const nsIStructuredCloneContainer) -> ::nserror::nsresult {
        ((*self.vtable).SetStateData)(self, aStateData)
    }


    /// ```text
    /// /**
    ///      * The history ID of the docshell.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef docshellID;`
    #[inline]
    pub unsafe fn GetDocshellID(&self, aDocshellID: *mut nsID) -> ::nserror::nsresult {
        ((*self.vtable).GetDocshellID)(self, aDocshellID)
    }


    /// ```text
    /// /**
    ///      * The history ID of the docshell.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef docshellID;`
    #[inline]
    pub unsafe fn SetDocshellID(&self, aDocshellID: *const nsID) -> ::nserror::nsresult {
        ((*self.vtable).SetDocshellID)(self, aDocshellID)
    }


    /// ```text
    /// /**
    ///      * True if this SHEntry corresponds to a document created by a srcdoc
    ///      * iframe. Set when a value is assigned to srcdocData.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute boolean isSrcdocEntry;`
    #[inline]
    pub unsafe fn GetIsSrcdocEntry(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsSrcdocEntry)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Contents of the srcdoc attribute in a srcdoc iframe to be loaded instead
    ///      * of the URI.  Similar to a Data URI, this information is needed to
    ///      * recreate the document at a later stage.
    ///      * Setting this sets isSrcdocEntry to true
    ///      */
    /// ```
    ///

    /// `attribute AString srcdocData;`
    #[inline]
    pub unsafe fn GetSrcdocData(&self, aSrcdocData: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetSrcdocData)(self, aSrcdocData)
    }


    /// ```text
    /// /**
    ///      * Contents of the srcdoc attribute in a srcdoc iframe to be loaded instead
    ///      * of the URI.  Similar to a Data URI, this information is needed to
    ///      * recreate the document at a later stage.
    ///      * Setting this sets isSrcdocEntry to true
    ///      */
    /// ```
    ///

    /// `attribute AString srcdocData;`
    #[inline]
    pub unsafe fn SetSrcdocData(&self, aSrcdocData: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetSrcdocData)(self, aSrcdocData)
    }


    /// ```text
    /// /**
    ///      * The baseURI for situations where it cannot otherwise be determined.
    ///      * This is needed for srcdoc or when privileged code sets it on
    ///      * LoadURIOptions, e.g. for view selection source.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI baseURI;`
    #[inline]
    pub unsafe fn GetBaseURI(&self, aBaseURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetBaseURI)(self, aBaseURI)
    }


    /// ```text
    /// /**
    ///      * The baseURI for situations where it cannot otherwise be determined.
    ///      * This is needed for srcdoc or when privileged code sets it on
    ///      * LoadURIOptions, e.g. for view selection source.
    ///      */
    /// ```
    ///

    /// `[infallible] attribute nsIURI baseURI;`
    #[inline]
    pub unsafe fn SetBaseURI(&self, aBaseURI: *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).SetBaseURI)(self, aBaseURI)
    }


    /// ```text
    /// /**
    ///      * Sets/gets the current scroll restoration state,
    ///      * if true == "manual", false == "auto".
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean scrollRestorationIsManual;`
    #[inline]
    pub unsafe fn GetScrollRestorationIsManual(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetScrollRestorationIsManual)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Sets/gets the current scroll restoration state,
    ///      * if true == "manual", false == "auto".
    ///      */
    /// ```
    ///

    /// `[infallible] attribute boolean scrollRestorationIsManual;`
    #[inline]
    pub unsafe fn SetScrollRestorationIsManual(&self, aScrollRestorationIsManual: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetScrollRestorationIsManual)(self, aScrollRestorationIsManual)
    }


    /// ```text
    /// /**
    ///      * The session history it belongs to. This is set only on the root entries.
    ///      */
    /// ```
    ///

    /// `[infallible,noscript] attribute nsISHistory shistory;`
    #[inline]
    pub unsafe fn GetShistory(&self, aShistory: *mut *const nsISHistory) -> ::nserror::nsresult {
        ((*self.vtable).GetShistory)(self, aShistory)
    }


    /// ```text
    /// /**
    ///      * The session history it belongs to. This is set only on the root entries.
    ///      */
    /// ```
    ///

    /// `[infallible,noscript] attribute nsISHistory shistory;`
    #[inline]
    pub unsafe fn SetShistory(&self, aShistory: *const nsISHistory) -> ::nserror::nsresult {
        ((*self.vtable).SetShistory)(self, aShistory)
    }


    /// ```text
    /// /**
    ///      * A number that is assigned by the sHistory when the entry is activated
    ///      */
    /// ```
    ///

    /// `[infallible,noscript] attribute unsigned long lastTouched;`
    #[inline]
    pub unsafe fn GetLastTouched(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetLastTouched)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * A number that is assigned by the sHistory when the entry is activated
    ///      */
    /// ```
    ///

    /// `[infallible,noscript] attribute unsigned long lastTouched;`
    #[inline]
    pub unsafe fn SetLastTouched(&self, aLastTouched: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetLastTouched)(self, aLastTouched)
    }


    /// ```text
    /// /**
    ///      * The current number of nsISHEntries which are immediate children of this
    ///      * SHEntry.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute long childCount;`
    #[inline]
    pub unsafe fn GetChildCount(&self) -> i32 {
        let mut result = <i32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetChildCount)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * A transient entry will be replaced if a new entry is added for it's
    ///      * docshell.
    ///      */
    /// ```
    ///

    /// `[infallible] boolean isTransient ();`
    #[inline]
    pub unsafe fn IsTransient(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).IsTransient)(self, _retval)
    }


    /// ```text
    /// /**
    ///      * Flag the entry to be replaced if a new entry is added for it's
    ///      * docshell.
    ///      */
    /// ```
    ///

    /// `void setTransient ();`
    #[inline]
    pub unsafe fn SetTransient(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).SetTransient)(self, )
    }


    /// ```text
    /// /**
    ///      * Set/Get the visual viewport scroll position if session history is
    ///      * changed through anchor navigation or pushState.
    ///      */
    /// ```
    ///

    /// `void setScrollPosition (in long x, in long y);`
    #[inline]
    pub unsafe fn SetScrollPosition(&self, x: i32, y: i32) -> ::nserror::nsresult {
        ((*self.vtable).SetScrollPosition)(self, x, y)
    }



    /// `void getScrollPosition (out long x, out long y);`
    #[inline]
    pub unsafe fn GetScrollPosition(&self, x: *mut i32, y: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetScrollPosition)(self, x, y)
    }


    /// ```text
    /// /**
    ///      * Saved position and dimensions of the content viewer; we must adjust the
    ///      * root view's widget accordingly if this has changed when the presentation
    ///      * is restored.
    ///      */
    /// ```
    ///

    /// `[noscript,notxpcom] void getViewerBounds (in nsIntRect bounds);`
    const _GetViewerBounds: () = ();


    /// `[noscript,notxpcom] void setViewerBounds ([const] in nsIntRect bounds);`
    const _SetViewerBounds: () = ();

    /// ```text
    /// /**
    ///      * Initialises `layoutHistoryState` if it doesn't already exist
    ///      * and returns a reference to it.
    ///      */
    /// ```
    ///

    /// `nsILayoutHistoryState initLayoutHistoryState ();`
    #[inline]
    pub unsafe fn InitLayoutHistoryState(&self, _retval: *mut *const nsILayoutHistoryState) -> ::nserror::nsresult {
        ((*self.vtable).InitLayoutHistoryState)(self, _retval)
    }



    /// `nsISHEntry clone ();`
    #[inline]
    pub unsafe fn Clone(&self, _retval: *mut *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).Clone)(self, _retval)
    }


    /// ```text
    /// /**
    ///      * Returns true if the related docshell was added because of
    ///      * dynamic addition of an iframe/frame.
    ///      */
    /// ```
    ///

    /// `[noscript,notxpcom] boolean isDynamicallyAdded ();`
    #[inline]
    pub unsafe fn IsDynamicallyAdded(&self, ) -> bool {
        ((*self.vtable).IsDynamicallyAdded)(self, )
    }


    /// ```text
    /// /**
    ///      * Returns true if any of the child entries returns true
    ///      * when isDynamicallyAdded is called on it.
    ///      */
    /// ```
    ///

    /// `boolean hasDynamicallyAddedChild ();`
    #[inline]
    pub unsafe fn HasDynamicallyAddedChild(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).HasDynamicallyAddedChild)(self, _retval)
    }


    /// ```text
    /// /**
    ///      * Does this SHEntry point to the given BFCache entry? If so, evicting
    ///      * the BFCache entry will evict the SHEntry, since the two entries
    ///      * correspond to the same document.
    ///      */
    /// ```
    ///

    /// `[noscript,notxpcom] boolean hasBFCacheEntry (in SHEntrySharedParentStatePtr aEntry);`
    const _HasBFCacheEntry: () = ();

    /// ```text
    /// /**
    ///      * Adopt aEntry's BFCacheEntry, so now both this and aEntry point to
    ///      * aEntry's BFCacheEntry.
    ///      */
    /// ```
    ///

    /// `void adoptBFCacheEntry (in nsISHEntry aEntry);`
    #[inline]
    pub unsafe fn AdoptBFCacheEntry(&self, aEntry: *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).AdoptBFCacheEntry)(self, aEntry)
    }


    /// ```text
    /// /**
    ///      * Does this SHEntry correspond to the same document as aEntry? This is
    ///      * true iff the two SHEntries have the same BFCacheEntry. So in particular,
    ///      * sharesDocumentWith(aEntry) is guaranteed to return true if it's
    ///      * preceded by a call to adoptBFCacheEntry(aEntry).
    ///      */
    /// ```
    ///

    /// `boolean sharesDocumentWith (in nsISHEntry aEntry);`
    #[inline]
    pub unsafe fn SharesDocumentWith(&self, aEntry: *const nsISHEntry, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).SharesDocumentWith)(self, aEntry, _retval)
    }


    /// ```text
    /// /**
    ///      * Sets an SHEntry to reflect that it is a history type load. This is the
    ///      * equivalent to doing
    ///      *
    ///      * shEntry.loadType = 4;
    ///      *
    ///      * in js, but is easier to maintain and less opaque.
    ///      */
    /// ```
    ///

    /// `void setLoadTypeAsHistory ();`
    #[inline]
    pub unsafe fn SetLoadTypeAsHistory(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).SetLoadTypeAsHistory)(self, )
    }


    /// ```text
    /// /**
    ///      * Add a new child SHEntry. If offset is -1 adds to the end of the list.
    ///      */
    /// ```
    ///

    /// `void AddChild (in nsISHEntry aChild, in long aOffset, [optional, default (false)] in boolean aUseRemoteSubframes);`
    #[inline]
    pub unsafe fn AddChild(&self, aChild: *const nsISHEntry, aOffset: i32, aUseRemoteSubframes: bool) -> ::nserror::nsresult {
        ((*self.vtable).AddChild)(self, aChild, aOffset, aUseRemoteSubframes)
    }


    /// ```text
    /// /**
    ///      * Remove a child SHEntry.
    ///      */
    /// ```
    ///

    /// `[noscript] void RemoveChild (in nsISHEntry aChild);`
    #[inline]
    pub unsafe fn RemoveChild(&self, aChild: *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).RemoveChild)(self, aChild)
    }


    /// ```text
    /// /**
    ///      * Get child at an index.
    ///      */
    /// ```
    ///

    /// `nsISHEntry GetChildAt (in long aIndex);`
    #[inline]
    pub unsafe fn GetChildAt(&self, aIndex: i32, _retval: *mut *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).GetChildAt)(self, aIndex, _retval)
    }


    /// ```text
    /// /**
    ///      * Replaces a child which is for the same docshell as aNewChild
    ///      * with aNewChild.
    ///      * @throw if nothing was replaced.
    ///      */
    /// ```
    ///

    /// `[noscript] void ReplaceChild (in nsISHEntry aNewChild);`
    #[inline]
    pub unsafe fn ReplaceChild(&self, aNewChild: *const nsISHEntry) -> ::nserror::nsresult {
        ((*self.vtable).ReplaceChild)(self, aNewChild)
    }


    /// ```text
    /// /**
    ///     * Remove all children of this entry and call abandonBFCacheEntry.
    ///     */
    /// ```
    ///

    /// `[notxpcom] void ClearEntry ();`
    #[inline]
    pub unsafe fn ClearEntry(&self, ) -> () {
        ((*self.vtable).ClearEntry)(self, )
    }



    /// `[infallible] readonly attribute unsigned long long bfcacheID;`
    #[inline]
    pub unsafe fn GetBfcacheID(&self) -> u64 {
        let mut result = <u64 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetBfcacheID)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Sync up the docshell and session history trees for subframe navigation.
    ///      *
    ///      * @param aEntry                    new entry
    ///      * @param aTopBC                    top BC corresponding to the root ancestor
    ///                                         of the docshell that called this method
    ///      * @param aIgnoreBC                 current BC
    ///      */
    /// ```
    ///

    /// `[notxpcom] void SyncTreesForSubframeNavigation (in nsISHEntry aEntry, in BrowsingContext aTopBC, in BrowsingContext aIgnoreBC);`
    #[inline]
    pub unsafe fn SyncTreesForSubframeNavigation(&self, aEntry: *const nsISHEntry, aTopBC: *const libc::c_void, aIgnoreBC: *const libc::c_void) -> () {
        ((*self.vtable).SyncTreesForSubframeNavigation)(self, aEntry, aTopBC, aIgnoreBC)
    }


    /// ```text
    /// /**
    ///      * If browser.history.collectWireframes is true, this will get populated
    ///      * with a Wireframe upon document navigation / pushState. See
    ///      * Document.webidl for more details on what a Wireframe is.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] attribute jsval wireframe;`
    const _GetWireframe: () = ();

    /// ```text
    /// /**
    ///      * If browser.history.collectWireframes is true, this will get populated
    ///      * with a Wireframe upon document navigation / pushState. See
    ///      * Document.webidl for more details on what a Wireframe is.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] attribute jsval wireframe;`
    const _SetWireframe: () = ();

    /// ```text
    /// /**
    ///      * https://html.spec.whatwg.org/#she-navigation-api-key
    ///      * Only used with SHIP enabled.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef navigationKey;`
    #[inline]
    pub unsafe fn GetNavigationKey(&self, aNavigationKey: *mut nsID) -> ::nserror::nsresult {
        ((*self.vtable).GetNavigationKey)(self, aNavigationKey)
    }


    /// ```text
    /// /**
    ///      * https://html.spec.whatwg.org/#she-navigation-api-key
    ///      * Only used with SHIP enabled.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef navigationKey;`
    #[inline]
    pub unsafe fn SetNavigationKey(&self, aNavigationKey: *const nsID) -> ::nserror::nsresult {
        ((*self.vtable).SetNavigationKey)(self, aNavigationKey)
    }


    /// ```text
    /// /**
    ///      * https://html.spec.whatwg.org/#she-navigation-api-id
    ///      * Only used with SHIP enabled.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef navigationId;`
    #[inline]
    pub unsafe fn GetNavigationId(&self, aNavigationId: *mut nsID) -> ::nserror::nsresult {
        ((*self.vtable).GetNavigationId)(self, aNavigationId)
    }


    /// ```text
    /// /**
    ///      * https://html.spec.whatwg.org/#she-navigation-api-id
    ///      * Only used with SHIP enabled.
    ///      */
    /// ```
    ///

    /// `attribute nsIDRef navigationId;`
    #[inline]
    pub unsafe fn SetNavigationId(&self, aNavigationId: *const nsID) -> ::nserror::nsresult {
        ((*self.vtable).SetNavigationId)(self, aNavigationId)
    }


    /// ```text
    /// /**
    ///      * Get as SessionHistoryEntry native pointer.
    ///      */
    /// ```
    ///

    /// `[noscript,notxpcom] SessionHistoryEntryPtr GetAsSessionHistoryEntry ();`
    const _GetAsSessionHistoryEntry: () = ();

}


