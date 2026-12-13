/*
 * DO NOT EDIT.  THIS FILE IS GENERATED FROM $SRCDIR/netwerk/base/nsINetworkInterface.idl
 */

#ifndef __gen_nsINetworkInterface_h__
#define __gen_nsINetworkInterface_h__


#include "nsISupports.h"

#include "nsTArray.h"

#include "js/GCAnnotations.h"

/* For IDL files that don't want to include root IDL files. */
#ifndef NS_NO_VTABLE
#define NS_NO_VTABLE
#endif

/* starting interface:    nsINetworkInterface */
#define NS_INETWORKINTERFACE_IID_STR "1e3b9710-9118-4bc4-af4e-5cc166d64750"

#define NS_INETWORKINTERFACE_IID \
  {0x1e3b9710, 0x9118, 0x4bc4, \
    { 0xaf, 0x4e, 0x5c, 0xc1, 0x66, 0xd6, 0x47, 0x50 }}

class NS_NO_VTABLE MOZ_BINDING(binding_to, idl, class, XPIDL_nsINetworkInterface) nsINetworkInterface : public nsISupports {
 public:

  NS_INLINE_DECL_STATIC_IID(NS_INETWORKINTERFACE_IID)

  /* Used by ToJSValue to check which scriptable interface is implemented. */
  using ScriptableInterfaceType = nsINetworkInterface;

  /* readonly attribute ACString name; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_name)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetName(nsACString& aName) = 0;

  /* readonly attribute ACString mac; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_mac)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetMac(nsACString& aMac) = 0;

  /* readonly attribute Array<ACString> gwv4; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_gwv4)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetGwv4(nsTArray<nsCString >& aGwv4) = 0;

  /* readonly attribute Array<ACString> gwv6; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_gwv6)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetGwv6(nsTArray<nsCString >& aGwv6) = 0;

  /* readonly attribute Array<ACString> ipv4; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_ipv4)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetIpv4(nsTArray<nsCString >& aIpv4) = 0;

  /* readonly attribute Array<ACString> ipv6; */
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_ipv6)
  JS_HAZ_CAN_RUN_SCRIPT NS_IMETHOD GetIpv6(nsTArray<nsCString >& aIpv6) = 0;

};


/* Use this macro when declaring classes that implement this interface. */
#define NS_DECL_NSINETWORKINTERFACE \
  NS_IMETHOD GetName(nsACString& aName) override; \
  NS_IMETHOD GetMac(nsACString& aMac) override; \
  NS_IMETHOD GetGwv4(nsTArray<nsCString >& aGwv4) override; \
  NS_IMETHOD GetGwv6(nsTArray<nsCString >& aGwv6) override; \
  NS_IMETHOD GetIpv4(nsTArray<nsCString >& aIpv4) override; \
  NS_IMETHOD GetIpv6(nsTArray<nsCString >& aIpv6) override; 

/* Use this macro when declaring the members of this interface when the
   class doesn't implement the interface. This is useful for forwarding. */
#define NS_DECL_NON_VIRTUAL_NSINETWORKINTERFACE \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_name)\
  nsresult GetName(nsACString& aName); \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_mac)\
  nsresult GetMac(nsACString& aMac); \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_gwv4)\
  nsresult GetGwv4(nsTArray<nsCString >& aGwv4); \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_gwv6)\
  nsresult GetGwv6(nsTArray<nsCString >& aGwv6); \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_ipv4)\
  nsresult GetIpv4(nsTArray<nsCString >& aIpv4); \
  MOZ_BINDING(binding_to, idl, getter, XPIDL_nsINetworkInterface_ipv6)\
  nsresult GetIpv6(nsTArray<nsCString >& aIpv6); 

/* Use this macro to declare functions that forward the behavior of this interface to another object. */
#define NS_FORWARD_NSINETWORKINTERFACE(_to) \
  NS_IMETHOD GetName(nsACString& aName) override { return _to GetName(aName); } \
  NS_IMETHOD GetMac(nsACString& aMac) override { return _to GetMac(aMac); } \
  NS_IMETHOD GetGwv4(nsTArray<nsCString >& aGwv4) override { return _to GetGwv4(aGwv4); } \
  NS_IMETHOD GetGwv6(nsTArray<nsCString >& aGwv6) override { return _to GetGwv6(aGwv6); } \
  NS_IMETHOD GetIpv4(nsTArray<nsCString >& aIpv4) override { return _to GetIpv4(aIpv4); } \
  NS_IMETHOD GetIpv6(nsTArray<nsCString >& aIpv6) override { return _to GetIpv6(aIpv6); } 

/* Use this macro to declare functions that forward the behavior of this interface to another object in a safe way. */
#define NS_FORWARD_SAFE_NSINETWORKINTERFACE(_to) \
  NS_IMETHOD GetName(nsACString& aName) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetName(aName); } \
  NS_IMETHOD GetMac(nsACString& aMac) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetMac(aMac); } \
  NS_IMETHOD GetGwv4(nsTArray<nsCString >& aGwv4) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetGwv4(aGwv4); } \
  NS_IMETHOD GetGwv6(nsTArray<nsCString >& aGwv6) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetGwv6(aGwv6); } \
  NS_IMETHOD GetIpv4(nsTArray<nsCString >& aIpv4) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetIpv4(aIpv4); } \
  NS_IMETHOD GetIpv6(nsTArray<nsCString >& aIpv6) override { return !_to ? NS_ERROR_NULL_POINTER : _to->GetIpv6(aIpv6); } 


#endif /* __gen_nsINetworkInterface_h__ */
