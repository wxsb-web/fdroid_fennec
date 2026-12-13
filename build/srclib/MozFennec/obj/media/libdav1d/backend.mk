# THIS FILE WAS AUTOMATICALLY GENERATED. DO NOT EDIT.

DEFINES += -DNDEBUG=1 -DTRIMMED=1 -DDAV1D_API= -DSTACK_ALIGNMENT=16
DIRS := asm
include $(topsrcdir)/config/AB_rCD.mk
PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub
16bd_cdef_apply_tmpl.c: $(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_cdef_apply_tmpl.c.pp
$(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/cdef_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_cdef_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_cdef_apply_tmpl.c $(MDDEPDIR)/16bd_cdef_apply_tmpl.c.pp $(MDDEPDIR)/16bd_cdef_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/cdef_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub
8bd_cdef_apply_tmpl.c: $(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_cdef_apply_tmpl.c.pp
$(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/cdef_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_cdef_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_cdef_apply_tmpl.c $(MDDEPDIR)/8bd_cdef_apply_tmpl.c.pp $(MDDEPDIR)/8bd_cdef_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/cdef_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_cdef_tmpl.c.stub
16bd_cdef_tmpl.c: $(MDDEPDIR)/16bd_cdef_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_cdef_tmpl.c.pp
$(MDDEPDIR)/16bd_cdef_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/cdef_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_cdef_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_cdef_tmpl.c $(MDDEPDIR)/16bd_cdef_tmpl.c.pp $(MDDEPDIR)/16bd_cdef_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/cdef_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_cdef_tmpl.c.stub
8bd_cdef_tmpl.c: $(MDDEPDIR)/8bd_cdef_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_cdef_tmpl.c.pp
$(MDDEPDIR)/8bd_cdef_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/cdef_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_cdef_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_cdef_tmpl.c $(MDDEPDIR)/8bd_cdef_tmpl.c.pp $(MDDEPDIR)/8bd_cdef_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/cdef_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub
16bd_fg_apply_tmpl.c: $(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_fg_apply_tmpl.c.pp
$(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/fg_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_fg_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_fg_apply_tmpl.c $(MDDEPDIR)/16bd_fg_apply_tmpl.c.pp $(MDDEPDIR)/16bd_fg_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/fg_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub
8bd_fg_apply_tmpl.c: $(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_fg_apply_tmpl.c.pp
$(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/fg_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_fg_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_fg_apply_tmpl.c $(MDDEPDIR)/8bd_fg_apply_tmpl.c.pp $(MDDEPDIR)/8bd_fg_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/fg_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub
16bd_filmgrain_tmpl.c: $(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_filmgrain_tmpl.c.pp
$(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/filmgrain_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_filmgrain_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_filmgrain_tmpl.c $(MDDEPDIR)/16bd_filmgrain_tmpl.c.pp $(MDDEPDIR)/16bd_filmgrain_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/filmgrain_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub
8bd_filmgrain_tmpl.c: $(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_filmgrain_tmpl.c.pp
$(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/filmgrain_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_filmgrain_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_filmgrain_tmpl.c $(MDDEPDIR)/8bd_filmgrain_tmpl.c.pp $(MDDEPDIR)/8bd_filmgrain_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/filmgrain_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub
16bd_ipred_prepare_tmpl.c: $(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.pp
$(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/ipred_prepare_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_ipred_prepare_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_ipred_prepare_tmpl.c $(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.pp $(MDDEPDIR)/16bd_ipred_prepare_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/ipred_prepare_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub
8bd_ipred_prepare_tmpl.c: $(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.pp
$(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/ipred_prepare_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_ipred_prepare_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_ipred_prepare_tmpl.c $(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.pp $(MDDEPDIR)/8bd_ipred_prepare_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/ipred_prepare_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_ipred_tmpl.c.stub
16bd_ipred_tmpl.c: $(MDDEPDIR)/16bd_ipred_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_ipred_tmpl.c.pp
$(MDDEPDIR)/16bd_ipred_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/ipred_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_ipred_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_ipred_tmpl.c $(MDDEPDIR)/16bd_ipred_tmpl.c.pp $(MDDEPDIR)/16bd_ipred_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/ipred_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_ipred_tmpl.c.stub
8bd_ipred_tmpl.c: $(MDDEPDIR)/8bd_ipred_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_ipred_tmpl.c.pp
$(MDDEPDIR)/8bd_ipred_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/ipred_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_ipred_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_ipred_tmpl.c $(MDDEPDIR)/8bd_ipred_tmpl.c.pp $(MDDEPDIR)/8bd_ipred_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/ipred_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_itx_tmpl.c.stub
16bd_itx_tmpl.c: $(MDDEPDIR)/16bd_itx_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_itx_tmpl.c.pp
$(MDDEPDIR)/16bd_itx_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/itx_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_itx_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_itx_tmpl.c $(MDDEPDIR)/16bd_itx_tmpl.c.pp $(MDDEPDIR)/16bd_itx_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/itx_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_itx_tmpl.c.stub
8bd_itx_tmpl.c: $(MDDEPDIR)/8bd_itx_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_itx_tmpl.c.pp
$(MDDEPDIR)/8bd_itx_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/itx_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_itx_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_itx_tmpl.c $(MDDEPDIR)/8bd_itx_tmpl.c.pp $(MDDEPDIR)/8bd_itx_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/itx_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub
16bd_lf_apply_tmpl.c: $(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_lf_apply_tmpl.c.pp
$(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/lf_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_lf_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_lf_apply_tmpl.c $(MDDEPDIR)/16bd_lf_apply_tmpl.c.pp $(MDDEPDIR)/16bd_lf_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/lf_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub
8bd_lf_apply_tmpl.c: $(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_lf_apply_tmpl.c.pp
$(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/lf_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_lf_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_lf_apply_tmpl.c $(MDDEPDIR)/8bd_lf_apply_tmpl.c.pp $(MDDEPDIR)/8bd_lf_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/lf_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub
16bd_loopfilter_tmpl.c: $(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_loopfilter_tmpl.c.pp
$(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/loopfilter_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_loopfilter_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_loopfilter_tmpl.c $(MDDEPDIR)/16bd_loopfilter_tmpl.c.pp $(MDDEPDIR)/16bd_loopfilter_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/loopfilter_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub
8bd_loopfilter_tmpl.c: $(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_loopfilter_tmpl.c.pp
$(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/loopfilter_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_loopfilter_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_loopfilter_tmpl.c $(MDDEPDIR)/8bd_loopfilter_tmpl.c.pp $(MDDEPDIR)/8bd_loopfilter_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/loopfilter_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub
16bd_looprestoration_tmpl.c: $(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_looprestoration_tmpl.c.pp
$(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/looprestoration_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_looprestoration_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_looprestoration_tmpl.c $(MDDEPDIR)/16bd_looprestoration_tmpl.c.pp $(MDDEPDIR)/16bd_looprestoration_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/looprestoration_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub
8bd_looprestoration_tmpl.c: $(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_looprestoration_tmpl.c.pp
$(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/looprestoration_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_looprestoration_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_looprestoration_tmpl.c $(MDDEPDIR)/8bd_looprestoration_tmpl.c.pp $(MDDEPDIR)/8bd_looprestoration_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/looprestoration_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub
16bd_lr_apply_tmpl.c: $(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_lr_apply_tmpl.c.pp
$(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/lr_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_lr_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_lr_apply_tmpl.c $(MDDEPDIR)/16bd_lr_apply_tmpl.c.pp $(MDDEPDIR)/16bd_lr_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/lr_apply_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub
8bd_lr_apply_tmpl.c: $(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_lr_apply_tmpl.c.pp
$(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/lr_apply_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_lr_apply_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_lr_apply_tmpl.c $(MDDEPDIR)/8bd_lr_apply_tmpl.c.pp $(MDDEPDIR)/8bd_lr_apply_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/lr_apply_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_mc_tmpl.c.stub
16bd_mc_tmpl.c: $(MDDEPDIR)/16bd_mc_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_mc_tmpl.c.pp
$(MDDEPDIR)/16bd_mc_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/mc_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_mc_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_mc_tmpl.c $(MDDEPDIR)/16bd_mc_tmpl.c.pp $(MDDEPDIR)/16bd_mc_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/mc_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_mc_tmpl.c.stub
8bd_mc_tmpl.c: $(MDDEPDIR)/8bd_mc_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_mc_tmpl.c.pp
$(MDDEPDIR)/8bd_mc_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/mc_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_mc_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_mc_tmpl.c $(MDDEPDIR)/8bd_mc_tmpl.c.pp $(MDDEPDIR)/8bd_mc_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/mc_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/16bd_recon_tmpl.c.stub
16bd_recon_tmpl.c: $(MDDEPDIR)/16bd_recon_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/16bd_recon_tmpl.c.pp
$(MDDEPDIR)/16bd_recon_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/recon_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 16bd_recon_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 16bd_recon_tmpl.c $(MDDEPDIR)/16bd_recon_tmpl.c.pp $(MDDEPDIR)/16bd_recon_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/recon_tmpl.c BITDEPTH 16)
	@$(TOUCH) $@

PRE_COMPILE_TARGETS += $(MDDEPDIR)/8bd_recon_tmpl.c.stub
8bd_recon_tmpl.c: $(MDDEPDIR)/8bd_recon_tmpl.c.stub ;
EXTRA_MDDEPEND_FILES += $(MDDEPDIR)/8bd_recon_tmpl.c.pp
$(MDDEPDIR)/8bd_recon_tmpl.c.stub: /root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py $(topsrcdir)/third_party/dav1d/src/recon_tmpl.c backend.mk
	$(REPORT_BUILD)
	$(call py_action,file_generate 8bd_recon_tmpl.c,/root/fdroid/build/srclib/MozFennec/media/libdav1d/generate_source.py add_define 8bd_recon_tmpl.c $(MDDEPDIR)/8bd_recon_tmpl.c.pp $(MDDEPDIR)/8bd_recon_tmpl.c.stub $(topsrcdir)/third_party/dav1d/src/recon_tmpl.c BITDEPTH 8)
	@$(TOUCH) $@

LOCAL_INCLUDES += -I$(topsrcdir)/third_party/dav1d
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/dav1d/include
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/dav1d/include/dav1d
LOCAL_INCLUDES += -I$(topsrcdir)/third_party/dav1d/src
CSRCS += $(topsrcdir)/third_party/dav1d/src/cdf.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/cpu.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/ctx.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/data.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/decode.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/dequant_tables.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/getbits.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/intra_edge.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/itx_1d.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/lf_mask.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/lib.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/log.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/mem.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/msac.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/obu.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/pal.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/picture.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/qm.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/ref.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/refmvs.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/scan.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/tables.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/thread_task.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/warpmv.c
CSRCS += $(topsrcdir)/third_party/dav1d/src/wedge.c
CSRCS += 16bd_cdef_apply_tmpl.c
CSRCS += 16bd_cdef_tmpl.c
CSRCS += 16bd_fg_apply_tmpl.c
CSRCS += 16bd_filmgrain_tmpl.c
CSRCS += 16bd_ipred_prepare_tmpl.c
CSRCS += 16bd_ipred_tmpl.c
CSRCS += 16bd_itx_tmpl.c
CSRCS += 16bd_lf_apply_tmpl.c
CSRCS += 16bd_loopfilter_tmpl.c
CSRCS += 16bd_looprestoration_tmpl.c
CSRCS += 16bd_lr_apply_tmpl.c
CSRCS += 16bd_mc_tmpl.c
CSRCS += 16bd_recon_tmpl.c
CSRCS += 8bd_cdef_apply_tmpl.c
CSRCS += 8bd_cdef_tmpl.c
CSRCS += 8bd_fg_apply_tmpl.c
CSRCS += 8bd_filmgrain_tmpl.c
CSRCS += 8bd_ipred_prepare_tmpl.c
CSRCS += 8bd_ipred_tmpl.c
CSRCS += 8bd_itx_tmpl.c
CSRCS += 8bd_lf_apply_tmpl.c
CSRCS += 8bd_loopfilter_tmpl.c
CSRCS += 8bd_looprestoration_tmpl.c
CSRCS += 8bd_lr_apply_tmpl.c
CSRCS += 8bd_mc_tmpl.c
CSRCS += 8bd_recon_tmpl.c
COMPUTED_LDFLAGS += --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -Wl,--icf=safe -Wl,--build-id=sha1 -Wl,-z,noexecstack -Wl,-z,text -Wl,-z,relro -Wl,-z,now -Wl,-z,nocopyreloc -fuse-ld=lld -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android -Wl,--rpath-link=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot/usr/lib/aarch64-linux-android/26 -fstack-protector-strong -fstack-clash-protection -Wl,-rpath-link,/root/fdroid/build/srclib/MozFennec/obj/dist/bin
LIBRARY_NAME := dav1d
FORCE_STATIC_LIB := 1
REAL_LIBRARY := libdav1d.a
DEFINES += -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API
COMPUTED_CFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DDAV1D_API= -DSTACK_ALIGNMENT=16 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libdav1d -I/root/fdroid/build/srclib/MozFennec/obj/media/libdav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/include -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/include/dav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wclass-varargs -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Winvalid-utf8 -Wstring-conversion -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Werror=implicit-function-declaration -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CMFLAGS += -x objective-c -fobjc-exceptions
COMPUTED_CMMFLAGS += -x objective-c++ -fobjc-exceptions
COMPUTED_CXXFLAGS += -I/root/fdroid/build/srclib/MozFennec/obj/dist/stl_wrappers -I/root/fdroid/build/srclib/MozFennec/obj/dist/system_wrappers -include /root/fdroid/build/srclib/MozFennec/config/gcc_hidden.h -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 -DNDEBUG=1 -DTRIMMED=1 -DDAV1D_API= -DSTACK_ALIGNMENT=16 -DMOZ_HAS_MOZGLUE -DMOZILLA_INTERNAL_API -DIMPL_LIBXUL -DMOZ_SUPPORT_LEAKCHECKING -DSTATIC_EXPORTABLE_JS_API -I/root/fdroid/build/srclib/MozFennec/media/libdav1d -I/root/fdroid/build/srclib/MozFennec/obj/media/libdav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/include -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/include/dav1d -I/root/fdroid/build/srclib/MozFennec/third_party/dav1d/src -I/root/fdroid/build/srclib/MozFennec/obj/dist/include -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nspr -I/root/fdroid/build/srclib/MozFennec/obj/dist/include/nss -DMOZILLA_CLIENT -include /root/fdroid/build/srclib/MozFennec/obj/mozilla-config.h --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables -Wall -Wbitfield-enum-conversion -Wempty-body -Wformat-type-confusion -Wignored-qualifiers -Wimplicit-int-enum-cast -Woctal-prefix-extension -Wpointer-arith -Wshift-bool -Wshadow-field-in-constructor-modified -Wsign-compare -Wtautological-constant-in-range-compare -Wtype-limits -Wno-error=tautological-type-limit-compare -Wunreachable-code -Wunreachable-code-return -Wunused-but-set-parameter -Wvector-conversion -Wno-invalid-offsetof -Wclass-varargs -Wempty-init-stmt -Wfloat-overflow-conversion -Wfloat-zero-conversion -Wloop-analysis -Wno-range-loop-analysis -Wno-deprecated-anon-enum-enum-conversion -Wno-deprecated-enum-enum-conversion -Wdeprecated-literal-operator -Winvalid-utf8 -Wcomma -Wimplicit-fallthrough -Wstring-conversion -Wno-inline-new-delete -Wno-error=deprecated-declarations -Wno-error=array-bounds -Wno-error=free-nonheap-object -Wno-error=atomic-alignment -Wno-error=deprecated-builtins -Wformat -Wformat-security -Wno-psabi -Wthread-safety -Wthread-safety-pointer -Wno-error=builtin-macro-redefined -Wno-vla-cxx-extension -Wno-unknown-warning-option -Wno-character-conversion -fno-strict-aliasing -ffp-contract=off
COMPUTED_CXX_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
COMPUTED_C_LDFLAGS += -U_FORTIFY_SOURCE -D_FORTIFY_SOURCE=2 -fstack-protector-strong -fstack-clash-protection -fstrict-flex-arrays=1 --sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables
