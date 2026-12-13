/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#ifndef DOM_FS_PARENT_RUST_MIME_GUESS_FFI_H_
#define DOM_FS_PARENT_RUST_MIME_GUESS_FFI_H_

/* Generated with cbindgen:0.29.4 */

/* DO NOT MODIFY THIS MANUALLY! This file was generated using cbindgen. See RunCbindgen.py */

#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

namespace mozilla {
namespace dom {
namespace fs {

extern "C" {

nsresult mimeGuessFromPath(const nsACString *path, nsCString *content_type);

}  // extern "C"

}  // namespace fs
}  // namespace dom
}  // namespace mozilla

#endif  // DOM_FS_PARENT_RUST_MIME_GUESS_FFI_H_
