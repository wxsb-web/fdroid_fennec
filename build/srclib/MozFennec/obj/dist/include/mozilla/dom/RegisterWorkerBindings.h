#ifndef DOM_REGISTERWORKERBINDINGS_H_
#define DOM_REGISTERWORKERBINDINGS_H_


namespace mozilla::dom {
bool
RegisterWorkerBindings(JSContext* aCx, JS::Handle<JSObject*> aObj);

} // namespace mozilla::dom


#endif // DOM_REGISTERWORKERBINDINGS_H_
