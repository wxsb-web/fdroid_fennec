#ifndef DOM_REGISTERWORKLETBINDINGS_H_
#define DOM_REGISTERWORKLETBINDINGS_H_


namespace mozilla::dom {
bool
RegisterWorkletBindings(JSContext* aCx, JS::Handle<JSObject*> aObj);

} // namespace mozilla::dom


#endif // DOM_REGISTERWORKLETBINDINGS_H_
