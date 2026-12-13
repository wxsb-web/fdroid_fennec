# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1
misc:: $(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: $(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc
	$(call py_action,process_install_manifest mobile/android/geckoview/src/androidTest/assets/misc,--track $(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/browsing-data.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/tabs-activate-remove.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/tabs-activate-remove-2.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-1.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-2.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-postpone-1.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-postpone-2.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-with-perms-1.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/update-with-perms-2.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/page-history.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/download-flags-true.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/download-flags-false.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/download-onChanged.xpi
$(topobjdir)/_build_manifests/built/mobile/android/geckoview/src/androidTest/assets/misc.track: web_extensions/permission-request.xpi
