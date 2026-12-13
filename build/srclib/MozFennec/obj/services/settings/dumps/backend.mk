# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
DIRS := blocklists main security-state
misc:: $(topobjdir)/_build_manifests/built/services/settings/dumps/misc.track
$(topobjdir)/_build_manifests/built/services/settings/dumps/misc.track: $(topobjdir)/_build_manifests/built/services/settings/dumps/misc
	$(call py_action,process_install_manifest services/settings/dumps/misc,--track $(topobjdir)/_build_manifests/built/services/settings/dumps/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/services/settings/dumps/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/services/settings/dumps/misc.track: last_modified.json
