<!DOCTYPE html>
<html>
  <head>
    <meta http-equiv="Content-Security-Policy" content="default-src 'none'; style-src chrome:; object-src 'none'" />
    <meta charset="UTF-8">
    <meta name="color-scheme" content="light dark">
    <meta name="viewport" content="width=device-width; user-scalable=false;">
    <title>Build Configuration</title>
    <link rel="stylesheet" href="chrome://global/skin/in-content/info-pages.css" type="text/css">
    <link rel="stylesheet" href="chrome://global/content/buildconfig.css" type="text/css">
  </head>
  <body>
    <div class="container">
      <h1>Build Configuration</h1>
      <p>Please be aware that this page doesn't reflect all the options used to build Fennec.</p>
      <h2>Licenses</h2>
      <p>The licenses of the code in Fennec are listed in <a href="about:license">about:license</a>.</p>
      <h2>Build platform</h2>
      <table class="build-platform-table">
        <tbody>
          <tr>
            <th>target</th>
          </tr>
          <tr>
            <td>aarch64-unknown-linux-android</td>
          </tr>
        </tbody>
      </table>
      <h2>Build tools</h2>
      <table>
        <tbody>
          <tr>
            <th>Compiler</th>
            <th>Version</th>
            <th>Compiler flags</th>
          </tr>
          <tr>
            <td>['/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang', '--target=aarch64-linux-android26']</td>
            <td>22.1.8</td>
            <td>--sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -pthread -ffunction-sections -fdata-sections -fno-math-errno -fdiagnostics-absolute-paths -faddrsig -fPIC</td>
          </tr>
          <tr>
            <td>['/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++', '-std=gnu++20', '--target=aarch64-linux-android26']</td>
            <td>22.1.8</td>
            <td>--sysroot=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64/sysroot --gcc-toolchain=/root/fdroid/sdk/ndk/30.0.16248370/toolchains/llvm/prebuilt/linux-x86_64 -fno-short-enums -D__ANDROID_UNAVAILABLE_SYMBOLS_ARE_WEAK__ -Werror=unguarded-availability -fno-rtti -pthread -fno-sized-deallocation -fno-aligned-new -ffunction-sections -fdata-sections -fno-math-errno -fno-exceptions -fdiagnostics-absolute-paths -faddrsig -fPIC -gdwarf-4 -gsimple-template-names --start-no-unused-arguments -mllvm=-dwarf-linkage-names=Abstract --end-no-unused-arguments -O2 -fomit-frame-pointer -funwind-tables</td>
          </tr>
          <tr>
            <td>/root/.rustup/toolchains/1.95.0-x86_64-unknown-linux-gnu/bin/rustc</td>
            <td>1.95.0</td>
            <td></td>
          </tr>
        </tbody>
      </table>
      <h2>Configure options</h2>
      <p>--enable-application=mobile/android --target=aarch64-linux-android --enable-update-channel=release --disable-tests --with-android-ndk=/root/fdroid/sdk/ndk/30.0.16248370 CC=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang CXX=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/clang++ --with-wasi-sysroot=/root/fdroid/build/srclib/wasi-sdk/build/sysroot/install/share/wasi-sysroot --disable-crashreporter --enable-appservices-in-tree --with-android-sdk=/root/fdroid/sdk --with-java-bin-path=/usr/lib/jvm/java-25-openjdk-amd64/bin --with-gradle=/root/fdroid/bin/gradle STRIP=/root/fdroid/build/srclib/llvm/build/stage1/clang/bin/llvm-strip</p>
    </div>
  </body>
</html>
