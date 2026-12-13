//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/layout/base/nsISVGPaintContext.idl
//


/// `interface nsISVGPaintContext : nsISupports`
///


// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsISVGPaintContext {
    vtable: &'static nsISVGPaintContextVTable,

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
// method for nsISVGPaintContext.
unsafe impl XpCom for nsISVGPaintContext {
    const IID: nsIID = nsID(0x43966236, 0x3146, 0x4518,
        [0xab, 0x39, 0xf9, 0x38, 0x79, 0x5c, 0xd1, 0xa1]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsISVGPaintContext {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsISVGPaintContext.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsISVGPaintContextCoerce {
    /// Cheaply cast a value of this type from a `nsISVGPaintContext`.
    fn coerce_from(v: &nsISVGPaintContext) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsISVGPaintContextCoerce for nsISVGPaintContext {
    #[inline]
    fn coerce_from(v: &nsISVGPaintContext) -> &Self {
        v
    }
}

impl nsISVGPaintContext {
    /// Cast this `nsISVGPaintContext` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsISVGPaintContextCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsISVGPaintContext {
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
impl<T: nsISupportsCoerce> nsISVGPaintContextCoerce for T {
    #[inline]
    fn coerce_from(v: &nsISVGPaintContext) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsISVGPaintContext
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsISVGPaintContextVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsISupportsVTable,

    /* readonly attribute ACString fillColor; */
    pub GetFillColor: unsafe extern "system" fn (this: *const nsISVGPaintContext, aFillColor: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute ACString strokeColor; */
    pub GetStrokeColor: unsafe extern "system" fn (this: *const nsISVGPaintContext, aStrokeColor: *mut ::nsstring::nsACString) -> ::nserror::nsresult,

    /* readonly attribute float fillOpacity; */
    pub GetFillOpacity: unsafe extern "system" fn (this: *const nsISVGPaintContext, aFillOpacity: *mut libc::c_float) -> ::nserror::nsresult,

    /* readonly attribute float strokeOpacity; */
    pub GetStrokeOpacity: unsafe extern "system" fn (this: *const nsISVGPaintContext, aStrokeOpacity: *mut libc::c_float) -> ::nserror::nsresult,
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsISVGPaintContext {

    /// ```text
    /// /**
    ///    * The fill color to use. Any CSS color value.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString fillColor;`
    #[inline]
    pub unsafe fn GetFillColor(&self, aFillColor: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetFillColor)(self, aFillColor)
    }


    /// ```text
    /// /**
    ///    * The stroke color to use. Any CSS color value.
    ///    */
    /// ```
    ///

    /// `readonly attribute ACString strokeColor;`
    #[inline]
    pub unsafe fn GetStrokeColor(&self, aStrokeColor: *mut ::nsstring::nsACString) -> ::nserror::nsresult {
        ((*self.vtable).GetStrokeColor)(self, aStrokeColor)
    }


    /// ```text
    /// /**
    ///    * The fill opacity to use.
    ///    */
    /// ```
    ///

    /// `readonly attribute float fillOpacity;`
    #[inline]
    pub unsafe fn GetFillOpacity(&self, aFillOpacity: *mut libc::c_float) -> ::nserror::nsresult {
        ((*self.vtable).GetFillOpacity)(self, aFillOpacity)
    }


    /// ```text
    /// /**
    ///    * The stroke opacity to use.
    ///    */
    /// ```
    ///

    /// `readonly attribute float strokeOpacity;`
    #[inline]
    pub unsafe fn GetStrokeOpacity(&self, aStrokeOpacity: *mut libc::c_float) -> ::nserror::nsresult {
        ((*self.vtable).GetStrokeOpacity)(self, aStrokeOpacity)
    }


}


