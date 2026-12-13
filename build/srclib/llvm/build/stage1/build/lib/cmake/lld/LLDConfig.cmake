# This file allows users to call find_package(LLD) and pick up our targets.



set(LLVM_VERSION 22.1.8)
find_package(LLVM ${LLVM_VERSION} EXACT REQUIRED CONFIG
             HINTS "/root/fdroid/build/srclib/llvm/build/stage1/build/./lib/cmake/llvm")

set(LLD_EXPORTED_TARGETS "lldCommon;lld;lldCOFF;lldELF;lldMachO;lldMinGW;lldWasm")
set(LLD_CMAKE_DIR "/root/fdroid/build/srclib/llvm/build/stage1/build/lib/cmake/lld")
set(LLD_INCLUDE_DIRS "/root/fdroid/build/srclib/llvm/lld/include;/root/fdroid/build/srclib/llvm/build/stage1/build/tools/lld/include")

# Provide all our library targets to users.
include("/root/fdroid/build/srclib/llvm/build/stage1/build/lib/cmake/lld/LLDTargets.cmake")
