//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/autocomplete/nsIAutoCompletePopup.idl
//


/// `interface nsIAutoCompletePopup : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIAutoCompletePopup {
    vtable: &'static nsIAutoCompletePopupVTable,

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
// method for nsIAutoCompletePopup.
unsafe impl XpCom for nsIAutoCompletePopup {
    const IID: nsIID = nsID(0xbd3c2662, 0xa988, 0x41ab,
        [0x8c, 0x94, 0xc1, 0x5e, 0xd0, 0xe6, 0xac, 0x7d]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIAutoCompletePopup {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIAutoCompletePopup.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIAutoCompletePopupCoerce {
    /// Cheaply cast a value of this type from a `nsIAutoCompletePopup`.
    fn coerce_from(v: &nsIAutoCompletePopup) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIAutoCompletePopupCoerce for nsIAutoCompletePopup {
    #[inline]
    fn coerce_from(v: &nsIAutoCompletePopup) -> &Self {
        v
    }
}

impl nsIAutoCompletePopup {
    /// Cast this `nsIAutoCompletePopup` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIAutoCompletePopupCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIAutoCompletePopup {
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
impl<T: nsISupportsCoerce> nsIAutoCompletePopupCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIAutoCompletePopup) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIAutoCompletePopup
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIAutoCompletePopupVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute nsIAutoCompleteInput input; */
    pub GetInput: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, aInput: *mut *const nsIAutoCompleteInput) -> ::nserror::nsresult,

    /* readonly attribute AString overrideValue; */
    pub GetOverrideValue: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, aOverrideValue: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* attribute long selectedIndex; */
    pub GetSelectedIndex: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, aSelectedIndex: *mut i32) -> ::nserror::nsresult,

    /* attribute long selectedIndex; */
    pub SetSelectedIndex: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, aSelectedIndex: i32) -> ::nserror::nsresult,

