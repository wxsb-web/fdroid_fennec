# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
misc:: $(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc.track
$(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc.track: $(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc
	$(call py_action,process_install_manifest toolkit/components/promiseworker/worker/misc,--track $(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc.track: PromiseWorker.js
$(topobjdir)/_build_manifests/built/toolkit/components/promiseworker/worker/misc.track: PromiseWorker.mjs
