//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIMockNetworkLayerController.idl
//


/// `interface nsIMockNetworkLayerController : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIMockNetworkLayerController {
    vtable: &'static nsIMockNetworkLayerControllerVTable,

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
// method for nsIMockNetworkLayerController.
unsafe impl XpCom for nsIMockNetworkLayerController {
    const IID: nsIID = nsID(0x8ef68853, 0xdbea, 0x4113,
        [0x9d, 0xce, 0x27, 0x3b, 0x45, 0xd4, 0x31, 0xc5]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIMockNetworkLayerController {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIMockNetworkLayerController.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIMockNetworkLayerControllerCoerce {
    /// Cheaply cast a value of this type from a `nsIMockNetworkLayerController`.
    fn coerce_from(v: &nsIMockNetworkLayerController) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIMockNetworkLayerControllerCoerce for nsIMockNetworkLayerController {
    #[inline]
    fn coerce_from(v: &nsIMockNetworkLayerController) -> &Self {
        v
    }
}

impl nsIMockNetworkLayerController {
    /// Cast this `nsIMockNetworkLayerController` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIMockNetworkLayerControllerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIMockNetworkLayerController {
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
impl<T: nsISupportsCoerce> nsIMockNetworkLayerControllerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIMockNetworkLayerController) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIMockNetworkLayerController
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIMockNetworkLayerControllerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* nsINetAddr createScriptableNetAddr (in AUTF8String aIP, in uint16_t aPort); */
    pub CreateScriptableNetAddr: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aIP: *const ::nsstring::nsACString, aPort: u16, _retval: *mut *const nsINetAddr) -> ::nserror::nsresult,

    /* void addNetAddrOverride (in nsINetAddr aFrom, in nsINetAddr aTo); */
    pub AddNetAddrOverride: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aFrom: *const nsINetAddr, aTo: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearNetAddrOverrides (); */
    pub ClearNetAddrOverrides: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void blockTCPConnect (in nsINetAddr aAddr); */
    pub BlockTCPConnect: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearBlockedTCPConnect (); */
    pub ClearBlockedTCPConnect: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void pauseTCPConnect (in nsINetAddr aAddr); */
    pub PauseTCPConnect: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearPausedTCPConnect (); */
    pub ClearPausedTCPConnect: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void pauseTCPWrite (in nsINetAddr aAddr); */
    pub PauseTCPWrite: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearPausedTCPWrite (); */
    pub ClearPausedTCPWrite: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void blockUDPAddrIO (in nsINetAddr aAddr); */
    pub BlockUDPAddrIO: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearBlockedUDPAddr (); */
    pub ClearBlockedUDPAddr: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void failUDPAddrIO (in nsINetAddr aAddr); */
    pub FailUDPAddrIO: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearFailedUDPAddr (); */
    pub ClearFailedUDPAddr: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void wouldBlockUDPAddrIO (in nsINetAddr aAddr); */
    pub WouldBlockUDPAddrIO: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearWouldBlockUDPAddr (); */
    pub ClearWouldBlockUDPAddr: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,

    /* void resetUDPAddrIO (in nsINetAddr aAddr); */
    pub ResetUDPAddrIO: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController, aAddr: *const nsINetAddr) -> ::nserror::nsresult,

    /* void clearResetUDPAddr (); */
    pub ClearResetUDPAddr: unsafe extern "system" fn (this: *const nsIMockNetworkLayerController) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIMockNetworkLayerController {


    /// `nsINetAddr createScriptableNetAddr (in AUTF8String aIP, in uint16_t aPort);`
    #[inline]
    pub unsafe fn CreateScriptableNetAddr(&self, aIP: *const ::nsstring::nsACString, aPort: u16, _retval: *mut *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).CreateScriptableNetAddr)(self, aIP, aPort, _retval)
    }


    /// ```text
    /// /**
    ///    * Adds an override for this specific NetAddr.
    ///    */
    /// ```
    ///

