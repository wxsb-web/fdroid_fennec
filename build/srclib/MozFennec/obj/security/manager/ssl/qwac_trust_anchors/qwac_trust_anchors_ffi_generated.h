/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#ifndef qwac_trust_anchors_ffi_generated_h
#define qwac_trust_anchors_ffi_generated_h

/* Generated with cbindgen:0.29.4 */

/* DO NOT MODIFY THIS MANUALLY! This file was generated using cbindgen. See RunCbindgen.py */


#include <cstdarg>
#include <cstdint>
#include <cstdlib>
#include <ostream>
#include <new>

extern "C" {

void find_qwac_trust_anchors_by_subject(const nsTArray<uint8_t> *subject,
                                        nsTArray<nsTArray<uint8_t>> *trust_anchors_out);

bool is_qwac_trust_anchor(const nsTArray<uint8_t> *subject, const nsTArray<uint8_t> *certificate);

}  // extern "C"

#endif  // qwac_trust_anchors_ffi_generated_h