    /* readonly attribute boolean popupOpen; */
    pub GetPopupOpen: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, aPopupOpen: *mut bool) -> ::nserror::nsresult,

    /* boolean getNoRollupOnEmptySearch (in Element element); */
    pub GetNoRollupOnEmptySearch: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, element: *const libc::c_void, _retval: *mut bool) -> ::nserror::nsresult,

    /* void openAutocompletePopup (in nsIAutoCompleteInput input, in Element element); */
    pub OpenAutocompletePopup: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, input: *const nsIAutoCompleteInput, element: *const libc::c_void) -> ::nserror::nsresult,

    /* void closePopup (); */
    pub ClosePopup: unsafe extern "system" fn (this: *const nsIAutoCompletePopup) -> ::nserror::nsresult,

    /* void invalidate (in unsigned short reason); */
    pub Invalidate: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, reason: u16) -> ::nserror::nsresult,

    /* void selectBy (in boolean reverse, in boolean page); */
    pub SelectBy: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, reverse: bool, page: bool) -> ::nserror::nsresult,

    /* void startSearch (in AString searchString, in Element element, in nsIFormFillCompleteObserver listener); */
    pub StartSearch: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, searchString: *const ::nsstring::nsAString, element: *const libc::c_void, listener: *const nsIFormFillCompleteObserver) -> ::nserror::nsresult,

    /* void stopSearch (); */
    pub StopSearch: unsafe extern "system" fn (this: *const nsIAutoCompletePopup) -> ::nserror::nsresult,

    /* void selectEntry (); */
    pub SelectEntry: unsafe extern "system" fn (this: *const nsIAutoCompletePopup) -> ::nserror::nsresult,

    /* boolean navigateSecondaryAction (in boolean reverse); */
    pub NavigateSecondaryAction: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, reverse: bool, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean maybeActivateSecondaryAction (); */
    pub MaybeActivateSecondaryAction: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean maybeLeaveSecondaryAction (); */
    pub MaybeLeaveSecondaryAction: unsafe extern "system" fn (this: *const nsIAutoCompletePopup, _retval: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIAutoCompletePopup {

    pub const INVALIDATE_REASON_NEW_RESULT: u16 = 0;


    pub const INVALIDATE_REASON_DELETE: u16 = 1;


    /// `readonly attribute nsIAutoCompleteInput input;`
    #[inline]
    pub unsafe fn GetInput(&self, aInput: *mut *const nsIAutoCompleteInput) -> ::nserror::nsresult {
        ((*self.vtable).GetInput)(self, aInput)
    }



    /// `readonly attribute AString overrideValue;`
    #[inline]
    pub unsafe fn GetOverrideValue(&self, aOverrideValue: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetOverrideValue)(self, aOverrideValue)
    }



    /// `attribute long selectedIndex;`
    #[inline]
    pub unsafe fn GetSelectedIndex(&self, aSelectedIndex: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).GetSelectedIndex)(self, aSelectedIndex)
    }



    /// `attribute long selectedIndex;`
    #[inline]
    pub unsafe fn SetSelectedIndex(&self, aSelectedIndex: i32) -> ::nserror::nsresult {
        ((*self.vtable).SetSelectedIndex)(self, aSelectedIndex)
    }



    /// `readonly attribute boolean popupOpen;`
    #[inline]
    pub unsafe fn GetPopupOpen(&self, aPopupOpen: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetPopupOpen)(self, aPopupOpen)
    }



    /// `boolean getNoRollupOnEmptySearch (in Element element);`
    #[inline]
    pub unsafe fn GetNoRollupOnEmptySearch(&self, element: *const libc::c_void, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetNoRollupOnEmptySearch)(self, element, _retval)
    }



    /// `void openAutocompletePopup (in nsIAutoCompleteInput input, in Element element);`
    #[inline]
    pub unsafe fn OpenAutocompletePopup(&self, input: *const nsIAutoCompleteInput, element: *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).OpenAutocompletePopup)(self, input, element)
    }



    /// `void closePopup ();`
    #[inline]
    pub unsafe fn ClosePopup(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClosePopup)(self, )
    }



    /// `void invalidate (in unsigned short reason);`
    #[inline]
    pub unsafe fn Invalidate(&self, reason: u16) -> ::nserror::nsresult {
        ((*self.vtable).Invalidate)(self, reason)
    }



    /// `void selectBy (in boolean reverse, in boolean page);`
    #[inline]
    pub unsafe fn SelectBy(&self, reverse: bool, page: bool) -> ::nserror::nsresult {
        ((*self.vtable).SelectBy)(self, reverse, page)
    }



    /// `void startSearch (in AString searchString, in Element element, in nsIFormFillCompleteObserver listener);`
    #[inline]
    pub unsafe fn StartSearch(&self, searchString: *const ::nsstring::nsAString, element: *const libc::c_void, listener: *const nsIFormFillCompleteObserver) -> ::nserror::nsresult {
        ((*self.vtable).StartSearch)(self, searchString, element, listener)
    }



    /// `void stopSearch ();`
    #[inline]
    pub unsafe fn StopSearch(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).StopSearch)(self, )
    }


    /// ```text
    /// /**
    ///    * Notify the autocomplete popup that an autocomplete entry is selected.
    ///    */
    /// ```
    ///

    /// `void selectEntry ();`
    #[inline]
    pub unsafe fn SelectEntry(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).SelectEntry)(self, )
    }


    /// ```text
    /// /**
    ///    * Move the keyboard sub-selection between the currently selected row and its
    ///    * secondary-action button (e.g. the edit button on a saved-login row), in
    ///    * response to Tab / Shift+Tab.
    ///    *
    ///    * @param reverse - true for Shift+Tab, false for Tab
    ///    * @return Whether the key was consumed (and should not perform its default
        ///    *         autocomplete behavior).
    ///    */
    /// ```
    ///

    /// `boolean navigateSecondaryAction (in boolean reverse);`
    #[inline]
    pub unsafe fn NavigateSecondaryAction(&self, reverse: bool, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).NavigateSecondaryAction)(self, reverse, _retval)
    }


    /// ```text
    /// /**
    ///    * Activate the secondary-action button if it currently holds the keyboard
    ///    * sub-selection, in response to Enter / Space.
    ///    *
    ///    * @return Whether a secondary action was activated.
    ///    */
    /// ```
    ///

    /// `boolean maybeActivateSecondaryAction ();`
    #[inline]
    pub unsafe fn MaybeActivateSecondaryAction(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).MaybeActivateSecondaryAction)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Drop the keyboard sub-selection from the secondary-action button back to
    ///    * the selected row, in response to Escape, rather than letting the key close
    ///    * the popup outright.
    ///    *
    ///    * @return Whether the key was consumed (and should not close the popup).
    ///    */
    /// ```
    ///

    /// `boolean maybeLeaveSecondaryAction ();`
    #[inline]
    pub unsafe fn MaybeLeaveSecondaryAction(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).MaybeLeaveSecondaryAction)(self, _retval)
    }


}


