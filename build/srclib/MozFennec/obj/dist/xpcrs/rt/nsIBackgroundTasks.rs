//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/backgroundtasks/nsIBackgroundTasks.idl
//


/// `interface nsIBackgroundTasks : nsISupports`
///

/// ```text
/// /**
///  * Determine if this instance is running background task mode and
///  * what, if any, task is active.
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBackgroundTasks {
    vtable: &'static nsIBackgroundTasksVTable,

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
// method for nsIBackgroundTasks.
unsafe impl XpCom for nsIBackgroundTasks {
    const IID: nsIID = nsID(0x353dccb8, 0xa863, 0x49e4,
        [0x94, 0x1b, 0x00, 0x73, 0x82, 0xea, 0xc1, 0x68]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBackgroundTasks {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBackgroundTasks.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBackgroundTasksCoerce {
    /// Cheaply cast a value of this type from a `nsIBackgroundTasks`.
    fn coerce_from(v: &nsIBackgroundTasks) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBackgroundTasksCoerce for nsIBackgroundTasks {
    #[inline]
    fn coerce_from(v: &nsIBackgroundTasks) -> &Self {
        v
    }
}

impl nsIBackgroundTasks {
    /// Cast this `nsIBackgroundTasks` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBackgroundTasksCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBackgroundTasks {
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
impl<T: nsISupportsCoerce> nsIBackgroundTasksCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBackgroundTasks) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBackgroundTasks
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBackgroundTasksVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute boolean isBackgroundTaskMode; */
    pub GetIsBackgroundTaskMode: unsafe extern "system" fn (this: *const nsIBackgroundTasks, aIsBackgroundTaskMode: *mut bool) -> ::nserror::nsresult,

    /* AString backgroundTaskName (); */
    pub BackgroundTaskName: unsafe extern "system" fn (this: *const nsIBackgroundTasks, _retval: *mut ::nsstring::nsAString) -> ::nserror::nsresult,

    /* void overrideBackgroundTaskNameForTesting (in AString taskName); */
    pub OverrideBackgroundTaskNameForTesting: unsafe extern "system" fn (this: *const nsIBackgroundTasks, taskName: *const ::nsstring::nsAString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBackgroundTasks {

    /// ```text
    /// /**
    ///    * True if and only if this invocation is running in background task mode.
    ///    */
    /// ```
    ///

    /// `readonly attribute boolean isBackgroundTaskMode;`
    #[inline]
    pub unsafe fn GetIsBackgroundTaskMode(&self, aIsBackgroundTaskMode: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).GetIsBackgroundTaskMode)(self, aIsBackgroundTaskMode)
    }


    /// ```text
    /// /**
    ///    * A non-empty task name if this invocation is running in background
    ///    * task mode, or `null` if this invocation is not running in
    ///    * background task mode.
    ///    */
    /// ```
    ///

    /// `AString backgroundTaskName ();`
    #[inline]
    pub unsafe fn BackgroundTaskName(&self, _retval: *mut ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).BackgroundTaskName)(self, _retval)
    }


    /// ```text
    /// /**
    ///    * Should only be used for testing.
    ///    * Set the background task name.
    ///    */
    /// ```
    ///

    /// `void overrideBackgroundTaskNameForTesting (in AString taskName);`
    #[inline]
    pub unsafe fn OverrideBackgroundTaskNameForTesting(&self, taskName: *const ::nsstring::nsAString) -> ::nserror::nsresult {
        ((*self.vtable).OverrideBackgroundTaskNameForTesting)(self, taskName)
    }


}


