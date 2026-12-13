nonstatic_webidl_files := CSSCounterStyleRule.webidl CSSFontFaceDescriptors.webidl CSSPageDescriptors.webidl CSSPositionTryDescriptors.webidl CSSStyleProperties.webidl ChromeUtils.webidl IOUtils.webidl Node.webidl Window.webidl
test_sources := 
ChromeUtils.webidl: /root/fdroid/build/srclib/MozFennec/dom/chrome-webidl/ChromeUtils.webidl backend.mk Makefile $(DEPTH)/config/autoconf.mk $(topsrcdir)/config/config.mk
	$(RM) $@
	$(call py_action,preprocessor $@,$(DEFINES) $(ACDEFINES) $< -o $@)
IOUtils.webidl: /root/fdroid/build/srclib/MozFennec/dom/chrome-webidl/IOUtils.webidl backend.mk Makefile $(DEPTH)/config/autoconf.mk $(topsrcdir)/config/config.mk
	$(RM) $@
	$(call py_action,preprocessor $@,$(DEFINES) $(ACDEFINES) $< -o $@)
Node.webidl: /root/fdroid/build/srclib/MozFennec/dom/webidl/Node.webidl backend.mk Makefile $(DEPTH)/config/autoconf.mk $(topsrcdir)/config/config.mk
	$(RM) $@
	$(call py_action,preprocessor $@,$(DEFINES) $(ACDEFINES) $< -o $@)
Window.webidl: /root/fdroid/build/srclib/MozFennec/dom/webidl/Window.webidl backend.mk Makefile $(DEPTH)/config/autoconf.mk $(topsrcdir)/config/config.mk
	$(RM) $@
	$(call py_action,preprocessor $@,$(DEFINES) $(ACDEFINES) $< -o $@)

# We build files in 'unified' mode by including several files
# together into a single source file.  This cuts down on
# compilation times and debug information size.
unified_binding_cpp_files := UnifiedBindings0.cpp UnifiedBindings1.cpp UnifiedBindings10.cpp UnifiedBindings11.cpp UnifiedBindings12.cpp UnifiedBindings13.cpp UnifiedBindings14.cpp UnifiedBindings15.cpp UnifiedBindings16.cpp UnifiedBindings17.cpp UnifiedBindings18.cpp UnifiedBindings19.cpp UnifiedBindings2.cpp UnifiedBindings20.cpp UnifiedBindings21.cpp UnifiedBindings22.cpp UnifiedBindings23.cpp UnifiedBindings24.cpp UnifiedBindings25.cpp UnifiedBindings26.cpp UnifiedBindings27.cpp UnifiedBindings28.cpp UnifiedBindings29.cpp UnifiedBindings3.cpp UnifiedBindings30.cpp UnifiedBindings4.cpp UnifiedBindings5.cpp UnifiedBindings6.cpp UnifiedBindings7.cpp UnifiedBindings8.cpp UnifiedBindings9.cpp

# Make sometimes gets confused between "foo" and "$(CURDIR)/foo".
# Help it out by explicitly specifiying dependencies.
all_absolute_unified_files := \
  $(addprefix $(CURDIR)/,$(unified_binding_cpp_files))
$(all_absolute_unified_files): $(CURDIR)/%: %
