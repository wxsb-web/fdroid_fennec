//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/toolkit/profile/nsIToolkitProfileService.idl
//


/// `interface nsIToolkitProfileService : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIToolkitProfileService {
    vtable: &'static nsIToolkitProfileServiceVTable,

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
// method for nsIToolkitProfileService.
unsafe impl XpCom for nsIToolkitProfileService {
    const IID: nsIID = nsID(0xe3909911, 0x5518, 0x4bec,
        [0xbb, 0xb1, 0x37, 0xb5, 0x4f, 0x36, 0xf1, 0x62]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIToolkitProfileService {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIToolkitProfileService.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIToolkitProfileServiceCoerce {
    /// Cheaply cast a value of this type from a `nsIToolkitProfileService`.
    fn coerce_from(v: &nsIToolkitProfileService) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIToolkitProfileServiceCoerce for nsIToolkitProfileService {
    #[inline]
    fn coerce_from(v: &nsIToolkitProfileService) -> &Self {
        v
    }
}

impl nsIToolkitProfileService {
    /// Cast this `nsIToolkitProfileService` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIToolkitProfileServiceCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIToolkitProfileService {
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
impl<T: nsISupportsCoerce> nsIToolkitProfileServiceCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIToolkitProfileService) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIToolkitProfileService
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIToolkitProfileServiceVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [infallible] readonly attribute boolean isListOutdated; */
    pub GetIsListOutdated: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aIsListOutdated: *mut bool) -> ::nserror::nsresult,

    /* [infallible] readonly attribute boolean isFirstRun; */
    pub GetIsFirstRun: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aIsFirstRun: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean startWithLastProfile; */
    pub GetStartWithLastProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aStartWithLastProfile: *mut bool) -> ::nserror::nsresult,

    /* [infallible] attribute boolean startWithLastProfile; */
    pub SetStartWithLastProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aStartWithLastProfile: bool) -> ::nserror::nsresult,

