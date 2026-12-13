//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/widget/nsIPrinter.idl
//


/// `interface nsIPrinterInfo : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIPrinterInfo {
    vtable: &'static nsIPrinterInfoVTable,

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
// method for nsIPrinterInfo.
unsafe impl XpCom for nsIPrinterInfo {
    const IID: nsIID = nsID(0x855ae9dd, 0x62a4, 0x64aa,
        [0x9c, 0x60, 0xb1, 0x07, 0x8f, 0xf0, 0x28, 0xf1]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIPrinterInfo {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIPrinterInfo.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIPrinterInfoCoerce {
    /// Cheaply cast a value of this type from a `nsIPrinterInfo`.
    fn coerce_from(v: &nsIPrinterInfo) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIPrinterInfoCoerce for nsIPrinterInfo {
    #[inline]
    fn coerce_from(v: &nsIPrinterInfo) -> &Self {
        v
    }
}

impl nsIPrinterInfo {
    /// Cast this `nsIPrinterInfo` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIPrinterInfoCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIPrinterInfo {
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
impl<T: nsISupportsCoerce> nsIPrinterInfoCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIPrinterInfo) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIPrinterInfo
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIPrinterInfoVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute Array<nsIPaper> paperList; */
    pub GetPaperList: unsafe extern "system" fn (this: *const nsIPrinterInfo, aPaperList: *mut thin_vec::ThinVec<Option<RefPtr<nsIPaper>>>) -> ::nserror::nsresult,

    /* readonly attribute nsIPrintSettings defaultSettings; */
    pub GetDefaultSettings: unsafe extern "system" fn (this: *const nsIPrinterInfo, aDefaultSettings: *mut *const nsIPrintSettings) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIPrinterInfo {

    /// ```text
    /// /**
    ///    * An array of nsIPaper instances that represents the available paper sizes.
    ///    */
    /// ```
    ///

    /// `readonly attribute Array<nsIPaper> paperList;`
    #[inline]
    pub unsafe fn GetPaperList(&self, aPaperList: *mut thin_vec::ThinVec<Option<RefPtr<nsIPaper>>>) -> ::nserror::nsresult {
        ((*self.vtable).GetPaperList)(self, aPaperList)
    }


    /// ```text
    /// /**
    ///    * nsIPrintSettings object containing the default settings for a printer.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIPrintSettings defaultSettings;`
    #[inline]
    pub unsafe fn GetDefaultSettings(&self, aDefaultSettings: *mut *const nsIPrintSettings) -> ::nserror::nsresult {
        ((*self.vtable).GetDefaultSettings)(self, aDefaultSettings)
    }


}


/// `interface nsIPrinter : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIPrinter {
    vtable: &'static nsIPrinterVTable,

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
// method for nsIPrinter.
unsafe impl XpCom for nsIPrinter {
    const IID: nsIID = nsID(0xc8b2f4a6, 0x3d91, 0x4e7b,
        [0xa0, 0x52, 0x9f, 0x1d, 0x8e, 0x6b, 0x4c, 0x27]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIPrinter {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIPrinter.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIPrinterCoerce {
    /// Cheaply cast a value of this type from a `nsIPrinter`.
    fn coerce_from(v: &nsIPrinter) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIPrinterCoerce for nsIPrinter {
    #[inline]
    fn coerce_from(v: &nsIPrinter) -> &Self {
        v
    }
}

impl nsIPrinter {
    /// Cast this `nsIPrinter` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIPrinterCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIPrinter {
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
impl<T: nsISupportsCoerce> nsIPrinterCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIPrinter) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIPrinter
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIPrinterVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute AString name; */
    pub GetName: unsafe extern "system" fn (this: *const nsIPrinter, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute AString systemName; */
    pub GetSystemName: unsafe extern "system" fn (this: *const nsIPrinter, aSystemName: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* readonly attribute boolean sortAfterLocal; */
    pub GetSortAfterLocal: unsafe extern "system" fn (this: *const nsIPrinter, aSortAfterLocal: *mut bool) -> ::nserror::nsresult,

    /* [implicit_jscontext] readonly attribute Promise printerInfo; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetPrinterInfo: *const ::libc::c_void,

    /* [implicit_jscontext] Promise copyFromWithValidation (in nsIPrintSettings aSettingsToCopyFrom); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub CopyFromWithValidation: *const ::libc::c_void,

    /* [implicit_jscontext] readonly attribute Promise supportsDuplex; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetSupportsDuplex: *const ::libc::c_void,

    /* [implicit_jscontext] readonly attribute Promise supportsColor; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetSupportsColor: *const ::libc::c_void,

    /* [implicit_jscontext] readonly attribute Promise supportsMonochrome; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetSupportsMonochrome: *const ::libc::c_void,

    /* [implicit_jscontext] readonly attribute Promise supportsCollation; */
    /// Unable to generate binding because `special type promise unsupported`
    pub GetSupportsCollation: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIPrinter {

    /// ```text
    /// /**
    ///    * The name of the printer.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString name;`
    #[inline]
    pub unsafe fn GetName(&self, aName: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetName)(self, aName)
    }


    /// ```text
    /// /**
    ///    * The system name of the printer.
    ///    *
    ///    * This may be faster for lookup in nsIPrinterList functions, but will only
    ///    * work for functions that will accept the system name.
    ///    */
    /// ```
    ///

    /// `readonly attribute AString systemName;`
    #[inline]
    pub unsafe fn GetSystemName(&self, aSystemName: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).GetSystemName)(self, aSystemName)
    }


    /// ```text
    /// /**
    ///    * Display-only sort hint: when true, the print UI sorts this printer below
    ///    * the printers for which it is false. This is intentionally not a precise
    ///    * "is this auto-discovered" claim -- it maps to CUPS_PRINTER_DISCOVERED on
    ///    * CUPS (macOS/Linux) but to PRINTER_ATTRIBUTE_NETWORK on Windows, because
    ///    * Windows doesn't expose a clean discovered-only signal. Treat as a UX hint
    ///    * for list ordering, not as authoritative provenance metadata.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean sortAfterLocal;`
    #[inline]
    pub unsafe fn GetSortAfterLocal(&self, aSortAfterLocal: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetSortAfterLocal)(self, aSortAfterLocal)
    }


    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to a nsIPrinterInfo.
    ///    * This will contain the default printer settings, and the list of paper
    ///    * sizes supported by the printer.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] readonly attribute Promise printerInfo;`
    const _GetPrinterInfo: () = ();

    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to a new settings object that contains all
    ///    * of the settings from aSettingsToCopyFrom that are valid for this printer.
    ///    * Any settings that are not valid for the printer are set to default/fallback
    ///    * values.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] Promise copyFromWithValidation (in nsIPrintSettings aSettingsToCopyFrom);`
    const _CopyFromWithValidation: () = ();

    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to true or false to indicate whether this
    ///    * printer supports duplex printing.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] readonly attribute Promise supportsDuplex;`
    const _GetSupportsDuplex: () = ();

    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to true or false to indicate whether this
    ///    * printer supports color printing.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] readonly attribute Promise supportsColor;`
    const _GetSupportsColor: () = ();

    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to true or false to indicate whether this
    ///    * printer supports monochrome printing.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] readonly attribute Promise supportsMonochrome;`
    const _GetSupportsMonochrome: () = ();

    /// ```text
    /// /**
    ///    * Returns a Promise that resolves to true or false to indicate whether this
    ///    * printer supports collation.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] readonly attribute Promise supportsCollation;`
    const _GetSupportsCollation: () = ();

}


