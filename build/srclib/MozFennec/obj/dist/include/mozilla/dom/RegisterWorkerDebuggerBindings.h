#ifndef DOM_REGISTERWORKERDEBUGGERBINDINGS_H_
#define DOM_REGISTERWORKERDEBUGGERBINDINGS_H_


namespace mozilla::dom {
bool
RegisterWorkerDebuggerBindings(JSContext* aCx, JS::Handle<JSObject*> aObj);

} // namespace mozilla::dom


#endif // DOM_REGISTERWORKERDEBUGGERBINDINGS_H_
