//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/antitracking/scopedprefs/nsIScopedPrefs.idl
//


/// `interface nsIScopedPrefs : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIScopedPrefs {
    vtable: &'static nsIScopedPrefsVTable,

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
// method for nsIScopedPrefs.
unsafe impl XpCom for nsIScopedPrefs {
    const IID: nsIID = nsID(0x63a0e445, 0xe1ff, 0x41ef,
        [0x9f, 0x8c, 0x0a, 0xf5, 0xb3, 0x0f, 0x89, 0x4c]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIScopedPrefs {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIScopedPrefs.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIScopedPrefsCoerce {
    /// Cheaply cast a value of this type from a `nsIScopedPrefs`.
    fn coerce_from(v: &nsIScopedPrefs) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIScopedPrefsCoerce for nsIScopedPrefs {
    #[inline]
    fn coerce_from(v: &nsIScopedPrefs) -> &Self {
        v
    }
}

impl nsIScopedPrefs {
    /// Cast this `nsIScopedPrefs` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIScopedPrefsCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIScopedPrefs {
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
impl<T: nsISupportsCoerce> nsIScopedPrefsCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIScopedPrefs) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIScopedPrefs
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIScopedPrefsVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void setBoolPrefScoped (in nsIScopedPrefs_Pref pref, in BrowsingContext bc, in boolean value); */
    pub SetBoolPrefScoped: unsafe extern "system" fn (this: *const nsIScopedPrefs, pref: u8, bc: *const libc::c_void, value: bool) -> ::nserror::nsresult,

    /* boolean getBoolPrefScoped (in nsIScopedPrefs_Pref pref, in BrowsingContext bc); */
    pub GetBoolPrefScoped: unsafe extern "system" fn (this: *const nsIScopedPrefs, pref: u8, bc: *const libc::c_void, _retval: *mut bool) -> ::nserror::nsresult,

    /* void clearScoped (); */
    pub ClearScoped: unsafe extern "system" fn (this: *const nsIScopedPrefs) -> ::nserror::nsresult,

    /* void clearScopedPref (in nsIScopedPrefs_Pref pref); */
    pub ClearScopedPref: unsafe extern "system" fn (this: *const nsIScopedPrefs, pref: u8) -> ::nserror::nsresult,

    /* void clearScopedByHost (in AUTF8String aHost); */
    pub ClearScopedByHost: unsafe extern "system" fn (this: *const nsIScopedPrefs, aHost: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void clearScopedPrefByHost (in nsIScopedPrefs_Pref pref, in AUTF8String aHost); */
    pub ClearScopedPrefByHost: unsafe extern "system" fn (this: *const nsIScopedPrefs, pref: u8, aHost: *const ::nsstring::nsACString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIScopedPrefs {

    pub const PRIVACY_TRACKINGPROTECTION_ENABLED: u8 = 0;


    pub const PRIVACY_TRACKINGPROTECTION_CRYPTOMINING_ENABLED: u8 = 1;


    pub const PRIVACY_TRACKINGPROTECTION_FINGERPRINTING_ENABLED: u8 = 2;


    pub const PRIVACY_TRACKINGPROTECTION_SOCIALTRACKING_ENABLED: u8 = 3;


    pub const PRIVACY_TRACKINGPROTECTION_EMAILTRACKING_ENABLED: u8 = 4;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_ENABLED: u8 = 5;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_CRYPTOMINING_ENABLED: u8 = 6;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_FINGERPRINTING_ENABLED: u8 = 7;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_SOCIALTRACKING_ENABLED: u8 = 8;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_EMAILTRACKING_ENABLED: u8 = 9;


    pub const PRIVACY_TRACKINGPROTECTION_CONTENT_TEST_ENABLED: u8 = 10;


    pub const NUM_SCOPED_BOOL_PREFS: u8 = 11;


    /// `void setBoolPrefScoped (in nsIScopedPrefs_Pref pref, in BrowsingContext bc, in boolean value);`
    #[inline]
    pub unsafe fn SetBoolPrefScoped(&self, pref: u8, bc: *const libc::c_void, value: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetBoolPrefScoped)(self, pref, bc, value)
    }



    /// `boolean getBoolPrefScoped (in nsIScopedPrefs_Pref pref, in BrowsingContext bc);`
    #[inline]
    pub unsafe fn GetBoolPrefScoped(&self, pref: u8, bc: *const libc::c_void, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetBoolPrefScoped)(self, pref, bc, _retval)
    }



    /// `void clearScoped ();`
    #[inline]
    pub unsafe fn ClearScoped(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearScoped)(self, )
    }



    /// `void clearScopedPref (in nsIScopedPrefs_Pref pref);`
    #[inline]
    pub unsafe fn ClearScopedPref(&self, pref: u8) -> ::nserror::nsresult {
        ((*self.vtable).ClearScopedPref)(self, pref)
    }



    /// `void clearScopedByHost (in AUTF8String aHost);`
    #[inline]
    pub unsafe fn ClearScopedByHost(&self, aHost: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ClearScopedByHost)(self, aHost)
    }



    /// `void clearScopedPrefByHost (in nsIScopedPrefs_Pref pref, in AUTF8String aHost);`
    #[inline]
    pub unsafe fn ClearScopedPrefByHost(&self, pref: u8, aHost: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).ClearScopedPrefByHost)(self, pref, aHost)
    }


}


