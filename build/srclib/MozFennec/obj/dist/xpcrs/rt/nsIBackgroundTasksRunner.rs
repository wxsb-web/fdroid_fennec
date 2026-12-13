//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/components/backgroundtasks/nsIBackgroundTasksRunner.idl
//


/// `interface nsIBackgroundTasksRunner : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIBackgroundTasksRunner {
    vtable: &'static nsIBackgroundTasksRunnerVTable,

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
// method for nsIBackgroundTasksRunner.
unsafe impl XpCom for nsIBackgroundTasksRunner {
    const IID: nsIID = nsID(0x8cd92fce, 0x1ec3, 0x470a,
        [0xad, 0x09, 0xc0, 0xde, 0x9d, 0x98, 0x49, 0x7e]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIBackgroundTasksRunner {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIBackgroundTasksRunner.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIBackgroundTasksRunnerCoerce {
    /// Cheaply cast a value of this type from a `nsIBackgroundTasksRunner`.
    fn coerce_from(v: &nsIBackgroundTasksRunner) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIBackgroundTasksRunnerCoerce for nsIBackgroundTasksRunner {
    #[inline]
    fn coerce_from(v: &nsIBackgroundTasksRunner) -> &Self {
        v
    }
}

impl nsIBackgroundTasksRunner {
    /// Cast this `nsIBackgroundTasksRunner` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIBackgroundTasksRunnerCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIBackgroundTasksRunner {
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
impl<T: nsISupportsCoerce> nsIBackgroundTasksRunnerCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIBackgroundTasksRunner) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIBackgroundTasksRunner
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIBackgroundTasksRunnerVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* void runInDetachedProcess (in ACString aTaskName, in Array<ACString> aCommandLine); */
    pub RunInDetachedProcess: unsafe extern "system" fn (this: *const nsIBackgroundTasksRunner, aTaskName: *const ::nsstring::nsACString, aCommandLine: *const thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult,

    /* void removeDirectoryInDetachedProcess (in ACString aParentDirPath, in ACString aChildDirName, in ACString aSecondsToWait, in ACString aOtherFoldersSuffix, [optional] in ACString aMetricsId); */
    pub RemoveDirectoryInDetachedProcess: unsafe extern "system" fn (this: *const nsIBackgroundTasksRunner, aParentDirPath: *const ::nsstring::nsACString, aChildDirName: *const ::nsstring::nsACString, aSecondsToWait: *const ::nsstring::nsACString, aOtherFoldersSuffix: *const ::nsstring::nsACString, aMetricsId: *const ::nsstring::nsACString) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIBackgroundTasksRunner {

    /// ```text
    /// /**
    ///    * Runs a background process in an independent detached process. Any process
    ///    * opened by this function can outlive the main process.
    ///    *
    ///    * This function is thread-safe.
    ///    *
    ///    * XXX: The use of base::LaunchApp can make a zombie process on Unix.
    ///    * See bug 1802559.
    ///    *
    ///    * @param aTaskName The name of the background task.
    ///    *                  (BackgroundTask_{name}.sys.mjs)
    ///    * @param aArgs The arguments that will be passed to the task process. Any
    ///    *              needed escape will happen automatically.
    ///    */
    /// ```
    ///

    /// `void runInDetachedProcess (in ACString aTaskName, in Array<ACString> aCommandLine);`
    #[inline]
    pub unsafe fn RunInDetachedProcess(&self, aTaskName: *const ::nsstring::nsACString, aCommandLine: *const thin_vec::ThinVec<::nsstring::nsCString>) -> ::nserror::nsresult {
        ((*self.vtable).RunInDetachedProcess)(self, aTaskName, aCommandLine)
    }


    /// ```text
    /// /**
    ///    * Runs removeDirectory background task.
    ///    * `toolkit.background_tasks.remove_directory.testing.sleep_ms` can be set to
    ///    * make it wait for the given milliseconds for testing purpose.
    ///    *
    ///    * See BackgroundTask_removeDirectory.sys.mjs for details about the arguments.
    ///    */
    /// ```
    ///

    /// `void removeDirectoryInDetachedProcess (in ACString aParentDirPath, in ACString aChildDirName, in ACString aSecondsToWait, in ACString aOtherFoldersSuffix, [optional] in ACString aMetricsId);`
    #[inline]
    pub unsafe fn RemoveDirectoryInDetachedProcess(&self, aParentDirPath: *const ::nsstring::nsACString, aChildDirName: *const ::nsstring::nsACString, aSecondsToWait: *const ::nsstring::nsACString, aOtherFoldersSuffix: *const ::nsstring::nsACString, aMetricsId: *const ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).RemoveDirectoryInDetachedProcess)(self, aParentDirPath, aChildDirName, aSecondsToWait, aOtherFoldersSuffix, aMetricsId)
    }


}


