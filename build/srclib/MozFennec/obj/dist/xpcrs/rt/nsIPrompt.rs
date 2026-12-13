//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIPrompt.idl
//


/// `interface nsIPrompt : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIPrompt {
    vtable: &'static nsIPromptVTable,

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
// method for nsIPrompt.
unsafe impl XpCom for nsIPrompt {
    const IID: nsIID = nsID(0xa63f70c0, 0x148b, 0x11d3,
        [0x93, 0x33, 0x00, 0x10, 0x4b, 0xa0, 0xfd, 0x40]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIPrompt {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIPrompt.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIPromptCoerce {
    /// Cheaply cast a value of this type from a `nsIPrompt`.
    fn coerce_from(v: &nsIPrompt) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIPromptCoerce for nsIPrompt {
    #[inline]
    fn coerce_from(v: &nsIPrompt) -> &Self {
        v
    }
}

impl nsIPrompt {
    /// Cast this `nsIPrompt` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIPromptCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIPrompt {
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
impl<T: nsISupportsCoerce> nsIPromptCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIPrompt) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIPrompt
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIPromptVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void alert (in wstring dialogTitle, in wstring text); */
    pub Alert: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16) -> ::nserror::nsresult,

    /* void alertCheck (in wstring dialogTitle, in wstring text, in wstring checkMsg, inout boolean checkValue); */
    pub AlertCheck: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, checkMsg: *const u16, checkValue: *mut bool) -> ::nserror::nsresult,

    /* boolean confirm (in wstring dialogTitle, in wstring text); */
    pub Confirm: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean confirmCheck (in wstring dialogTitle, in wstring text, in wstring checkMsg, inout boolean checkValue); */
    pub ConfirmCheck: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut bool) -> ::nserror::nsresult,

