//
// DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/xpcom/io/nsIObjectInputStream.idl
//


/// `interface nsIObjectInputStream : nsIBinaryInputStream`
///

/// ```text
/// /**
///  * @see nsIObjectOutputStream
///  * @see nsIBinaryInputStream
///  */
/// ```
///

// The actual type definition for the interface. This struct has methods
// declared on it which will call through its vtable. You never want to pass
// this type around by value, always pass it behind a reference.

#[repr(C)]
pub struct nsIObjectInputStream {
    vtable: &'static nsIObjectInputStreamVTable,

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
// method for nsIObjectInputStream.
unsafe impl XpCom for nsIObjectInputStream {
    const IID: nsIID = nsID(0x6c248606, 0x4eae, 0x46fa,
        [0x9d, 0xf0, 0xba, 0x58, 0x50, 0x23, 0x68, 0xeb]);
}

// We need to implement the RefCounted trait so we can be used with `RefPtr`.
// This trait teaches `RefPtr` how to manage our memory.
unsafe impl RefCounted for nsIObjectInputStream {
    #[inline]
    unsafe fn addref(&self) {
        self.AddRef();
    }
    #[inline]
    unsafe fn release(&self) {
        self.Release();
    }
}

// This trait is implemented on all types which can be coerced to from nsIObjectInputStream.
// It is used in the implementation of `fn coerce<T>`. We hide it from the
// documentation, because it clutters it up a lot.
#[doc(hidden)]
pub trait nsIObjectInputStreamCoerce {
    /// Cheaply cast a value of this type from a `nsIObjectInputStream`.
    fn coerce_from(v: &nsIObjectInputStream) -> &Self;
}

// The trivial implementation: We can obviously coerce ourselves to ourselves.
impl nsIObjectInputStreamCoerce for nsIObjectInputStream {
    #[inline]
    fn coerce_from(v: &nsIObjectInputStream) -> &Self {
        v
    }
}

impl nsIObjectInputStream {
    /// Cast this `nsIObjectInputStream` to one of its base interfaces.
    #[inline]
    pub fn coerce<T: nsIObjectInputStreamCoerce>(&self) -> &T {
        T::coerce_from(self)
    }
}

// Every interface struct type implements `Deref` to its base interface. This
// causes methods on the base interfaces to be directly avaliable on the
// object. For example, you can call `.AddRef` or `.QueryInterface` directly
// on any interface which inherits from `nsISupports`.
impl ::std::ops::Deref for nsIObjectInputStream {
    type Target = nsIBinaryInputStream;
    #[inline]
    fn deref(&self) -> &nsIBinaryInputStream {
        unsafe {
            ::std::mem::transmute(self)
        }
    }
}

// Ensure we can use .coerce() to cast to our base types as well. Any type which
// our base interface can coerce from should be coercable from us as well.
impl<T: nsIBinaryInputStreamCoerce> nsIObjectInputStreamCoerce for T {
    #[inline]
    fn coerce_from(v: &nsIObjectInputStream) -> &Self {
        T::coerce_from(v)
    }
}

// This struct represents the interface's VTable. A pointer to a statically
// allocated version of this struct is at the beginning of every nsIObjectInputStream
// object. It contains one pointer field for each method in the interface. In
// the case where we can't generate a binding for a method, we include a void
// pointer.
#[doc(hidden)]
#[repr(C)]
pub struct nsIObjectInputStreamVTable {
    /// We need to include the members from the base interface's vtable at the start
    /// of the VTable definition.
    pub __base: nsIBinaryInputStreamVTable,

    /* [must_use] nsISupports readObject (in boolean aIsStrongRef); */
    pub ReadObject: unsafe extern "system" fn (this: *const nsIObjectInputStream, aIsStrongRef: bool, _retval: *mut *const nsISupports) -> ::nserror::nsresult,

    /* [must_use,notxpcom] nsresult readID (out nsID aID); */
    /// Unable to generate binding because `Rust only supports [ref] / [ptr] native types`
    pub ReadID: *const ::libc::c_void,

    /* [notxpcom] charPtr getBuffer (in uint32_t aLength, in uint32_t aAlignMask); */
    pub GetBuffer: unsafe extern "system" fn (this: *const nsIObjectInputStream, aLength: u32, aAlignMask: u32) -> *mut libc::c_char,

    /* [notxpcom] void putBuffer (in charPtr aBuffer, in uint32_t aLength); */
    pub PutBuffer: unsafe extern "system" fn (this: *const nsIObjectInputStream, aBuffer: *mut libc::c_char, aLength: u32) -> (),
}


// The implementations of the function wrappers which are exposed to rust code.
// Call these methods rather than manually calling through the VTable struct.
impl nsIObjectInputStream {

    /// ```text
    /// /**
    ///      * Read an object from this stream to satisfy a strong or weak reference
    ///      * to one of its interfaces.  If the interface was not along the primary
    ///      * inheritance chain ending in the "root" or XPCOM-identity nsISupports,
    ///      * readObject will QueryInterface from the deserialized object root to the
    ///      * correct interface, which was specified when the object was serialized.
    ///      *
    ///      * @see nsIObjectOutputStream
    ///      */
    /// ```
    ///

    /// `[must_use] nsISupports readObject (in boolean aIsStrongRef);`
    #[inline]
    pub unsafe fn ReadObject(&self, aIsStrongRef: bool, _retval: *mut *const nsISupports) -> ::nserror::nsresult {
        ((*self.vtable).ReadObject)(self, aIsStrongRef, _retval)
    }



    /// `[must_use,notxpcom] nsresult readID (out nsID aID);`
    const _ReadID: () = ();

    /// ```text
    /// /**
    ///      * Optimized deserialization support -- see nsIStreamBufferAccess.idl.
    ///      */
    /// ```
    ///

    /// `[notxpcom] charPtr getBuffer (in uint32_t aLength, in uint32_t aAlignMask);`
    #[inline]
    pub unsafe fn GetBuffer(&self, aLength: u32, aAlignMask: u32) -> *mut libc::c_char {
        ((*self.vtable).GetBuffer)(self, aLength, aAlignMask)
    }



    /// `[notxpcom] void putBuffer (in charPtr aBuffer, in uint32_t aLength);`
    #[inline]
    pub unsafe fn PutBuffer(&self, aBuffer: *mut libc::c_char, aLength: u32) -> () {
        ((*self.vtable).PutBuffer)(self, aBuffer, aLength)
    }


}


