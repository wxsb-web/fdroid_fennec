//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsIRedirectChannelRegistrar.idl
//


/// `interface nsIRedirectChannelRegistrar : nsISupports`
///

/// ```text
/// /**
///  * Used on the chrome process as a service to join channel implementation
///  * and parent IPC protocol side under a unique id.  Provides this way a generic
///  * communication while redirecting to various protocols.
///  *
///  * See also nsIChildChannel and nsIParentChannel.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIRedirectChannelRegistrar {
    vtable: &'static nsIRedirectChannelRegistrarVTable,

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
// method for nsIRedirectChannelRegistrar.
unsafe impl XpCom for nsIRedirectChannelRegistrar {
    const IID: nsIID = nsID(0x1f2c5e0a, 0x9b3d, 0x4d8e,
        [0x8c, 0x4a, 0x6d, 0x7e, 0x0b, 0x1a, 0x2c, 0x3d]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIRedirectChannelRegistrar {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIRedirectChannelRegistrar.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIRedirectChannelRegistrarCoerce {
    /// Cheaply cast a value of this type from a `nsIRedirectChannelRegistrar`.
    fn coerce_from(v: &nsIRedirectChannelRegistrar) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIRedirectChannelRegistrarCoerce for nsIRedirectChannelRegistrar {
    #[inline]
    fn coerce_from(v: &nsIRedirectChannelRegistrar) -> &Self {
        v
    }
}

impl nsIRedirectChannelRegistrar {
    /// Cast this `nsIRedirectChannelRegistrar` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIRedirectChannelRegistrarCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIRedirectChannelRegistrar {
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
impl<T: nsISupportsCoerce> nsIRedirectChannelRegistrarCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIRedirectChannelRegistrar) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIRedirectChannelRegistrar
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIRedirectChannelRegistrarVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void registerChannel (in nsIChannel channel, in uint64_t id, in uint64_t aContentParentId); */
    pub RegisterChannel: unsafe extern "system" fn (this: *const nsIRedirectChannelRegistrar, channel: *const nsIChannel, id: u64, aContentParentId: u64) -> ::nserror::nsresult,

    /* nsIChannel linkChannels (in uint64_t id, in uint64_t aContentParentId, in nsIParentChannel channel); */
    pub LinkChannels: unsafe extern "system" fn (this: *const nsIRedirectChannelRegistrar, id: u64, aContentParentId: u64, channel: *const nsIParentChannel, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* nsIChannel getRegisteredChannel (in uint64_t id); */
    pub GetRegisteredChannel: unsafe extern "system" fn (this: *const nsIRedirectChannelRegistrar, id: u64, _retval: *mut *const nsIChannel) -> ::nserror::nsresult,

    /* nsIParentChannel getParentChannel (in uint64_t id); */
    pub GetParentChannel: unsafe extern "system" fn (this: *const nsIRedirectChannelRegistrar, id: u64, _retval: *mut *const nsIParentChannel) -> ::nserror::nsresult,

    /* void deregisterChannels (in uint64_t id); */
    pub DeregisterChannels: unsafe extern "system" fn (this: *const nsIRedirectChannelRegistrar, id: u64) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIRedirectChannelRegistrar {

    /// ```text
    /// /**
    ///    * Register the redirect target channel. The passed id needs to be a
    ///    * unique ID for that channel (see `nsContentUtils::GenerateLoadIdentifier`).
    ///    * aContentParentId identifies the content process the redirect is destined
    ///    * for (0 for the parent process); linkChannels will only pair the channel
    ///    * with a parent actor coming from that same process.
    ///    *
    ///    * Primarily used in ParentChannelListener::AsyncOnChannelRedirect to get
    ///    * a channel id sent to the HttpChannelChild being redirected.
    ///    */
    /// ```
    ///

    /// `void registerChannel (in nsIChannel channel, in uint64_t id, in uint64_t aContentParentId);`
    #[inline]
    pub unsafe fn RegisterChannel(&self, channel: *const nsIChannel, id: u64, aContentParentId: u64) -> ::nserror::nsresult {
        ((*self.vtable).RegisterChannel)(self, channel, id, aContentParentId)
    }


    /// ```text
    /// /**
    ///    * First, search for the channel registered under the id.  If found, and the
    ///    * registered channel is owned by aContentParentId, return it. Then, register
    ///    * under the same id the parent side of IPC protocol to let it be later
    ///    * grabbed back by the originator of the redirect and notifications from the
    ///    * real channel could be forwarded to this parent channel. Fails with
    ///    * NS_ERROR_NOT_AVAILABLE if no channel is registered under the id for the
    ///    * given content process.
    ///    *
    ///    * Primarily used in parent side of an IPC protocol implementation
    ///    * in reaction to nsIChildChannel.connectParent(id) called from the child
    ///    * process. aContentParentId is the process that made that request.
    ///    */
    /// ```
    ///

    /// `nsIChannel linkChannels (in uint64_t id, in uint64_t aContentParentId, in nsIParentChannel channel);`
    #[inline]
    pub unsafe fn LinkChannels(&self, id: u64, aContentParentId: u64, channel: *const nsIParentChannel, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).LinkChannels)(self, id, aContentParentId, channel, _retval)
    }


    /// ```text
    /// /**
    ///    * Returns back the channel previously registered under the ID with
    ///    * registerChannel method.
    ///    *
    ///    * Primarilly used in chrome IPC side of protocols when attaching a redirect
    ///    * target channel to an existing 'real' channel implementation.
    ///    */
    /// ```
    ///

    /// `nsIChannel getRegisteredChannel (in uint64_t id);`
    #[inline]
    pub unsafe fn GetRegisteredChannel(&self, id: u64, _retval: *mut *const nsIChannel) -> ::nserror::nsresult {
        ((*self.vtable).GetRegisteredChannel)(self, id, _retval)
    }


    /// ```text
    /// /**
    ///    * Returns the stream listener that shall be attached to the redirect target
    ///    * channel, all notification from the redirect target channel will be
    ///    * forwarded to this stream listener.
    ///    *
    ///    * Primarilly used in HttpChannelParent::OnRedirectResult callback to grab
    ///    * the created parent side of the channel and forward notifications to it.
    ///    */
    /// ```
    ///

    /// `nsIParentChannel getParentChannel (in uint64_t id);`
    #[inline]
    pub unsafe fn GetParentChannel(&self, id: u64, _retval: *mut *const nsIParentChannel) -> ::nserror::nsresult {
        ((*self.vtable).GetParentChannel)(self, id, _retval)
    }


    /// ```text
    /// /**
    ///    * To not force all channel implementations to support weak reference
    ///    * consumers of this service must ensure release of registered channels them
    ///    * self.  This releases both the real and parent channel registered under
    ///    * the id.
    ///    *
    ///    * Primarilly used in HttpChannelParent::OnRedirectResult callback.
    ///    */
    /// ```
    ///

    /// `void deregisterChannels (in uint64_t id);`
    #[inline]
    pub unsafe fn DeregisterChannels(&self, id: u64) -> ::nserror::nsresult {
        ((*self.vtable).DeregisterChannels)(self, id)
    }


}


