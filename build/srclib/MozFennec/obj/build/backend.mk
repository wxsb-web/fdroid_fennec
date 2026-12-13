# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DACCEPTED_MAR_CHANNEL_IDS=None -Dtopsrcdir=/root/fdroid/build/srclib/MozFennec -Dtopobjdir=/root/fdroid/build/srclib/MozFennec/obj
DIRS := unix rust/mozbuild
misc:: $(topobjdir)/_build_manifests/built/build/misc.track
$(topobjdir)/_build_manifests/built/build/misc.track: $(topobjdir)/_build_manifests/built/build/misc
	$(call py_action,process_install_manifest build/misc,--track $(topobjdir)/_build_manifests/built/build/misc.track $(topobjdir) $(topobjdir)/_build_manifests/built/build/misc)
	@$(TOUCH) $@
$(topobjdir)/_build_manifests/built/build/misc.track: application.ini
$(topobjdir)/_build_manifests/built/build/misc.track: $(DEPTH)/dist/bin/.lldbinit
$(topobjdir)/_build_manifests/built/build/misc.track: $(topsrcdir)/.ycm_extra_conf.py
$(topobjdir)/_build_manifests/built/build/misc.track: $(srcdir)/.gdbinit.loader
$(topobjdir)/_build_manifests/built/build/misc.track: $(srcdir)/.gdbinit
OBJDIR_PP_FILES_0 += $(srcdir)/.gdbinit.py.in
OBJDIR_PP_FILES_0_PATH := $(DEPTH)/build
OBJDIR_PP_FILES_0_TARGET := misc
PP_TARGETS += OBJDIR_PP_FILES_0
