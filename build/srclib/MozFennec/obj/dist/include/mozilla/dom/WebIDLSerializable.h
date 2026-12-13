#ifndef DOM_WEBIDLSERIALIZABLE_H_
#define DOM_WEBIDLSERIALIZABLE_H_

#include "js/TypeDecls.h"
#include "mozilla/dom/DOMJSClass.h"
#include "mozilla/dom/StructuredCloneTags.h"

namespace mozilla::dom {
Maybe<std::tuple<uint16_t, bool, WebIDLDeserializer>> LookupDeserializer(StructuredCloneTags aTag);
} // namespace mozilla::dom


#endif // DOM_WEBIDLSERIALIZABLE_H_
