//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/ml/nsIMLUtils.idl
//


/// `interface nsIMLUtils : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIMLUtils {
    vtable: &'static nsIMLUtilsVTable,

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
// method for nsIMLUtils.
unsafe impl XpCom for nsIMLUtils {
    const IID: nsIID = nsID(0xa2568d74, 0xbe41, 0x46a5,
        [0xab, 0xfc, 0x6d, 0xba, 0xb0, 0xb8, 0x0f, 0x95]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIMLUtils {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIMLUtils.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIMLUtilsCoerce {
    /// Cheaply cast a value of this type from a `nsIMLUtils`.
    fn coerce_from(v: &nsIMLUtils) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIMLUtilsCoerce for nsIMLUtils {
    #[inline]
    fn coerce_from(v: &nsIMLUtils) -> &Self {
        v
    }
}

impl nsIMLUtils {
    /// Cast this `nsIMLUtils` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIMLUtilsCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIMLUtils {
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
impl<T: nsISupportsCoerce> nsIMLUtilsCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIMLUtils) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIMLUtils
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIMLUtilsVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute unsigned long long totalPhysicalMemory; */
    pub GetTotalPhysicalMemory: unsafe extern "system" fn (this: *const nsIMLUtils, aTotalPhysicalMemory: *mut u64) -> ::nserror::nsresult,

    /* readonly attribute unsigned long long availablePhysicalMemory; */
    pub GetAvailablePhysicalMemory: unsafe extern "system" fn (this: *const nsIMLUtils, aAvailablePhysicalMemory: *mut u64) -> ::nserror::nsresult,

    /* octet getOptimalCPUConcurrency (); */
    pub GetOptimalCPUConcurrency: unsafe extern "system" fn (this: *const nsIMLUtils, _retval: *mut u8) -> ::nserror::nsresult,

    /* boolean canUseLlamaCpp (); */
    pub CanUseLlamaCpp: unsafe extern "system" fn (this: *const nsIMLUtils, _retval: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIMLUtils {


    /// `readonly attribute unsigned long long totalPhysicalMemory;`
    #[inline]
    pub unsafe fn GetTotalPhysicalMemory(&self, aTotalPhysicalMemory: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetTotalPhysicalMemory)(self, aTotalPhysicalMemory)
    }



    /// `readonly attribute unsigned long long availablePhysicalMemory;`
    #[inline]
    pub unsafe fn GetAvailablePhysicalMemory(&self, aAvailablePhysicalMemory: *mut u64) -> ::nserror::nsresult {
        ((*self.vtable).GetAvailablePhysicalMemory)(self, aAvailablePhysicalMemory)
    }


    /// ```text
    /// /**
    ///    * Computes the optimal concurrency level for ML workloads on the CPU.
    ///    *
    ///    * See the implementation for details.
    ///    *
    ///    * Returns:
    ///    * - An integer representing the recommended concurrency level.
    ///    */
    /// ```
    ///

    /// `octet getOptimalCPUConcurrency ();`
    #[inline]
    pub unsafe fn GetOptimalCPUConcurrency(&self, _retval: *mut u8) -> ::nserror::nsresult {
        ((*self.vtable).GetOptimalCPUConcurrency)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Checks llama.cpp is usable. This always returns true on aarch64.
    ///    *
    ///    * CPUs that don't support AVX2 return false.
    ///    */
    /// ```
    ///

    /// `boolean canUseLlamaCpp ();`
    #[inline]
    pub unsafe fn CanUseLlamaCpp(&self, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).CanUseLlamaCpp)(self, _retval)
    }


}


