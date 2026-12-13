//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/credentialmanagement/nsIIdentityCredentialPromptService.idl
//


/// `interface nsIIdentityCredentialPromptService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIIdentityCredentialPromptService {
    vtable: &'static nsIIdentityCredentialPromptServiceVTable,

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
// method for nsIIdentityCredentialPromptService.
unsafe impl XpCom for nsIIdentityCredentialPromptService {
    const IID: nsIID = nsID(0x936007db, 0xa957, 0x4f1d,
        [0xa2, 0x3d, 0xf7, 0xd9, 0x40, 0x32, 0x23, 0xe6]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIIdentityCredentialPromptService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIIdentityCredentialPromptService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIIdentityCredentialPromptServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIIdentityCredentialPromptService`.
    fn coerce_from(v: &nsIIdentityCredentialPromptService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIIdentityCredentialPromptServiceCoerce for nsIIdentityCredentialPromptService {
    #[inline]
    fn coerce_from(v: &nsIIdentityCredentialPromptService) -> &Self {
        v
    }
}

impl nsIIdentityCredentialPromptService {
    /// Cast this `nsIIdentityCredentialPromptService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIIdentityCredentialPromptServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIIdentityCredentialPromptService {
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
impl<T: nsISupportsCoerce> nsIIdentityCredentialPromptServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIIdentityCredentialPromptService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIIdentityCredentialPromptService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIIdentityCredentialPromptServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* Promise showProviderPrompt (in BrowsingContext browsingContext, in jsval identityProviders, in jsval identityManifests); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub ShowProviderPrompt: *const ::libc::c_void,

    /* Promise showAccountListPrompt (in BrowsingContext browsingContext, in jsval accountList, in jsval identityProvider, in jsval identityManifest); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub ShowAccountListPrompt: *const ::libc::c_void,

    /* void close (in BrowsingContext browsingContext); */
    pub Close: unsafe extern "system" fn (this: *const nsIIdentityCredentialPromptService, browsingContext: *const libc::c_void) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIIdentityCredentialPromptService {


    /// `Promise showProviderPrompt (in BrowsingContext browsingContext, in jsval identityProviders, in jsval identityManifests);`
    const _ShowProviderPrompt: () = ();


    /// `Promise showAccountListPrompt (in BrowsingContext browsingContext, in jsval accountList, in jsval identityProvider, in jsval identityManifest);`
    const _ShowAccountListPrompt: () = ();


    /// `void close (in BrowsingContext browsingContext);`
    #[inline]
    pub unsafe fn Close(&self, browsingContext: *const libc::c_void) -> ::nserror::nsresult {
        ((*self.vtable).Close)(self, browsingContext)
    }


}


