//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/credentialmanagement/nsIIdentityCredentialStorageService.idl
//


/// `interface nsIIdentityCredentialStorageService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIIdentityCredentialStorageService {
    vtable: &'static nsIIdentityCredentialStorageServiceVTable,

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
// method for nsIIdentityCredentialStorageService.
unsafe impl XpCom for nsIIdentityCredentialStorageService {
    const IID: nsIID = nsID(0x029823d0, 0x0448, 0x46c5,
        [0xaf, 0x1f, 0x25, 0xcd, 0x45, 0x01, 0xd0, 0xd7]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIIdentityCredentialStorageService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIIdentityCredentialStorageService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIIdentityCredentialStorageServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIIdentityCredentialStorageService`.
    fn coerce_from(v: &nsIIdentityCredentialStorageService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIIdentityCredentialStorageServiceCoerce for nsIIdentityCredentialStorageService {
    #[inline]
    fn coerce_from(v: &nsIIdentityCredentialStorageService) -> &Self {
        v
    }
}

impl nsIIdentityCredentialStorageService {
    /// Cast this `nsIIdentityCredentialStorageService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIIdentityCredentialStorageServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIIdentityCredentialStorageService {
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
impl<T: nsISupportsCoerce> nsIIdentityCredentialStorageServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIIdentityCredentialStorageService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIIdentityCredentialStorageService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIIdentityCredentialStorageServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void setState (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID, in boolean registered, in boolean allowLogout); */
    pub SetState: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString, registered: bool, allowLogout: bool) -> ::nserror::nsresult,

    /* void getState (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID, out boolean registered, out boolean allowLogout); */
    pub GetState: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString, registered: *mut bool, allowLogout: *mut bool) -> ::nserror::nsresult,

    /* void delete (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID); */
    pub Delete: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void connected (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, out boolean connected); */
    pub Connected: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, connected: *mut bool) -> ::nserror::nsresult,

    /* void disconnect (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal); */
    pub Disconnect: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal) -> ::nserror::nsresult,

    /* void clear (); */
    pub Clear: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService) -> ::nserror::nsresult,

    /* void deleteFromBaseDomain (in ACString baseDomain); */
    pub DeleteFromBaseDomain: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, baseDomain: *const ::nsstring::nsACString) -> ::nserror::nsresult,

    /* void deleteFromPrincipal (in nsIPrincipal rpPrincipal); */
    pub DeleteFromPrincipal: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, rpPrincipal: *const nsIPrincipal) -> ::nserror::nsresult,

    /* void deleteFromTimeRange (in PRTime aFrom, in PRTime aTo); */
    pub DeleteFromTimeRange: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, aFrom: PRTime, aTo: PRTime) -> ::nserror::nsresult,

    /* void deleteFromOriginAttributesPattern (in AString aPattern); */
    pub DeleteFromOriginAttributesPattern: unsafe extern "system" fn (this: *const nsIIdentityCredentialStorageService, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIIdentityCredentialStorageService {


    /// `void setState (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID, in boolean registered, in boolean allowLogout);`
    #[inline]
    pub unsafe fn SetState(&self, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString, registered: bool, allowLogout: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetState)(self, rpPrincipal, idpPrincipal, credentialID, registered, allowLogout)
    }



    /// `void getState (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID, out boolean registered, out boolean allowLogout);`
    #[inline]
    pub unsafe fn GetState(&self, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString, registered: *mut bool, allowLogout: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetState)(self, rpPrincipal, idpPrincipal, credentialID, registered, allowLogout)
    }



    /// `void delete (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, in ACString credentialID);`
    #[inline]
    pub unsafe fn Delete(&self, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, credentialID: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).Delete)(self, rpPrincipal, idpPrincipal, credentialID)
    }



    /// `void connected (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal, out boolean connected);`
    #[inline]
    pub unsafe fn Connected(&self, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal, connected: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).Connected)(self, rpPrincipal, idpPrincipal, connected)
    }



    /// `void disconnect (in nsIPrincipal rpPrincipal, in nsIPrincipal idpPrincipal);`
    #[inline]
    pub unsafe fn Disconnect(&self, rpPrincipal: *const nsIPrincipal, idpPrincipal: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).Disconnect)(self, rpPrincipal, idpPrincipal)
    }



    /// `void clear ();`
    #[inline]
    pub unsafe fn Clear(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Clear)(self, )
    }



    /// `void deleteFromBaseDomain (in ACString baseDomain);`
    #[inline]
    pub unsafe fn DeleteFromBaseDomain(&self, baseDomain: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).DeleteFromBaseDomain)(self, baseDomain)
    }



    /// `void deleteFromPrincipal (in nsIPrincipal rpPrincipal);`
    #[inline]
    pub unsafe fn DeleteFromPrincipal(&self, rpPrincipal: *const nsIPrincipal) -> ::nserror::nsresult {
        ((*self.vtable).DeleteFromPrincipal)(self, rpPrincipal)
    }



    /// `void deleteFromTimeRange (in PRTime aFrom, in PRTime aTo);`
    #[inline]
    pub unsafe fn DeleteFromTimeRange(&self, aFrom: PRTime, aTo: PRTime) -> ::nserror::nsresult {
        ((*self.vtable).DeleteFromTimeRange)(self, aFrom, aTo)
    }



    /// `void deleteFromOriginAttributesPattern (in AString aPattern);`
    #[inline]
    pub unsafe fn DeleteFromOriginAttributesPattern(&self, aPattern: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).DeleteFromOriginAttributesPattern)(self, aPattern)
    }


}


