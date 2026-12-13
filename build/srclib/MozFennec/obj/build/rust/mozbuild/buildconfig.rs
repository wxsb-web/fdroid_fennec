
/// Macro used to name a path in the objdir for use with macros like `include!`
#[macro_export]
macro_rules! objdir_path {
    ($path:expr) => {
        concat!(env!("MOZ_TOPOBJDIR"), "/", $path)
    }
}

/// Macro used to name a path in the srcdir for use with macros like `include!`
#[macro_export]
macro_rules! srcdir_path {
    ($path:expr) => {
        concat!(env!("MOZ_TOPSRCDIR"), "/", $path)
    }
}

pub const MOZ_BACKGROUNDTASK_ACTIVATABLE_CLASS_ID: &str = "";
pub const MOZ_MACBUNDLE_ID: &str = "";
pub const MOZ_APP_BASENAME: &str = "Fennec";
pub const MOZ_APP_NAME: &str = "fennec";
pub const MOZ_APP_VENDOR: &str = "Mozilla";
pub const MOZ_APP_VERSION: &str = "162\u{2e}0";
pub const MOZ_FOLD_LIBS: bool = true;
pub const MOZ_GLUE_IN_PROGRAM: bool = false;
pub const NIGHTLY_BUILD: bool = false;
pub const RELEASE_OR_BETA: bool = true;
pub const MOZ_DEV_EDITION: bool = false;
pub const MOZ_ESR: bool = false;
pub const MOZ_DIAGNOSTIC_ASSERT_ENABLED: bool = false;
pub const MOZ_CODE_COVERAGE: bool = false;
pub const MOZ_CRASHREPORTER_MOCK: bool = false;
pub const BINDGEN_SYSTEM_FLAGS: [&str; 12] = ["-x","c++","-fno-sized-deallocation","-fno-aligned-new","-DTRACING\u{3d}1","-DIMPL_LIBXUL","-DMOZILLA_INTERNAL_API","-DRUST_BINDGEN","--sysroot\u{3d}/root/fdroid/sdk/ndk/30\u{2e}0\u{2e}16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot","--gcc-toolchain\u{3d}/root/fdroid/sdk/ndk/30\u{2e}0\u{2e}16248370/toolchains/llvm/prebuilt/linux-x86_64","-std\u{3d}gnu++20","--target\u{3d}aarch64-linux-android26"];
pub const MOZ_GTK3_CFLAGS: [&str; 0] = [];
pub const MOZ_GTK3_LIBS: [&str; 0] = [];
pub static NSPR_CFLAGS: crate::Flags = crate::Flags::new(|| vec![crate::objdir_flag("-I", "/dist/include/nspr")]);
pub static NSS_CFLAGS: crate::Flags = crate::Flags::new(|| vec![crate::objdir_flag("-I", "/dist/include/nss")]);
pub const MOZ_PIXMAN_CFLAGS: [&str; 0] = [];
pub const MOZ_ICU_CFLAGS: [&str; 0] = [];
pub const MOZ_APP_ID: &str = "\u{7b}aa3c5121-dab2-40e2-81ca-7ea25febc110\u{7d}";
pub const MOZ_CRASHREPORTER_URL: &str = "https\u{3a}//crash-reports\u{2e}mozilla\u{2e}com";
pub const MOZ_UPDATE_CHANNEL: &str = "release";
pub const NSS_LINK_DYLIBS: [&str; 2] = ["nss3","mozglue"];