    /* [infallible] readonly attribute nsISimpleEnumerator profiles; */
    pub GetProfiles: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aProfiles: *mut *const nsISimpleEnumerator) -> ::nserror::nsresult,

    /* [infallible] readonly attribute nsIToolkitProfile currentProfile; */
    pub GetCurrentProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aCurrentProfile: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* attribute nsIToolkitProfile defaultProfile; */
    pub GetDefaultProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aDefaultProfile: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* attribute nsIToolkitProfile defaultProfile; */
    pub SetDefaultProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aDefaultProfile: *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* boolean selectStartupProfile (in Array<ACString> aArgv, in boolean aIsResetting, in AUTF8String aUpdateChannel, in AUTF8String aLegacyInstallHash, out nsIFile aRootDir, out nsIFile aLocalDir, out nsIToolkitProfile aProfile); */
    pub SelectStartupProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aArgv: *const thin_vec::ThinVec<::nsstring::nsCString>, aIsResetting: bool, aUpdateChannel: *const ::nsstring::nsACString, aLegacyInstallHash: *const ::nsstring::nsACString, aRootDir: *mut *const nsIFile, aLocalDir: *mut *const nsIFile, aProfile: *mut *const nsIToolkitProfile, _retval: *mut bool) -> ::nserror::nsresult,

    /* nsIToolkitProfile getProfileByName (in AUTF8String aName); */
    pub GetProfileByName: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aName: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* nsIToolkitProfile getProfileByDir (in nsIFile aRootDir, [optional] in nsIFile aLocalDir); */
    pub GetProfileByDir: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aRootDir: *const nsIFile, aLocalDir: *const nsIFile, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* nsIToolkitProfile createProfile (in nsIFile aRootDir, in AUTF8String aName, in AUTF8String aSource); */
    pub CreateProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aRootDir: *const nsIFile, aName: *const ::nsstring::nsACString, aSource: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* nsIToolkitProfile createUniqueProfile (in nsIFile aRootDir, in AUTF8String aNamePrefix, in AUTF8String aSource); */
    pub CreateUniqueProfile: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aRootDir: *const nsIFile, aNamePrefix: *const ::nsstring::nsACString, aSource: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult,

    /* AUTF8String getProfileDescriptor (in nsIFile aRootDir, out boolean aIsRelative); */
    pub GetProfileDescriptor: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aRootDir: *const nsIFile, aIsRelative: *mut bool, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* nsIFile getLocalDirFromRootDir (in nsIFile aRootDir); */
    pub GetLocalDirFromRootDir: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aRootDir: *const nsIFile, _retval: *mut *const nsIFile) -> ::nserror::nsresult,

    /* [infallible] readonly attribute unsigned long profileCount; */
    pub GetProfileCount: unsafe extern "system" fn (this: *const nsIToolkitProfileService, aProfileCount: *mut u32) -> ::nserror::nsresult,

    /* void flush (); */
    pub Flush: unsafe extern "system" fn (this: *const nsIToolkitProfileService) -> ::nserror::nsresult,

    /* [implicit_jscontext] Promise asyncFlush (); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub AsyncFlush: *const ::libc::c_void,

    /* [implicit_jscontext] Promise asyncFlushCurrentProfile (); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub AsyncFlushCurrentProfile: *const ::libc::c_void,

    /* [implicit_jscontext] Promise removeProfileFilesByPath (in nsIFile aRootDir, in nsIFile aLocalDir, in unsigned long aTimeout); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub RemoveProfileFilesByPath: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIToolkitProfileService {

    pub const hasSync: u8 = 1;


    pub const quit: u8 = 0;


    pub const createNewProfile: u8 = 1;


    pub const exit: u8 = 0;


    pub const launchWithProfile: u8 = 1;


    pub const restart: u8 = 2;

    /// ```text
    /// /**
    ///      * Tests whether the profile lists on disk have changed since they were
    ///      * loaded. When this is true attempts to flush changes to disk will fail.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute boolean isListOutdated;`
    #[inline]
    pub unsafe fn GetIsListOutdated(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsListOutdated)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * True if no default profile was assigned to this install at startup,
    ///      * which normally indicates the very first run for this install.
    ///      * Distinguishes a brand-new install from a user creating an
    ///      * additional profile on an existing install or reinstalling.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute boolean isFirstRun;`
    #[inline]
    pub unsafe fn GetIsFirstRun(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetIsFirstRun)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `[infallible] attribute boolean startWithLastProfile;`
    #[inline]
    pub unsafe fn GetStartWithLastProfile(&self) -> bool {
        let mut result = <bool as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetStartWithLastProfile)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }



    /// `[infallible] attribute boolean startWithLastProfile;`
    #[inline]
    pub unsafe fn SetStartWithLastProfile(&self, aStartWithLastProfile: bool) -> ::nserror::nsresult {
        ((*self.vtable).SetStartWithLastProfile)(self, aStartWithLastProfile)
    }



    /// `[infallible] readonly attribute nsISimpleEnumerator profiles;`
    #[inline]
    pub unsafe fn GetProfiles(&self, aProfiles: *mut *const nsISimpleEnumerator) -> ::nserror::nsresult {
        ((*self.vtable).GetProfiles)(self, aProfiles)
    }


    /// ```text
    /// /**
    ///      * The current named nsIToolkitProfile selected at startup. This may be null
    ///      * if an unnamed profile was selected.
    ///      *
    ///      * The current root directory of this profile may not match the actual
    ///      * profile directory being used by this application and should not be used
    ///      * for determining where to store data. Use the `ProfD` directory service
    ///      * key instead.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute nsIToolkitProfile currentProfile;`
    #[inline]
    pub unsafe fn GetCurrentProfile(&self, aCurrentProfile: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).GetCurrentProfile)(self, aCurrentProfile)
    }


    /// ```text
    /// /**
    ///      * The default profile for this build.
    ///      * On startup this is the profile selected unless overridden by command line
    ///      * arguments or environment variables. Setting this will change the profile
    ///      * used by default the next time the application is started.
    ///      * Attempting to change the default may throw an exception on builds that do
    ///      * not support changing the default profile, such as developer edition.
    ///      */
    /// ```
    ///

    /// `attribute nsIToolkitProfile defaultProfile;`
    #[inline]
    pub unsafe fn GetDefaultProfile(&self, aDefaultProfile: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).GetDefaultProfile)(self, aDefaultProfile)
    }


    /// ```text
    /// /**
    ///      * The default profile for this build.
    ///      * On startup this is the profile selected unless overridden by command line
    ///      * arguments or environment variables. Setting this will change the profile
    ///      * used by default the next time the application is started.
    ///      * Attempting to change the default may throw an exception on builds that do
    ///      * not support changing the default profile, such as developer edition.
    ///      */
    /// ```
    ///

    /// `attribute nsIToolkitProfile defaultProfile;`
    #[inline]
    pub unsafe fn SetDefaultProfile(&self, aDefaultProfile: *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).SetDefaultProfile)(self, aDefaultProfile)
    }


    /// ```text
    /// /**
    ///      * Selects or creates a profile to use based on the profiles database, any
    ///      * environment variables and any command line arguments. Will not create
    ///      * a profile if aIsResetting is true. The profile is selected based on this
    ///      * order of preference:
    ///      * * Environment variables (set when restarting the application).
    ///      * * --profile command line argument.
    ///      * * --createprofile command line argument (this also causes the app to exit).
    ///      * * -p command line argument.
    ///      * * A new profile created if this is the first run of the application.
    ///      * * The default profile.
    ///      * aRootDir and aLocalDir are set to the data and local directories for the
    ///      * profile data. If a profile from the database was selected it will be
    ///      * returned in aProfile.
    ///      * This returns true if a new profile was created.
    ///      * This method is primarily for testing. It can be called only once.
    ///      */
    /// ```
    ///

    /// `boolean selectStartupProfile (in Array<ACString> aArgv, in boolean aIsResetting, in AUTF8String aUpdateChannel, in AUTF8String aLegacyInstallHash, out nsIFile aRootDir, out nsIFile aLocalDir, out nsIToolkitProfile aProfile);`
    #[inline]
    pub unsafe fn SelectStartupProfile(&self, aArgv: *const thin_vec::ThinVec<::nsstring::nsCString>, aIsResetting: bool, aUpdateChannel: *const ::nsstring::nsACString, aLegacyInstallHash: *const ::nsstring::nsACString, aRootDir: *mut *const nsIFile, aLocalDir: *mut *const nsIFile, aProfile: *mut *const nsIToolkitProfile, _retval: *mut bool) -> ::nserror::nsresult {
        ((*self.vtable).SelectStartupProfile)(self, aArgv, aIsResetting, aUpdateChannel, aLegacyInstallHash, aRootDir, aLocalDir, aProfile, _retval)
    }


    /// ```text
    /// /**
    ///      * Get a profile by name. This is mainly for use by the -P
    ///      * commandline flag.
    ///      *
    ///      * @param aName The profile name to find.
    ///      */
    /// ```
    ///

    /// `nsIToolkitProfile getProfileByName (in AUTF8String aName);`
    #[inline]
    pub unsafe fn GetProfileByName(&self, aName: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).GetProfileByName)(self, aName, _retval)
    }


    /// ```text
    /// /**
    ///      * Get a profile by directory. Finds a profile with the matching root directory
    ///      *
    ///      * @param aRootDir The root directory to match against.
    ///      * @param aLocalDir And optional local directory to also match against.
    ///      */
    /// ```
    ///

    /// `nsIToolkitProfile getProfileByDir (in nsIFile aRootDir, [optional] in nsIFile aLocalDir);`
    #[inline]
    pub unsafe fn GetProfileByDir(&self, aRootDir: *const nsIFile, aLocalDir: *const nsIFile, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).GetProfileByDir)(self, aRootDir, aLocalDir, _retval)
    }


    /// ```text
    /// /**
    ///      * Create a new profile.
    ///      *
    ///      * The profile temporary directory will be chosen based on where the
    ///      * profile directory is located.
    ///      *
    ///      * If a profile with the given name already exists it will be returned
    ///      * instead of creating a new profile.
    ///      *
    ///      * @param aRootDir
    ///      *        The profile directory. May be null, in which case a suitable
    ///      *        default will be chosen based on the profile name.
    ///      * @param aName
    ///      *        The profile name.
    ///      * @param aSource
    ///      *        The source for the new profile, used in telemetry reporting.
    ///      */
    /// ```
    ///

    /// `nsIToolkitProfile createProfile (in nsIFile aRootDir, in AUTF8String aName, in AUTF8String aSource);`
    #[inline]
    pub unsafe fn CreateProfile(&self, aRootDir: *const nsIFile, aName: *const ::nsstring::nsACString, aSource: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).CreateProfile)(self, aRootDir, aName, aSource, _retval)
    }


    /// ```text
    /// /**
    ///      * Create a new profile with a unique name.
    ///      *
    ///      * As above however the name given will be altered to make it a unique
    ///      * profile name.
    ///      *
    ///      * @param aRootDir
    ///      *        The profile directory. May be null, in which case a suitable
    ///      *        default will be chosen based on the profile name.
    ///      * @param aNamePrefix
    ///      *        The prefix to use for the profile name. If unused this will be
    ///      *        used as the profile name otherwise additional characters will be
    ///      *        added to make the name unique.
    ///      * @param aSource
    ///      *        The source for the new profile, used in telemetry reporting.
    ///      */
    /// ```
    ///

    /// `nsIToolkitProfile createUniqueProfile (in nsIFile aRootDir, in AUTF8String aNamePrefix, in AUTF8String aSource);`
    #[inline]
    pub unsafe fn CreateUniqueProfile(&self, aRootDir: *const nsIFile, aNamePrefix: *const ::nsstring::nsACString, aSource: *const ::nsstring::nsACString, _retval: *mut *const nsIToolkitProfile) -> ::nserror::nsresult {
        ((*self.vtable).CreateUniqueProfile)(self, aRootDir, aNamePrefix, aSource, _retval)
    }


    /// ```text
    /// /**
    ///      * Gets the profile root directory descriptor for storing in profiles.ini or
    ///      * installs.ini.
    ///      * @param aRootDir
    ///      *        The root directory of the profile.
    ///      * @param aIsRelative
    ///      *        Set to true if the returned descriptor is relative to the
    ///      *        application data directory.
    ///      */
    /// ```
    ///

    /// `AUTF8String getProfileDescriptor (in nsIFile aRootDir, out boolean aIsRelative);`
    #[inline]
    pub unsafe fn GetProfileDescriptor(&self, aRootDir: *const nsIFile, aIsRelative: *mut bool, _retval: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetProfileDescriptor)(self, aRootDir, aIsRelative, _retval)
    }


    /// ```text
    /// /**
    ///      * Return the local directory for a given profile root directory.
    ///      * @param aRootDir
    ///      *        The root directory of the profile
    ///      */
    /// ```
    ///

    /// `nsIFile getLocalDirFromRootDir (in nsIFile aRootDir);`
    #[inline]
    pub unsafe fn GetLocalDirFromRootDir(&self, aRootDir: *const nsIFile, _retval: *mut *const nsIFile) -> ::nserror::nsresult {
        ((*self.vtable).GetLocalDirFromRootDir)(self, aRootDir, _retval)
    }


    /// ```text
    /// /**
    ///      * Returns the number of profiles.
    ///      * @return the number of profiles.
    ///      */
    /// ```
    ///

    /// `[infallible] readonly attribute unsigned long profileCount;`
    #[inline]
    pub unsafe fn GetProfileCount(&self) -> u32 {
        let mut result = <u32 as ::std::default::Default>::default();
        let _rv = ((*self.vtable).GetProfileCount)(self, &mut result);
        debug_assert!(_rv.succeeded());
        result
    }


    /// ```text
    /// /**
    ///      * Flush the profiles list file. This will fail with
    ///      * NS_ERROR_DATABASE_CHANGED if the files on disk have changed since the
    ///      * profiles were loaded. Should not be called outside of startup.
    ///      */
    /// ```
    ///

    /// `void flush ();`
    #[inline]
    pub unsafe fn Flush(&self, ) -> ::nserror::nsresult {
        ((*self.vtable).Flush)(self, )
    }


    /// ```text
    /// /**
    ///      * Flushes the profiles list file on a background thread after acquiring the
    ///      * startup lock. Like `flush` this will fail with NS_ERROR_DATABASE_CHANGED
    ///      * if the files on disk have changed since the profiles were loaded.
    ///      * It is safe to call this while a previous flush is still in progress. The
    ///      * promise returned will resolve when the last call to flush completes.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] Promise asyncFlush ();`
    const _AsyncFlush: () = ();

    /// ```text
    /// /**
    ///      * Flushes the mutable data about the current profile to disk on a
    ///      * background thread after acquiring the startup lock. Unlike other flushing
    ///      * methods this can usually succeed even if the files on disk have changed
    ///      * since the profiles were loaded.
    ///      * It is safe to call this while a previous flush is still in progress. The
    ///      * promise returned will resolve when the last call to flush completes.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] Promise asyncFlushCurrentProfile ();`
    const _AsyncFlushCurrentProfile: () = ();

    /// ```text
    /// /**
    ///      * Removes profile directories from disk. Will wait for up to aTimeout
    ///      * seconds to acquire the profile lock. aLocalDir can be null in which case
    ///      * it is calculated from the root directory.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] Promise removeProfileFilesByPath (in nsIFile aRootDir, in nsIFile aLocalDir, in unsigned long aTimeout);`
    const _RemoveProfileFilesByPath: () = ();

}


