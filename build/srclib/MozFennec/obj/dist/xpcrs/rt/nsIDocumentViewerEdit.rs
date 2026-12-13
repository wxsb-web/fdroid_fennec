//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/docshell/base/nsIDocumentViewerEdit.idl
//


/// `interface nsIDocumentViewerEdit : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIDocumentViewerEdit {
    vtable: &'static nsIDocumentViewerEditVTable,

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
// method for nsIDocumentViewerEdit.
unsafe impl XpCom for nsIDocumentViewerEdit {
    const IID: nsIID = nsID(0xe39a0c2a, 0x5b31, 0x4d57,
        [0xa9, 0x71, 0x66, 0xba, 0x07, 0xfa, 0xb6, 0x14]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIDocumentViewerEdit {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIDocumentViewerEdit.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIDocumentViewerEditCoerce {
    /// Cheaply cast a value of this type from a `nsIDocumentViewerEdit`.
    fn coerce_from(v: &nsIDocumentViewerEdit) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIDocumentViewerEditCoerce for nsIDocumentViewerEdit {
    #[inline]
    fn coerce_from(v: &nsIDocumentViewerEdit) -> &Self {
        v
    }
}

impl nsIDocumentViewerEdit {
    /// Cast this `nsIDocumentViewerEdit` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIDocumentViewerEditCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIDocumentViewerEdit {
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
impl<T: nsISupportsCoerce> nsIDocumentViewerEditCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIDocumentViewerEdit) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIDocumentViewerEdit
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIDocumentViewerEditVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void clearSelection (); */
    pub ClearSelection: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit) -> ::nserror::nsresult,

    /* void selectAll (); */
    pub SelectAll: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit) -> ::nserror::nsresult,

    /* void copySelection (); */
    pub CopySelection: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean copyable; */
    pub GetCopyable: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aCopyable: *mut bool) -> ::nserror::nsresult,

    /* void copyLinkLocation (); */
    pub CopyLinkLocation: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean inLink; */
    pub GetInLink: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aInLink: *mut bool) -> ::nserror::nsresult,

    /* void copyImage (in long aCopyFlags); */
    pub CopyImage: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aCopyFlags: i32) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean inImage; */
    pub GetInImage: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aInImage: *mut bool) -> ::nserror::nsresult,

    /* AString getContents (in string aMimeType, in boolean aSelectionOnly); */
    pub GetContents: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aMimeType: *const libc::c_char, aSelectionOnly: bool, _retval: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean canGetContents; */
    pub GetCanGetContents: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aCanGetContents: *mut bool) -> ::nserror::nsresult,

    /* void setCommandNode (in Node aNode); */
    pub SetCommandNode: unsafe extern "system" fn (this: *const nsIDocumentViewerEdit, aNode: *const libc::c_void) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIDocumentViewerEdit {

    pub const COPY_IMAGE_TEXT: i32 = 1;


    pub const COPY_IMAGE_HTML: i32 = 2;


    pub const COPY_IMAGE_DATA: i32 = 4;


    pub const COPY_IMAGE_ALL: i32 = -1;


    /// `void clearSelection ();`
    #[inline]
    pub unsafe fn ClearSelection(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearSelection)(self, )
    }



    /// `void selectAll ();`
    #[inline]
    pub unsafe fn SelectAll(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).SelectAll)(self, )
    }



    /// `void copySelection ();`
    #[inline]
    pub unsafe fn CopySelection(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).CopySelection)(self, )
    }



    /// `[infallible] readonly attribute boolean copyable;`
    #[inline]
    pub unsafe fn GetCopyable(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetCopyable)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `void copyLinkLocation ();`
    #[inline]
    pub unsafe fn CopyLinkLocation(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).CopyLinkLocation)(self, )
    }



    /// `[infallible] readonly attribute boolean inLink;`
    #[inline]
    pub unsafe fn GetInLink(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetInLink)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `void copyImage (in long aCopyFlags);`
    #[inline]
    pub unsafe fn CopyImage(&self, aCopyFlags: i32) -> ::nserror::nsresult {
        ((*self.vtable).CopyImage)(self, aCopyFlags)
    }



    /// `[infallible] readonly attribute boolean inImage;`
    #[inline]
    pub unsafe fn GetInImage(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetInImage)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `AString getContents (in string aMimeType, in boolean aSelectionOnly);`
    #[inline]
    pub unsafe fn GetContents(&self, aMimeType: *const libc::c_char, aSelectionOnly: bool, _retval: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetContents)(self, aMimeType, aSelectionOnly, _retval)
    }



    /// `[infallible] readonly attribute boolean canGetContents;`
    #[inline]
    pub unsafe fn GetCanGetContents(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetCanGetContents)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `void setCommandNode (in Node aNode);`
    #[inline]
    pub unsafe fn SetCommandNode(&self, aNode: *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).SetCommandNode)(self, aNode)
    }


}


