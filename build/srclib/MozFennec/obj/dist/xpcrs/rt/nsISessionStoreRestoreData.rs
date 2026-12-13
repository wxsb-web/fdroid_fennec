//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/sessionstore/nsISessionStoreRestoreData.idl
//


/// `interface nsISessionStoreRestoreData : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsISessionStoreRestoreData {
    vtable: &'static nsISessionStoreRestoreDataVTable,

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
// method for nsISessionStoreRestoreData.
unsafe impl XpCom for nsISessionStoreRestoreData {
    const IID: nsIID = nsID(0xcd9f33c5, 0x460d, 0x4bbf,
        [0xa4, 0x59, 0xf3, 0x75, 0xca, 0x95, 0x66, 0xd8]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsISessionStoreRestoreData {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsISessionStoreRestoreData.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsISessionStoreRestoreDataCoerce {
    /// Cheaply cast a value of this type from a `nsISessionStoreRestoreData`.
    fn coerce_from(v: &nsISessionStoreRestoreData) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsISessionStoreRestoreDataCoerce for nsISessionStoreRestoreData {
    #[inline]
    fn coerce_from(v: &nsISessionStoreRestoreData) -> &Self {
        v
    }
}

impl nsISessionStoreRestoreData {
    /// Cast this `nsISessionStoreRestoreData` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsISessionStoreRestoreDataCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsISessionStoreRestoreData {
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
impl<T: nsISupportsCoerce> nsISessionStoreRestoreDataCoerce for T {
    #[inline]
    fn coerce_from(v: &nsISessionStoreRestoreData) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsISessionStoreRestoreData
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsISessionStoreRestoreDataVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* attribute AUTF8String url; */
    pub GetUrl: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aUrl: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AUTF8String url; */
    pub SetUrl: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aUrl: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute AString innerHTML; */
    pub GetInnerHTML: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aInnerHTML: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute AString innerHTML; */
    pub SetInnerHTML: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aInnerHTML: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute ACString scroll; */
    pub GetScroll: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aScroll: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* attribute ACString scroll; */
    pub SetScroll: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aScroll: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void addTextField (in boolean aIsXPath, in AString aIdOrXPath, in AString aValue); */
    pub AddTextField: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValue: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void addCheckbox (in boolean aIsXPath, in AString aIdOrXPath, in boolean aValue); */
    pub AddCheckbox: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValue: bool) -> ::nserror::nsresult,

    /* void addFileList (in boolean aIsXPath, in AString aIdOrXPath, in AString aType, in Array<AString> aFileList); */
    pub AddFileList: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aType: *const ::nsstring::nsAString, aFileList: *const thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult,

    /* void addSingleSelect (in boolean aIsXPath, in AString aIdOrXPath, in unsigned long aSelectedIndex, in AString aValue); */
    pub AddSingleSelect: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aSelectedIndex: u32, aValue: *const ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void addMultipleSelect (in boolean aIsXPath, in AString aIdOrXPath, in Array<AString> aValues); */
    pub AddMultipleSelect: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValues: *const thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult,

    /* void addCustomElement (in boolean aIsXPath, in AString aIdOrXPath, in jsval aValue, in jsval aState); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub AddCustomElement: *const ::libc::c_void,

    /* void addChild (in nsISessionStoreRestoreData aChild, in unsigned long aIndex); */
    pub AddChild: unsafe extern "system" fn (this: *const nsISessionStoreRestoreData, aChild: *const nsISessionStoreRestoreData, aIndex: u32) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsISessionStoreRestoreData {


    /// `attribute AUTF8String url;`
    #[inline]
    pub unsafe fn GetUrl(&self, aUrl: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetUrl)(self, aUrl)
    }



    /// `attribute AUTF8String url;`
    #[inline]
    pub unsafe fn SetUrl(&self, aUrl: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetUrl)(self, aUrl)
    }



    /// `attribute AString innerHTML;`
    #[inline]
    pub unsafe fn GetInnerHTML(&self, aInnerHTML: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetInnerHTML)(self, aInnerHTML)
    }



    /// `attribute AString innerHTML;`
    #[inline]
    pub unsafe fn SetInnerHTML(&self, aInnerHTML: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).SetInnerHTML)(self, aInnerHTML)
    }



    /// `attribute ACString scroll;`
    #[inline]
    pub unsafe fn GetScroll(&self, aScroll: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetScroll)(self, aScroll)
    }



    /// `attribute ACString scroll;`
    #[inline]
    pub unsafe fn SetScroll(&self, aScroll: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).SetScroll)(self, aScroll)
    }



    /// `void addTextField (in boolean aIsXPath, in AString aIdOrXPath, in AString aValue);`
    #[inline]
    pub unsafe fn AddTextField(&self, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValue: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).AddTextField)(self, aIsXPath, aIdOrXPath, aValue)
    }



    /// `void addCheckbox (in boolean aIsXPath, in AString aIdOrXPath, in boolean aValue);`
    #[inline]
    pub unsafe fn AddCheckbox(&self, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValue: bool) -> ::nserror::nsresult {
        ((*self.vtable).AddCheckbox)(self, aIsXPath, aIdOrXPath, aValue)
    }



    /// `void addFileList (in boolean aIsXPath, in AString aIdOrXPath, in AString aType, in Array<AString> aFileList);`
    #[inline]
    pub unsafe fn AddFileList(&self, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aType: *const ::nsstring::nsAString, aFileList: *const thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult {
        ((*self.vtable).AddFileList)(self, aIsXPath, aIdOrXPath, aType, aFileList)
    }



    /// `void addSingleSelect (in boolean aIsXPath, in AString aIdOrXPath, in unsigned long aSelectedIndex, in AString aValue);`
    #[inline]
    pub unsafe fn AddSingleSelect(&self, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aSelectedIndex: u32, aValue: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).AddSingleSelect)(self, aIsXPath, aIdOrXPath, aSelectedIndex, aValue)
    }



    /// `void addMultipleSelect (in boolean aIsXPath, in AString aIdOrXPath, in Array<AString> aValues);`
    #[inline]
    pub unsafe fn AddMultipleSelect(&self, aIsXPath: bool, aIdOrXPath: *const ::nsstring::nsAString, aValues: *const thin_vec::ThinVec<::nsstring::nsString>) -> ::nserror::nsresult {
        ((*self.vtable).AddMultipleSelect)(self, aIsXPath, aIdOrXPath, aValues)
    }



    /// `void addCustomElement (in boolean aIsXPath, in AString aIdOrXPath, in jsval aValue, in jsval aState);`
    const _AddCustomElement: () = ();


    /// `void addChild (in nsISessionStoreRestoreData aChild, in unsigned long aIndex);`
    #[inline]
    pub unsafe fn AddChild(&self, aChild: *const nsISessionStoreRestoreData, aIndex: u32) -> ::nserror::nsresult {
        ((*self.vtable).AddChild)(self, aChild, aIndex)
    }


}


