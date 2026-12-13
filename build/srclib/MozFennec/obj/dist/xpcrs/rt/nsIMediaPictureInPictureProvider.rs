//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/dom/media/nsIMediaPictureInPictureProvider.idl
//


/// `interface nsIMediaPictureInPictureProvider : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIMediaPictureInPictureProvider {
    vtable: &'static nsIMediaPictureInPictureProviderVTable,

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
// method for nsIMediaPictureInPictureProvider.
unsafe impl XpCom for nsIMediaPictureInPictureProvider {
    const IID: nsIID = nsID(0xb6d8b8d7, 0x8b81, 0x493d,
        [0x80, 0x6d, 0xfb, 0x10, 0x07, 0x2e, 0x3a, 0xfd]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIMediaPictureInPictureProvider {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIMediaPictureInPictureProvider.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIMediaPictureInPictureProviderCoerce {
    /// Cheaply cast a value of this type from a `nsIMediaPictureInPictureProvider`.
    fn coerce_from(v: &nsIMediaPictureInPictureProvider) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIMediaPictureInPictureProviderCoerce for nsIMediaPictureInPictureProvider {
    #[inline]
    fn coerce_from(v: &nsIMediaPictureInPictureProvider) -> &Self {
        v
    }
}

impl nsIMediaPictureInPictureProvider {
    /// Cast this `nsIMediaPictureInPictureProvider` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIMediaPictureInPictureProviderCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIMediaPictureInPictureProvider {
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
impl<T: nsISupportsCoerce> nsIMediaPictureInPictureProviderCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIMediaPictureInPictureProvider) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIMediaPictureInPictureProvider
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIMediaPictureInPictureProviderVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* [implicit_jscontext] Promise openMediaPictureInPictureWindow (in Element videoElement, in PictureInPictureWindow pictureInPictureWindow); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub OpenMediaPictureInPictureWindow: *const ::libc::c_void,

    /* [implicit_jscontext] Promise closeMediaPictureInPictureWindow (in Element videoElement); */
    /// Unable to generate binding because `jscontext is unsupported`
    pub CloseMediaPictureInPictureWindow: *const ::libc::c_void,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIMediaPictureInPictureProvider {

    /// ```text
    /// /**
    ///      * Open a picture in picture window. The video element argument shall be used by the platform specific
    ///      * implementation to call cloneElementVisually to clone it's contents onto the video element inside the
    ///      * created PIP window.
    ///      *
    ///      * This method shall resolve only when a PIP Window has been created and setup completely or reject if some error
    ///      * occured.
    ///      * @param videoElement - The video element that shall be cloned in the picture in picture window.
    ///      * @param pictureInPictureWindow - The picture in picture window instance that will be resolved to web content.
    ///      *                                 The platform implementation shall use this to notify of resize changes.
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] Promise openMediaPictureInPictureWindow (in Element videoElement, in PictureInPictureWindow pictureInPictureWindow);`
    const _OpenMediaPictureInPictureWindow: () = ();

    /// ```text
    /// /**
    ///      * Close the picture in picture window associated with videoElement.
    ///      *
    ///      * This method shall resolve only when the PIP Window has exited completely or reject if some error occured.
    ///      * @param videoElement
    ///      */
    /// ```
    ///

    /// `[implicit_jscontext] Promise closeMediaPictureInPictureWindow (in Element videoElement);`
    const _CloseMediaPictureInPictureWindow: () = ();

}


