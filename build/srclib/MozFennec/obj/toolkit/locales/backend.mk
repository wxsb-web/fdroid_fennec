# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
libs:: $(topobjdir)/_build_manifests/built/toolkit/locales/libs.track
$(topobjdir)/_build_manifests/built/toolkit/locales/libs.track: $(topobjdir)/_build_manifests/built/toolkit/locales/libs
	$(call py_action,process_install_manifest toolkit/locales/libs,--track $(topobjdir)/_build_manifests/built/toolkit/locales/libs.track $(topobjdir) $(topobjdir)/_build_manifests/built/toolkit/locales/libs)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/toolkit/locales/libs.track: multilocale.txt
