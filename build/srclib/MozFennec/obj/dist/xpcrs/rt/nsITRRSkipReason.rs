//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/dns/nsITRRSkipReason.idl
//


/// `interface nsITRRSkipReason : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsITRRSkipReason {
    vtable: &'static nsITRRSkipReasonVTable,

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
// method for nsITRRSkipReason.
unsafe impl XpCom for nsITRRSkipReason {
    const IID: nsIID = nsID(0xe61b5d39, 0xf6d6, 0x4ed3,
        [0xae, 0xad, 0x12, 0x13, 0xb2, 0x4c, 0x6f, 0x27]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsITRRSkipReason {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsITRRSkipReason.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsITRRSkipReasonCoerce {
    /// Cheaply cast a value of this type from a `nsITRRSkipReason`.
    fn coerce_from(v: &nsITRRSkipReason) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsITRRSkipReasonCoerce for nsITRRSkipReason {
    #[inline]
    fn coerce_from(v: &nsITRRSkipReason) -> &Self {
        v
    }
}

impl nsITRRSkipReason {
    /// Cast this `nsITRRSkipReason` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsITRRSkipReasonCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsITRRSkipReason {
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
impl<T: nsISupportsCoerce> nsITRRSkipReasonCoerce for T {
    #[inline]
    fn coerce_from(v: &nsITRRSkipReason) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsITRRSkipReason
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsITRRSkipReasonVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsITRRSkipReason {

    pub const TRR_UNSET: u32 = 0;


    pub const TRR_OK: u32 = 1;


    pub const TRR_NO_GSERVICE: u32 = 2;


    pub const TRR_PARENTAL_CONTROL: u32 = 3;


    pub const TRR_OFF_EXPLICIT: u32 = 4;


    pub const TRR_REQ_MODE_DISABLED: u32 = 5;


    pub const TRR_MODE_NOT_ENABLED: u32 = 6;


    pub const TRR_FAILED: u32 = 7;


    pub const TRR_MODE_UNHANDLED_DEFAULT: u32 = 8;


    pub const TRR_MODE_UNHANDLED_DISABLED: u32 = 9;


    pub const TRR_DISABLED_FLAG: u32 = 10;


    pub const TRR_TIMEOUT: u32 = 11;


    pub const TRR_CHANNEL_DNS_FAIL: u32 = 12;


    pub const TRR_BROWSER_IS_OFFLINE: u32 = 13;


    pub const TRR_NOT_CONFIRMED: u32 = 14;


    pub const TRR_DID_NOT_MAKE_QUERY: u32 = 15;


    pub const TRR_UNKNOWN_CHANNEL_FAILURE: u32 = 16;


    pub const TRR_HOST_BLOCKED_TEMPORARY: u32 = 17;


    pub const TRR_SEND_FAILED: u32 = 18;


    pub const TRR_NET_RESET: u32 = 19;


    pub const TRR_NET_TIMEOUT: u32 = 20;


    pub const TRR_NET_REFUSED: u32 = 21;


    pub const TRR_NET_INTERRUPT: u32 = 22;


    pub const TRR_NET_INADEQ_SEQURITY: u32 = 23;


    pub const TRR_NO_ANSWERS: u32 = 24;


    pub const TRR_DECODE_FAILED: u32 = 25;


    pub const TRR_EXCLUDED: u32 = 26;


    pub const TRR_SERVER_RESPONSE_ERR: u32 = 27;


    pub const TRR_RCODE_FAIL: u32 = 28;


    pub const TRR_NO_CONNECTIVITY: u32 = 29;


    pub const TRR_NXDOMAIN: u32 = 30;


    pub const TRR_REQ_CANCELLED: u32 = 31;


    pub const ODOH_KEY_NOT_USABLE: u32 = 32;


    pub const ODOH_UPDATE_KEY_FAILED: u32 = 33;


    pub const ODOH_KEY_NOT_AVAILABLE: u32 = 34;


    pub const ODOH_ENCRYPTION_FAILED: u32 = 35;


    pub const ODOH_DECRYPTION_FAILED: u32 = 36;


    pub const TRR_HEURISTIC_TRIPPED_GOOGLE_SAFESEARCH: u32 = 37;


    pub const TRR_HEURISTIC_TRIPPED_YOUTUBE_SAFESEARCH: u32 = 38;


    pub const TRR_HEURISTIC_TRIPPED_ZSCALER_CANARY: u32 = 39;


    pub const TRR_HEURISTIC_TRIPPED_CANARY: u32 = 40;


    pub const TRR_HEURISTIC_TRIPPED_MODIFIED_ROOTS: u32 = 41;


    pub const TRR_HEURISTIC_TRIPPED_PARENTAL_CONTROLS: u32 = 42;


    pub const TRR_HEURISTIC_TRIPPED_THIRD_PARTY_ROOTS: u32 = 43;


    pub const TRR_HEURISTIC_TRIPPED_ENTERPRISE_POLICY: u32 = 44;


    pub const TRR_HEURISTIC_TRIPPED_VPN: u32 = 45;


    pub const TRR_HEURISTIC_TRIPPED_PROXY: u32 = 46;


    pub const TRR_HEURISTIC_TRIPPED_NRPT: u32 = 47;


    pub const TRR_BAD_URL: u32 = 48;


    pub const TRR_SYSTEM_SLEEP_MODE: u32 = 49;


    pub const TRR_HEURISTIC_TRIPPED_PRIVATE_DNS: u32 = 50;


    pub const eLAST_VALUE: u32 = 50;


}


