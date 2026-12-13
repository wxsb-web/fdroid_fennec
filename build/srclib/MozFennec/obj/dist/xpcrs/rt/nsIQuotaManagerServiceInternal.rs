//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/quota/nsIQuotaManagerServiceInternal.idl
//


/// `interface nsIQuotaManagerServiceInternal : nsISupports`
///

/// ```text
/// /**
///  * This interface defines internal methods for use within Quota Manager code.
///  * It is intended strictly for internal implementation details and should not
///  * be used outside of Quota Manager internal code.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIQuotaManagerServiceInternal {
    vtable: &'static nsIQuotaManagerServiceInternalVTable,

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
// method for nsIQuotaManagerServiceInternal.
unsafe impl XpCom for nsIQuotaManagerServiceInternal {
    const IID: nsIID = nsID(0x7df37702, 0xe977, 0x4107,
        [0x9b, 0x1d, 0x28, 0x94, 0x39, 0xe7, 0xd3, 0x7b]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIQuotaManagerServiceInternal {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIQuotaManagerServiceInternal.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIQuotaManagerServiceInternalCoerce {
    /// Cheaply cast a value of this type from a `nsIQuotaManagerServiceInternal`.
    fn coerce_from(v: &nsIQuotaManagerServiceInternal) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIQuotaManagerServiceInternalCoerce for nsIQuotaManagerServiceInternal {
    #[inline]
    fn coerce_from(v: &nsIQuotaManagerServiceInternal) -> &Self {
        v
    }
}

impl nsIQuotaManagerServiceInternal {
    /// Cast this `nsIQuotaManagerServiceInternal` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIQuotaManagerServiceInternalCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIQuotaManagerServiceInternal {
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
impl<T: nsISupportsCoerce> nsIQuotaManagerServiceInternalCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIQuotaManagerServiceInternal) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIQuotaManagerServiceInternal
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIQuotaManagerServiceInternalVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void setThumbnailPrivateIdentityId (in unsigned long aThumbnailPrivateIdentityId); */
    pub SetThumbnailPrivateIdentityId: unsafe extern "system" fn (this: *const nsIQuotaManagerServiceInternal, aThumbnailPrivateIdentityId: u32) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIQuotaManagerServiceInternal {

    /// ```text
    /// /**
    ///    * Sets the thumbnail private identity id.
    ///    *
    ///    * This method is used internally by Quota Manager to cache the thumbnail
    ///    * private identity id on the QuotaManager IO thread. The cached id is
    ///    * intended to be used by various optimizations, such as counting thumbnail
    ///    * private identity temporary origins.
    ///    *
    ///    * @param aThumbnailPrivateIdentityId The new thumbnail private identity id
    ///    *                                    to set.
    ///    *
    ///    * @note This method is called internally from the handler for the
    ///    *       `contextual-identity-service-load-finished` observer topic. The id
    ///    *       is obtained on the main thread within that handler before being
    ///    *       passed to this method.
    ///    */
    /// ```
    ///

    /// `void setThumbnailPrivateIdentityId (in unsigned long aThumbnailPrivateIdentityId);`
    #[inline]
    pub unsafe fn SetThumbnailPrivateIdentityId(&self, aThumbnailPrivateIdentityId: u32) -> ::nserror::nsresult {
        ((*self.vtable).SetThumbnailPrivateIdentityId)(self, aThumbnailPrivateIdentityId)
    }


}


