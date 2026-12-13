# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
misc:: $(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc.track
$(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc.track: $(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc
	$(call py_action,process_install_manifest devtools/server/actors/events/misc,--track $(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/devtools/server/actors/events/misc.track: event-list.json
