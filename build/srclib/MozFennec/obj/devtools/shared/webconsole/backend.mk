# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
misc:: $(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc.track
$(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc.track: $(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc
	$(call py_action,process_install_manifest devtools/shared/webconsole/misc,--track $(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/devtools/shared/webconsole/misc.track: reserved-js-words.js
