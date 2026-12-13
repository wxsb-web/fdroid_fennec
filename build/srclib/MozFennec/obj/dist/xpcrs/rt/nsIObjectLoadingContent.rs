//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/base/nsIObjectLoadingContent.idl
//


/// `interface nsIObjectLoadingContent : nsISupports`
///

/// ```text
/// /**
///  * This interface represents a content node that loads objects.
///  *
///  * Please make sure to update the MozObjectLoadingContent WebIDL
///  * mixin to mirror this interface when changing it.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIObjectLoadingContent {
    vtable: &'static nsIObjectLoadingContentVTable,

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
// method for nsIObjectLoadingContent.
unsafe impl XpCom for nsIObjectLoadingContent {
    const IID: nsIID = nsID(0x2eb3195e, 0x3eea, 0x4083,
        [0xbb, 0x1d, 0xd2, 0xd7, 0x0f, 0xa3, 0x5c, 0xcb]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIObjectLoadingContent {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIObjectLoadingContent.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIObjectLoadingContentCoerce {
    /// Cheaply cast a value of this type from a `nsIObjectLoadingContent`.
    fn coerce_from(v: &nsIObjectLoadingContent) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIObjectLoadingContentCoerce for nsIObjectLoadingContent {
    #[inline]
    fn coerce_from(v: &nsIObjectLoadingContent) -> &Self {
        v
    }
}

impl nsIObjectLoadingContent {
    /// Cast this `nsIObjectLoadingContent` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIObjectLoadingContentCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIObjectLoadingContent {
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
impl<T: nsISupportsCoerce> nsIObjectLoadingContentCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIObjectLoadingContent) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIObjectLoadingContent
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIObjectLoadingContentVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString actualType; */
    pub GetActualType: unsafe extern "system" fn (this: *const nsIObjectLoadingContent, aActualType: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute unsigned long displayedType; */
    pub GetDisplayedType: unsafe extern "system" fn (this: *const nsIObjectLoadingContent, aDisplayedType: *mut u32) -> ::nserror::nsresult,

    /* readonly attribute nsIURI srcURI; */
    pub GetSrcURI: unsafe extern "system" fn (this: *const nsIObjectLoadingContent, aSrcURI: *mut *const nsIURI) -> ::nserror::nsresult,

    /* [noscript] BrowsingContext upgradeLoadToDocument (in nsIChannel channel); */
    pub UpgradeLoadToDocument: unsafe extern "system" fn (this: *const nsIObjectLoadingContent, channel: *const nsIChannel, _retval: *mut *const libc::c_void) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIObjectLoadingContent {
    /// ```text
    /// /**
    ///    * See notes in nsObjectLoadingContent.h
    ///    */
    /// ```
    ///

    pub const TYPE_LOADING: u32 = 0;


    pub const TYPE_DOCUMENT: u32 = 1;


    pub const TYPE_FALLBACK: u32 = 2;

    /// ```text
    /// /**
    ///    * The actual mime type (the one we got back from the network
        ///    * request) for the element.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString actualType;`
    #[inline]
    pub unsafe fn GetActualType(&self, aActualType: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetActualType)(self, aActualType)
    }


    /// ```text
    /// /**
    ///    * Gets the type of the content that's currently loaded. See
    ///    * the constants above for the list of possible values.
    ///    */
    /// ```
    ///

    /// `readonly attribute unsigned long displayedType;`
    #[inline]
    pub unsafe fn GetDisplayedType(&self, aDisplayedType: *mut u32) -> ::nserror::nsresult {
        ((*self.vtable).GetDisplayedType)(self, aDisplayedType)
    }


    /// ```text
    /// /**
    ///    * The URL of the data/src loaded in the object. This may be null (i.e.
        ///    * an <embed> with no src).
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIURI srcURI;`
    #[inline]
    pub unsafe fn GetSrcURI(&self, aSrcURI: *mut *const nsIURI) -> ::nserror::nsresult {
        ((*self.vtable).GetSrcURI)(self, aSrcURI)
    }


    /// ```text
    /// /**
    ///    * Switch the tag into the TYPE_DOCUMENT state, and returns the
    ///    * BrowsingContext which the load should complete in.
    ///    */
    /// ```
    ///

    /// `[noscript] BrowsingContext upgradeLoadToDocument (in nsIChannel channel);`
    #[inline]
    pub unsafe fn UpgradeLoadToDocument(&self, channel: *const nsIChannel, _retval: *mut *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).UpgradeLoadToDocument)(self, channel, _retval)
    }


}