    /// `void addNetAddrOverride (in nsINetAddr aFrom, in nsINetAddr aTo);`
    #[inline]
    pub unsafe fn AddNetAddrOverride(&self, aFrom: *const nsINetAddr, aTo: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).AddNetAddrOverride)(self, aFrom, aTo)
    }


    /// ```text
    /// /**
    ///    * Clears all the NetAddr overrides that were previously set.
    ///    */
    /// ```
    ///

    /// `void clearNetAddrOverrides ();`
    #[inline]
    pub unsafe fn ClearNetAddrOverrides(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearNetAddrOverrides)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes TCP connect() to fail with PR_CONNECT_REFUSED_ERROR
    ///    * for the given network address.
    ///    */
    /// ```
    ///

    /// `void blockTCPConnect (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn BlockTCPConnect(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).BlockTCPConnect)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the TCP connect blocklist.
    ///    */
    /// ```
    ///

    /// `void clearBlockedTCPConnect ();`
    #[inline]
    pub unsafe fn ClearBlockedTCPConnect(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearBlockedTCPConnect)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes TCP connect() to hang indefinitely (returns
        ///    * PR_IN_PROGRESS_ERROR without actually connecting) for the given address.
    ///    */
    /// ```
    ///

    /// `void pauseTCPConnect (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn PauseTCPConnect(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).PauseTCPConnect)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the TCP connect pause list.
    ///    */
    /// ```
    ///

    /// `void clearPausedTCPConnect ();`
    #[inline]
    pub unsafe fn ClearPausedTCPConnect(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearPausedTCPConnect)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes TCP writes to connections to the given address to fail
    ///    * with PR_WOULD_BLOCK_ERROR, as if the socket buffers were full, until the
    ///    * pause is cleared. The socket is not reported as writable meanwhile.
    ///    */
    /// ```
    ///

    /// `void pauseTCPWrite (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn PauseTCPWrite(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).PauseTCPWrite)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the TCP write pause list.
    ///    */
    /// ```
    ///

    /// `void clearPausedTCPWrite ();`
    #[inline]
    pub unsafe fn ClearPausedTCPWrite(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearPausedTCPWrite)(self, )
    }


    /// ```text
    /// /**
    ///    * This method prevents any UDP traffic to and from the given network address.
    ///    */
    /// ```
    ///

    /// `void blockUDPAddrIO (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn BlockUDPAddrIO(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).BlockUDPAddrIO)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the UDP blocklist.
    ///    */
    /// ```
    ///

    /// `void clearBlockedUDPAddr ();`
    #[inline]
    pub unsafe fn ClearBlockedUDPAddr(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearBlockedUDPAddr)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes UDP sendto() to fail immediately with
    ///    * PR_CONNECT_REFUSED_ERROR for the given network address.
    ///    */
    /// ```
    ///

    /// `void failUDPAddrIO (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn FailUDPAddrIO(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).FailUDPAddrIO)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the UDP fail list.
    ///    */
    /// ```
    ///

    /// `void clearFailedUDPAddr ();`
    #[inline]
    pub unsafe fn ClearFailedUDPAddr(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearFailedUDPAddr)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes UDP sends to the given network address to fail with a
    ///    * would-block error, while the socket keeps reporting write-availability.
    ///    */
    /// ```
    ///

    /// `void wouldBlockUDPAddrIO (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn WouldBlockUDPAddrIO(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).WouldBlockUDPAddrIO)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the UDP would-block list.
    ///    */
    /// ```
    ///

    /// `void clearWouldBlockUDPAddr ();`
    #[inline]
    pub unsafe fn ClearWouldBlockUDPAddr(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearWouldBlockUDPAddr)(self, )
    }


    /// ```text
    /// /**
    ///    * This method causes UDP sends to the given network address to fail with a
    ///    * connection reset error (NS_ERROR_NET_RESET for HTTP/3), like Windows
    ///    * reports for a peer that sent ICMP port unreachable.
    ///    */
    /// ```
    ///

    /// `void resetUDPAddrIO (in nsINetAddr aAddr);`
    #[inline]
    pub unsafe fn ResetUDPAddrIO(&self, aAddr: *const nsINetAddr) -> ::nserror::nsresult {
        ((*self.vtable).ResetUDPAddrIO)(self, aAddr)
    }


    /// ```text
    /// /**
    ///    * Removes all entries from the UDP reset list.
    ///    */
    /// ```
    ///

    /// `void clearResetUDPAddr ();`
    #[inline]
    pub unsafe fn ClearResetUDPAddr(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).ClearResetUDPAddr)(self, )
    }


}


