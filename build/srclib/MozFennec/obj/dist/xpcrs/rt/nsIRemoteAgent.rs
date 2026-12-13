//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/remote/components/nsIRemoteAgent.idl
//


/// `interface nsIRemoteAgent : nsISupports`
///

/// ```text
/// /**
///  * The Gecko remote agent is an RPC subsystem that exposes
///  * browser-internal interfaces and services to the surrounding
///  * system.
///  *
///  * Consumers, whether remote or browser-local, can interface with
///  * the browser through an assorted set of services ranging from
///  * document introspection and script evaluation, to instrumentation,
///  * user interaction simulation, and event subscription.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIRemoteAgent {
    vtable: &'static nsIRemoteAgentVTable,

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
// method for nsIRemoteAgent.
unsafe impl XpCom for nsIRemoteAgent {
    const IID: nsIID = nsID(0x8f685a9d, 0x8181, 0x46d6,
        [0xa7, 0x1d, 0x86, 0x92, 0x89, 0x09, 0x9c, 0x6d]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIRemoteAgent {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIRemoteAgent.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIRemoteAgentCoerce {
    /// Cheaply cast a value of this type from a `nsIRemoteAgent`.
    fn coerce_from(v: &nsIRemoteAgent) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIRemoteAgentCoerce for nsIRemoteAgent {
    #[inline]
    fn coerce_from(v: &nsIRemoteAgent) -> &Self {
        v
    }
}

impl nsIRemoteAgent {
    /// Cast this `nsIRemoteAgent` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIRemoteAgentCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIRemoteAgent {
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
impl<T: nsISupportsCoerce> nsIRemoteAgentCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIRemoteAgent) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIRemoteAgent
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIRemoteAgentVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute boolean running; */
    pub GetRunning: unsafe extern "system" fn (this: *const nsIRemoteAgent, aRunning: *mut bool) -> ::nserror::nsresult,

    /* readonly attribute boolean isBrowserAutomationRunning; */
    pub GetIsBrowserAutomationRunning: unsafe extern "system" fn (this: *const nsIRemoteAgent, aIsBrowserAutomationRunning: *mut bool) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIRemoteAgent {

    /// ```text
    /// /**
    ///    * Indicates whether the Remote Agent is running.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean running;`
    #[inline]
    pub unsafe fn GetRunning(&self, aRunning: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetRunning)(self, aRunning)
    }


    /// ```text
    /// /**
    ///    * Indicates whether a Remote Agent session for browser automation is
    ///    * currently running. Can be set to false when started at runtime (e.g. for
        ///    * tooling, agentic assisted browsing).
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean isBrowserAutomationRunning;`
    #[inline]
    pub unsafe fn GetIsBrowserAutomationRunning(&self, aIsBrowserAutomationRunning: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsBrowserAutomationRunning)(self, aIsBrowserAutomationRunning)
    }


}


