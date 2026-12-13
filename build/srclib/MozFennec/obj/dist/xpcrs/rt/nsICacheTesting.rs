//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/cache2/nsICacheTesting.idl
//


/// `interface nsICacheTesting : nsISupports`
///

/// ```text
/// /**
///  * This is an internal interface used only for testing purposes.
///  *
///  * THIS IS NOT AN API TO BE USED BY EXTENSIONS! ONLY USED BY MOZILLA TESTS.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsICacheTesting {
    vtable: &'static nsICacheTestingVTable,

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
// method for nsICacheTesting.
unsafe impl XpCom for nsICacheTesting {
    const IID: nsIID = nsID(0x4e8ba935, 0x92e1, 0x4a74,
        [0x94, 0x4b, 0xb1, 0xa2, 0xf0, 0x2a, 0x74, 0x80]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsICacheTesting {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsICacheTesting.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsICacheTestingCoerce {
    /// Cheaply cast a value of this type from a `nsICacheTesting`.
    fn coerce_from(v: &nsICacheTesting) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsICacheTestingCoerce for nsICacheTesting {
    #[inline]
    fn coerce_from(v: &nsICacheTesting) -> &Self {
        v
    }
}

impl nsICacheTesting {
    /// Cast this `nsICacheTesting` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsICacheTestingCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsICacheTesting {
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
impl<T: nsISupportsCoerce> nsICacheTestingCoerce for T {
    #[inline]
    fn coerce_from(v: &nsICacheTesting) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsICacheTesting
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsICacheTestingVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void suspendCacheIOThread (in uint32_t aLevel); */
    pub SuspendCacheIOThread: unsafe extern "system" fn (this: *const nsICacheTesting, aLevel: u32) -> ::nserror::nsresult,

    /* void resumeCacheIOThread (); */
    pub ResumeCacheIOThread: unsafe extern "system" fn (this: *const nsICacheTesting) -> ::nserror::nsresult,

    /* void flush (in nsIObserver aObserver); */
    pub Flush: unsafe extern "system" fn (this: *const nsICacheTesting, aObserver: *const nsIObserver) -> ::nserror::nsresult,

    /* void shutdownCacheForTesting (); */
    pub ShutdownCacheForTesting: unsafe extern "system" fn (this: *const nsICacheTesting) -> ::nserror::nsresult,

    /* void startupCacheForTesting (); */
    pub StartupCacheForTesting: unsafe extern "system" fn (this: *const nsICacheTesting) -> ::nserror::nsresult,

    /* void clearDictionaryCacheMemory (); */
    pub ClearDictionaryCacheMemory: unsafe extern "system" fn (this: *const nsICacheTesting) -> ::nserror::nsresult,

    /* [implicit_jscontext] void corruptDictionaryHash (in ACString aURI, in jsval aOriginAttributes); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub CorruptDictionaryHash: *const ::libc::c_void,

    /* [implicit_jscontext] void clearDictionaryDataForTesting (in ACString aURI, in jsval aOriginAttributes); */
    /// Unable to generate binding because `special type jsval unsupported`
    pub ClearDictionaryDataForTesting: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsICacheTesting {


    /// `void suspendCacheIOThread (in uint32_t aLevel);`
    #[inline]
    pub unsafe fn SuspendCacheIOThread(&self, aLevel: u32) -> ::nserror::nsresult {
        ((*self.vtable).SuspendCacheIOThread)(self, aLevel)
    }



    /// `void resumeCacheIOThread ();`
    #[inline]
    pub unsafe fn ResumeCacheIOThread(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ResumeCacheIOThread)(self, )
    }



    /// `void flush (in nsIObserver aObserver);`
    #[inline]
    pub unsafe fn Flush(&self, aObserver: *const nsIObserver) -> ::nserror::nsresult {
        ((*self.vtable).Flush)(self, aObserver)
    }


    /// ```text
    /// /**
    ///    * Shut down and restart the disk cache IO subsystem in-process, to simulate a
    ///    * browser restart without firing the (guarded) shutdown observer topics.
    ///    * shutdownCacheForTesting() closes all handles and writes a clean index;
    ///    * startupCacheForTesting() re-initializes and re-reads the index from disk. A
    ///    * test can corrupt the on-disk index between the two calls to exercise the
    ///    * startup integrity-check / rebuild path. Callers should flush() before
    ///    * shutting down, and wait for the index to become ready after startup (e.g.
        ///    * via asyncGetDiskConsumption).
    ///    */
    /// ```
    ///

    /// `void shutdownCacheForTesting ();`
    #[inline]
    pub unsafe fn ShutdownCacheForTesting(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ShutdownCacheForTesting)(self, )
    }



    /// `void startupCacheForTesting ();`
    #[inline]
    pub unsafe fn StartupCacheForTesting(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).StartupCacheForTesting)(self, )
    }


    /// ```text
    /// /**
    ///    * Clear the in-memory DictionaryCache but keep disk data intact.
    ///    * This forces dictionary entries to be reloaded from disk on next access.
    ///    */
    /// ```
    ///

    /// `void clearDictionaryCacheMemory ();`
    #[inline]
    pub unsafe fn ClearDictionaryCacheMemory(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearDictionaryCacheMemory)(self, )
    }


    /// ```text
    /// /**
    ///    * Corrupt the hash of a stored dictionary for testing hash mismatch handling.
    ///    * @param aURI The URI of the dictionary to corrupt
    ///    * @param aOriginAttributes The OriginAttributes of the partition the
    ///    *   dictionary was stored under (e.g. {} for the default partition).
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] void corruptDictionaryHash (in ACString aURI, in jsval aOriginAttributes);`
    const _CorruptDictionaryHash: () = ();

    /// ```text
    /// /**
    ///    * Clear the loaded dictionary data for a specific entry while keeping the
    ///    * entry metadata (including hash). This forces the data to be reloaded from
    ///    * disk on next prefetch.
    ///    * @param aURI The URI of the dictionary
    ///    * @param aOriginAttributes See corruptDictionaryHash.
    ///    */
    /// ```
    ///

    /// `[implicit_jscontext] void clearDictionaryDataForTesting (in ACString aURI, in jsval aOriginAttributes);`
    const _ClearDictionaryDataForTesting: () = ();

}


