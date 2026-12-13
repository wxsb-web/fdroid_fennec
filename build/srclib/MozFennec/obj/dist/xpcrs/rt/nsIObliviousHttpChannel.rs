//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/protocol/http/nsIObliviousHttpChannel.idl
//


/// `interface nsIObliviousHttpChannel : nsIHttpChannel`
///

/// ```text
/// /**
///  * nsIObliviousHttpChannel
///  *
///  * This interface allows consumers to differentiate between the
///  * relayChannel request that transports the OHTTP payload
///  * and the virtual OHTTP channel represented by the
///  * nsIObliviousHttpChannel implementation.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIObliviousHttpChannel {
    vtable: &'static nsIObliviousHttpChannelVTable,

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
// method for nsIObliviousHttpChannel.
unsafe impl XpCom for nsIObliviousHttpChannel {
    const IID: nsIID = nsID(0xf829f761, 0x0744, 0x4d1c,
        [0x9c, 0x2d, 0x89, 0x31, 0xc2, 0x2a, 0xe8, 0xd5]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIObliviousHttpChannel {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIObliviousHttpChannel.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIObliviousHttpChannelCoerce {
    /// Cheaply cast a value of this type from a `nsIObliviousHttpChannel`.
    fn coerce_from(v: &nsIObliviousHttpChannel) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIObliviousHttpChannelCoerce for nsIObliviousHttpChannel {
    #[inline]
    fn coerce_from(v: &nsIObliviousHttpChannel) -> &Self {
        v
    }
}

impl nsIObliviousHttpChannel {
    /// Cast this `nsIObliviousHttpChannel` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIObliviousHttpChannelCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIObliviousHttpChannel {
    type Target = nsIHttpChannel;
    #[inline]
    fn deref(&self) -> &nsIHttpChannel {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsIHttpChannelCoerce> nsIObliviousHttpChannelCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIObliviousHttpChannel) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIObliviousHttpChannel
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIObliviousHttpChannelVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsIHttpChannelVTable,

    /* readonly attribute nsIHttpChannel relayChannel; */
    pub GetRelayChannel: unsafe extern "system" fn (this: *const nsIObliviousHttpChannel, aRelayChannel: *mut *const nsIHttpChannel) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIObliviousHttpChannel {

    /// ```text
    /// /**
    ///    * Returns the channel used to transport the binary serialization
    ///    * of the request and response to and from the OHTTP relay.
    ///    * This can be useful to determine if an HTTP status code or failure
    ///    * is due to the relay or the gateway response.
    ///    */
    /// ```
    ///

    /// `readonly attribute nsIHttpChannel relayChannel;`
    #[inline]
    pub unsafe fn GetRelayChannel(&self, aRelayChannel: *mut *const nsIHttpChannel) -> ::nserror::nsresult {
        ((*self.vtable).GetRelayChannel)(self, aRelayChannel)
    }


}