    /* int32_t confirmEx (in wstring dialogTitle, in wstring text, in unsigned long buttonFlags, in wstring button0Title, in wstring button1Title, in wstring button2Title, in wstring checkMsg, inout boolean checkValue); */
    pub ConfirmEx: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, buttonFlags: u32, button0Title: *const u16, button1Title: *const u16, button2Title: *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut i32) -> ::nserror::nsresult,

    /* boolean prompt (in wstring dialogTitle, in wstring text, inout wstring value, in wstring checkMsg, inout boolean checkValue); */
    pub Prompt: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, value: *mut *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean promptPassword (in wstring dialogTitle, in wstring text, inout wstring password); */
    pub PromptPassword: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, password: *mut *const u16, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean promptUsernameAndPassword (in wstring dialogTitle, in wstring text, inout wstring username, inout wstring password); */
    pub PromptUsernameAndPassword: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, username: *mut *const u16, password: *mut *const u16, _retval: *mut bool) -> ::nserror::nsresult,

    /* boolean select (in wstring dialogTitle, in wstring text, in Array<AString> selectList, out long outSelection); */
    pub Select: unsafe extern "system" fn (this: *const nsIPrompt, dialogTitle: *const u16, text: *const u16, selectList: *const thin_vec::ThinVec<::nsstring::nsString>, outSelection: *mut i32, _retval: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIPrompt {

    pub const BUTTON_POS_0: u32 = 1;


    pub const BUTTON_POS_1: u32 = 256;


    pub const BUTTON_POS_2: u32 = 65536;


    pub const BUTTON_TITLE_OK: u32 = 1;


    pub const BUTTON_TITLE_CANCEL: u32 = 2;


    pub const BUTTON_TITLE_YES: u32 = 3;


    pub const BUTTON_TITLE_NO: u32 = 4;


    pub const BUTTON_TITLE_SAVE: u32 = 5;


    pub const BUTTON_TITLE_DONT_SAVE: u32 = 6;


    pub const BUTTON_TITLE_REVERT: u32 = 7;


    pub const BUTTON_TITLE_IS_STRING: u32 = 127;


    pub const BUTTON_POS_0_DEFAULT: u32 = 0;


    pub const BUTTON_POS_1_DEFAULT: u32 = 16777216;


    pub const BUTTON_POS_2_DEFAULT: u32 = 33554432;


    pub const BUTTON_DELAY_ENABLE: u32 = 67108864;


    pub const SHOW_SPINNER: u32 = 134217728;


    pub const BUTTON_NONE_ENABLE_BIT: u32 = 268435456;


    pub const BUTTON_NONE: u32 = 268435583;


    pub const BUTTON_POS_1_IS_SECONDARY: u32 = 536870912;


    pub const STD_OK_CANCEL_BUTTONS: u32 = 513;


    pub const STD_YES_NO_BUTTONS: u32 = 1027;


    pub const MODAL_TYPE_CONTENT: u32 = 1;


    pub const MODAL_TYPE_TAB: u32 = 2;


    pub const MODAL_TYPE_WINDOW: u32 = 3;


    pub const MODAL_TYPE_INTERNAL_WINDOW: u32 = 4;


    /// `void alert (in wstring dialogTitle, in wstring text);`
    #[inline]
    pub unsafe fn Alert(&self, dialogTitle: *const u16, text: *const u16) -> ::nserror::nsresult {
        ((*self.vtable).Alert)(self, dialogTitle, text)
    }



    /// `void alertCheck (in wstring dialogTitle, in wstring text, in wstring checkMsg, inout boolean checkValue);`
    #[inline]
    pub unsafe fn AlertCheck(&self, dialogTitle: *const u16, text: *const u16, checkMsg: *const u16, checkValue: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).AlertCheck)(self, dialogTitle, text, checkMsg, checkValue)
    }



    /// `boolean confirm (in wstring dialogTitle, in wstring text);`
    #[inline]
    pub unsafe fn Confirm(&self, dialogTitle: *const u16, text: *const u16, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).Confirm)(self, dialogTitle, text, _retval)
    }



    /// `boolean confirmCheck (in wstring dialogTitle, in wstring text, in wstring checkMsg, inout boolean checkValue);`
    #[inline]
    pub unsafe fn ConfirmCheck(&self, dialogTitle: *const u16, text: *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).ConfirmCheck)(self, dialogTitle, text, checkMsg, checkValue, _retval)
    }



    /// `int32_t confirmEx (in wstring dialogTitle, in wstring text, in unsigned long buttonFlags, in wstring button0Title, in wstring button1Title, in wstring button2Title, in wstring checkMsg, inout boolean checkValue);`
    #[inline]
    pub unsafe fn ConfirmEx(&self, dialogTitle: *const u16, text: *const u16, buttonFlags: u32, button0Title: *const u16, button1Title: *const u16, button2Title: *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut i32) -> ::nserror::nsresult {
        ((*self.vtable).ConfirmEx)(self, dialogTitle, text, buttonFlags, button0Title, button1Title, button2Title, checkMsg, checkValue, _retval)
    }



    /// `boolean prompt (in wstring dialogTitle, in wstring text, inout wstring value, in wstring checkMsg, inout boolean checkValue);`
    #[inline]
    pub unsafe fn Prompt(&self, dialogTitle: *const u16, text: *const u16, value: *mut *const u16, checkMsg: *const u16, checkValue: *mut bool, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).Prompt)(self, dialogTitle, text, value, checkMsg, checkValue, _retval)
    }



    /// `boolean promptPassword (in wstring dialogTitle, in wstring text, inout wstring password);`
    #[inline]
    pub unsafe fn PromptPassword(&self, dialogTitle: *const u16, text: *const u16, password: *mut *const u16, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).PromptPassword)(self, dialogTitle, text, password, _retval)
    }



    /// `boolean promptUsernameAndPassword (in wstring dialogTitle, in wstring text, inout wstring username, inout wstring password);`
    #[inline]
    pub unsafe fn PromptUsernameAndPassword(&self, dialogTitle: *const u16, text: *const u16, username: *mut *const u16, password: *mut *const u16, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).PromptUsernameAndPassword)(self, dialogTitle, text, username, password, _retval)
    }



    /// `boolean select (in wstring dialogTitle, in wstring text, in Array<AString> selectList, out long outSelection);`
    #[inline]
    pub unsafe fn Select(&self, dialogTitle: *const u16, text: *const u16, selectList: *const thin_vec::ThinVec<::nsstring::nsString>, outSelection: *mut i32, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).Select)(self, dialogTitle, text, selectList, outSelection, _retval)
    }


}


