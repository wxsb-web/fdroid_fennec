/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

/* Generated with cbindgen:0.29.4 */

/* DO NOT MODIFY THIS MANUALLY! This file was generated using cbindgen. */
#ifndef mp4parse_rust_mp4parse_h
#error "Don't include this file directly, instead include mp4parse.h"
#endif


#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>

typedef enum Mp4parseStrictness {
  MP4PARSE_STRICTNESS_PERMISSIVE,
  MP4PARSE_STRICTNESS_NORMAL,
  MP4PARSE_STRICTNESS_STRICT,
} Mp4parseStrictness;

typedef enum Mp4parseTrackType {
  MP4PARSE_TRACK_TYPE_VIDEO = 0,
  MP4PARSE_TRACK_TYPE_PICTURE = 1,
  MP4PARSE_TRACK_TYPE_AUXILIARY_VIDEO = 2,
  MP4PARSE_TRACK_TYPE_AUDIO = 3,
  MP4PARSE_TRACK_TYPE_METADATA = 4,
} Mp4parseTrackType;

typedef enum Mp4parseCodec {
  MP4PARSE_CODEC_UNKNOWN,
  MP4PARSE_CODEC_AAC,
  MP4PARSE_CODEC_FLAC,
  MP4PARSE_CODEC_OPUS,
  MP4PARSE_CODEC_AVC,
  MP4PARSE_CODEC_VP9,
  MP4PARSE_CODEC_AV1,
  MP4PARSE_CODEC_MP3,
  MP4PARSE_CODEC_MP4V,
  MP4PARSE_CODEC_JPEG,
  MP4PARSE_CODEC_AC3,
  MP4PARSE_CODEC_EC3,
  MP4PARSE_CODEC_ALAC,
  MP4PARSE_CODEC_H263,
  MP4PARSE_CODEC_HEVC,
#if defined(MP4PARSE_FEATURE_3GPP)
  MP4PARSE_CODEC_AMRNB,
#endif
#if defined(MP4PARSE_FEATURE_3GPP)
  MP4PARSE_CODEC_AMRWB,
#endif
  MP4PARSE_CODEC_XHEAAC,
} Mp4parseCodec;

typedef enum Mp4ParseEncryptionSchemeType {
  MP4_PARSE_ENCRYPTION_SCHEME_TYPE_NONE,
  MP4_PARSE_ENCRYPTION_SCHEME_TYPE_CENC,
  MP4_PARSE_ENCRYPTION_SCHEME_TYPE_CBC1,
  MP4_PARSE_ENCRYPTION_SCHEME_TYPE_CENS,
  MP4_PARSE_ENCRYPTION_SCHEME_TYPE_CBCS,
} Mp4ParseEncryptionSchemeType;

/**
 * Rotation in the positive (that is, anticlockwise) direction
 * Visualized in terms of starting with (⥠) UPWARDS HARPOON WITH BARB LEFT FROM BAR
 * similar to a DIGIT ONE (1)
 */
typedef enum Mp4parseIrot {
  /**
   * ⥠ UPWARDS HARPOON WITH BARB LEFT FROM BAR
   */
  MP4PARSE_IROT_D0,
  /**
   * ⥞ LEFTWARDS HARPOON WITH BARB DOWN FROM BAR
   */
  MP4PARSE_IROT_D90,
  /**
   * ⥝ DOWNWARDS HARPOON WITH BARB RIGHT FROM BAR
   */
  MP4PARSE_IROT_D180,
  /**
   * ⥛  RIGHTWARDS HARPOON WITH BARB UP FROM BAR
   */
  MP4PARSE_IROT_D270,
} Mp4parseIrot;

/**
 * The axis about which the image is mirrored (opposite of flip)
 * Visualized in terms of starting with (⥠) UPWARDS HARPOON WITH BARB LEFT FROM BAR
 * similar to a DIGIT ONE (1)
 */
typedef enum Mp4parseImir {
  /**
   * top and bottom parts exchanged
   * ⥡ DOWNWARDS HARPOON WITH BARB LEFT FROM BAR
   */
  MP4PARSE_IMIR_TOP_BOTTOM,
  /**
   * left and right parts exchanged
   * ⥜ UPWARDS HARPOON WITH BARB RIGHT FROM BAR
   */
  MP4PARSE_IMIR_LEFT_RIGHT,
} Mp4parseImir;

typedef enum Mp4parseAvifLoopMode {
  MP4PARSE_AVIF_LOOP_MODE_NO_EDITS,
  MP4PARSE_AVIF_LOOP_MODE_LOOP_BY_COUNT,
  MP4PARSE_AVIF_LOOP_MODE_LOOP_INFINITELY,
} Mp4parseAvifLoopMode;

/**
 * The return value to the C API
 * Any detail that needs to be communicated to the caller must be encoded here
 * since the [`Error`] type's associated data is part of the FFI.
 */
typedef enum Mp4parseStatus {
  MP4PARSE_STATUS_OK = 0,
  MP4PARSE_STATUS_BAD_ARG = 1,
  MP4PARSE_STATUS_INVALID = 2,
  MP4PARSE_STATUS_UNSUPPORTED = 3,
  MP4PARSE_STATUS_EOF = 4,
  MP4PARSE_STATUS_IO = 5,
  MP4PARSE_STATUS_OOM = 6,
  MP4PARSE_STATUS_A1LX_ESSENTIAL,
  MP4PARSE_STATUS_A1OP_NO_ESSENTIAL,
  MP4PARSE_STATUS_ALAC_BAD_MAGIC_COOKIE_SIZE,
  MP4PARSE_STATUS_ALAC_FLAGS_NONZERO,
  MP4PARSE_STATUS_AV1C_MISSING,
  MP4PARSE_STATUS_BIT_READER_ERROR,
  MP4PARSE_STATUS_BOX_BAD_SIZE,
  MP4PARSE_STATUS_BOX_BAD_WIDE_SIZE,
  MP4PARSE_STATUS_CHECK_PARSER_STATE_ERR,
  MP4PARSE_STATUS_COLR_BAD_QUANTITY,
  MP4PARSE_STATUS_COLR_BAD_QUANTITY_BMFF,
  MP4PARSE_STATUS_COLR_BAD_SIZE,
  MP4PARSE_STATUS_COLR_BAD_TYPE,
  MP4PARSE_STATUS_COLR_RESERVED_NONZERO,
  MP4PARSE_STATUS_CONSTRUCTION_METHOD,
  MP4PARSE_STATUS_CTTS_BAD_SIZE,
  MP4PARSE_STATUS_CTTS_BAD_VERSION,
  MP4PARSE_STATUS_DFLA_BAD_METADATA_BLOCK_SIZE,
  MP4PARSE_STATUS_DFLA_FLAGS_NONZERO,
  MP4PARSE_STATUS_DFLA_MISSING_METADATA,
  MP4PARSE_STATUS_DFLA_STREAM_INFO_BAD_SIZE,
  MP4PARSE_STATUS_DFLA_STREAM_INFO_NOT_FIRST,
  MP4PARSE_STATUS_DOPS_CHANNEL_MAPPING_WRITE_ERR,
  MP4PARSE_STATUS_DOPS_OPUS_HEAD_WRITE_ERR,
  MP4PARSE_STATUS_ELST_BAD_VERSION,
  MP4PARSE_STATUS_ESDS_BAD_AUDIO_SAMPLE_ENTRY,
  MP4PARSE_STATUS_ESDS_BAD_DESCRIPTOR,
  MP4PARSE_STATUS_ESDS_DEC_SPECIFIC_INFO_TAG_QUANTITY,
  MP4PARSE_STATUS_FTYP_BAD_SIZE,
  MP4PARSE_STATUS_FTYP_NOT_FIRST,
  MP4PARSE_STATUS_HDLR_NAME_NO_NUL,
  MP4PARSE_STATUS_HDLR_NAME_NOT_UTF8,
  MP4PARSE_STATUS_HDLR_NOT_FIRST,
  MP4PARSE_STATUS_HDLR_PREDEFINED_NONZERO,
  MP4PARSE_STATUS_HDLR_RESERVED_NONZERO,
  MP4PARSE_STATUS_HDLR_TYPE_NOT_PICT,
  MP4PARSE_STATUS_HDLR_UNSUPPORTED_VERSION,
  MP4PARSE_STATUS_HDRL_BAD_QUANTITY,
  MP4PARSE_STATUS_IDAT_BAD_QUANTITY,
  MP4PARSE_STATUS_IDAT_MISSING,
  MP4PARSE_STATUS_IINF_BAD_CHILD,
  MP4PARSE_STATUS_IINF_BAD_QUANTITY,
  MP4PARSE_STATUS_ILOC_BAD_CONSTRUCTION_METHOD,
  MP4PARSE_STATUS_ILOC_BAD_EXTENT,
  MP4PARSE_STATUS_ILOC_BAD_EXTENT_COUNT,
  MP4PARSE_STATUS_ILOC_BAD_FIELD_SIZE,
  MP4PARSE_STATUS_ILOC_BAD_QUANTITY,
  MP4PARSE_STATUS_ILOC_BAD_SIZE,
  MP4PARSE_STATUS_ILOC_DUPLICATE_ITEM_ID,
  MP4PARSE_STATUS_ILOC_NOT_FOUND,
  MP4PARSE_STATUS_ILOC_OFFSET_OVERFLOW,
  MP4PARSE_STATUS_IMAGE_ITEM_TYPE,
  MP4PARSE_STATUS_INFE_FLAGS_NONZERO,
  MP4PARSE_STATUS_INVALID_UTF8,
  MP4PARSE_STATUS_IPCO_INDEX_OVERFLOW,
  MP4PARSE_STATUS_IPMA_BAD_INDEX,
  MP4PARSE_STATUS_IPMA_BAD_ITEM_ORDER,
  MP4PARSE_STATUS_IPMA_BAD_QUANTITY,
  MP4PARSE_STATUS_IPMA_BAD_VERSION,
  MP4PARSE_STATUS_IPMA_DUPLICATE_ITEM_ID,
  MP4PARSE_STATUS_IPMA_FLAGS_NONZERO,
  MP4PARSE_STATUS_IPMA_INDEX_ZERO_NO_ESSENTIAL,
  MP4PARSE_STATUS_IPMA_TOO_BIG,
  MP4PARSE_STATUS_IPMA_TOO_SMALL,
  MP4PARSE_STATUS_IPRP_BAD_CHILD,
  MP4PARSE_STATUS_IPRP_BAD_QUANTITY,
  MP4PARSE_STATUS_IPRP_CONFLICT,
  MP4PARSE_STATUS_IREF_BAD_QUANTITY,
  MP4PARSE_STATUS_IREF_RECURSION,
  MP4PARSE_STATUS_ISPE_MISSING,
  MP4PARSE_STATUS_ITEM_TYPE_MISSING,
  MP4PARSE_STATUS_LSEL_NO_ESSENTIAL,
  MP4PARSE_STATUS_MDHD_BAD_TIMESCALE,
  MP4PARSE_STATUS_MDHD_BAD_VERSION,
  MP4PARSE_STATUS_MEHD_BAD_VERSION,
  MP4PARSE_STATUS_META_BAD_QUANTITY,
  MP4PARSE_STATUS_MISSING_AVIF_OR_AVIS_BRAND,
  MP4PARSE_STATUS_MISSING_MIF1_BRAND,
  MP4PARSE_STATUS_MOOV_BAD_QUANTITY,
  MP4PARSE_STATUS_MOOV_MISSING,
  MP4PARSE_STATUS_MULTIPLE_ALPHA,
  MP4PARSE_STATUS_MVHD_BAD_TIMESCALE,
  MP4PARSE_STATUS_MVHD_BAD_VERSION,
  MP4PARSE_STATUS_NO_IMAGE,
  MP4PARSE_STATUS_PITM_BAD_QUANTITY,
  MP4PARSE_STATUS_PITM_MISSING,
  MP4PARSE_STATUS_PITM_NOT_FOUND,
  MP4PARSE_STATUS_PIXI_BAD_CHANNEL_COUNT,
  MP4PARSE_STATUS_PIXI_MISSING,
  MP4PARSE_STATUS_PSSH_SIZE_OVERFLOW,
  MP4PARSE_STATUS_READ_BUF_ERR,
  MP4PARSE_STATUS_SCHI_QUANTITY,
  MP4PARSE_STATUS_STSD_BAD_AUDIO_SAMPLE_ENTRY,
  MP4PARSE_STATUS_STSD_BAD_VIDEO_SAMPLE_ENTRY,
  MP4PARSE_STATUS_TKHD_BAD_VERSION,
  MP4PARSE_STATUS_TXFORM_BEFORE_ISPE,
  MP4PARSE_STATUS_TXFORM_NO_ESSENTIAL,
  MP4PARSE_STATUS_TXFORM_ORDER,
} Mp4parseStatus;

typedef enum Mp4parseFeature {
  MP4PARSE_FEATURE_A1LX,
  MP4PARSE_FEATURE_A1OP,
  MP4PARSE_FEATURE_AUXC,
  MP4PARSE_FEATURE_AV1C,
  MP4PARSE_FEATURE_AVIS,
  MP4PARSE_FEATURE_CLAP,
  MP4PARSE_FEATURE_COLR,
  MP4PARSE_FEATURE_GRID,
  MP4PARSE_FEATURE_IMIR,
  MP4PARSE_FEATURE_IPRO,
  MP4PARSE_FEATURE_IROT,
  MP4PARSE_FEATURE_ISPE,
  MP4PARSE_FEATURE_LSEL,
  MP4PARSE_FEATURE_PASP,
  MP4PARSE_FEATURE_PIXI,
} Mp4parseFeature;

typedef struct Mp4parseAvifParser Mp4parseAvifParser;

/**
 * Parser state for MP4 files, exposed to C callers via raw pointer.
 *
 * # Pointer stability
 *
 * Several C API functions return raw pointers into data cached on this
 * struct (e.g. sample descriptions, indice tables, PSSH data). Those
 * pointers remain valid for the lifetime of the parser, because each
 * getter populates its cache **at most once** per key and never replaces
 * or reallocates the cached entry afterward.
 *
 * If you add a new getter that hands a raw pointer to C:
 * - Store the backing data on this struct so it lives long enough.
 * - Return the existing cached entry when the same key is requested
 *   again; **never** unconditionally rebuild and re-insert, as the
 *   `insert` would drop the old value and invalidate the pointer C is
 *   still holding.
 * - Add a `repeated_*` regression test that calls the getter twice and
 *   asserts pointer equality.
 */
typedef struct Mp4parseParser Mp4parseParser;

typedef struct Mp4parseIo {
  intptr_t (*read)(uint8_t *buffer, uintptr_t size, void *userdata);
  void *userdata;
} Mp4parseIo;

#if defined(MP4PARSE_UNSTABLE_API)
/**
 * A zero-overhead wrapper around integer types for the sake of always
 * requiring checked arithmetic
 */
typedef int64_t CheckedInteger_i64;
#endif

typedef struct Mp4parseTrackInfo {
  enum Mp4parseTrackType track_type;
  uint32_t track_id;
  uint64_t duration;
  CheckedInteger_i64 media_time;
  uint32_t time_scale;
} Mp4parseTrackInfo;

#if defined(MP4PARSE_UNSTABLE_API)
/**
 * A zero-overhead wrapper around integer types for the sake of always
 * requiring checked arithmetic
 */
typedef uint64_t CheckedInteger_u64;
#endif

#if defined(MP4PARSE_UNSTABLE_API)
/**
 * Provides the following information about a sample in the source file:
 * sample data offset (start and end), composition time in microseconds
 * (start and end) and whether it is a sync sample
 */
typedef struct Mp4parseIndice {
  /**
   * The byte offset in the file where the indexed sample begins.
   */
  CheckedInteger_u64 start_offset;
  /**
   * The byte offset in the file where the indexed sample ends. This is
   * equivalent to `start_offset` + the length in bytes of the indexed
   * sample. Typically this will be the `start_offset` of the next sample
   * in the file.
   */
  CheckedInteger_u64 end_offset;
  /**
   * The time in ticks when the indexed sample should be displayed.
   * Analogous to the concept of presentation time stamp (pts).
   */
  CheckedInteger_i64 start_composition;
  /**
   * The time in ticks when the indexed sample should stop being
   * displayed. Typically this would be the `start_composition` time of the
   * next sample if samples were ordered by composition time.
   */
  CheckedInteger_i64 end_composition;
  /**
   * The time in ticks that the indexed sample should be decoded at.
   * Analogous to the concept of decode time stamp (dts).
   */
  CheckedInteger_i64 start_decode;
  /**
   * Set if the indexed sample is a sync sample. The meaning of sync is
   * somewhat codec specific, but essentially amounts to if the sample is a
   * key frame.
   */
  bool sync;
} Mp4parseIndice;
#endif

typedef struct Mp4parseByteData {
  uintptr_t length;
  const uint8_t *data;
  const struct Mp4parseIndice *indices;
} Mp4parseByteData;

enum OptionalFourCc_Tag
#if defined(__cplusplus) || __STDC_VERSION__ >= 202311L
  : uint8_t
#endif // defined(__cplusplus) || __STDC_VERSION__ >= 202311L
 {
  OPTIONAL_FOUR_CC_NONE,
  OPTIONAL_FOUR_CC_SOME,
};
#ifndef __cplusplus
#if __STDC_VERSION__ >= 202311L
typedef enum OptionalFourCc_Tag OptionalFourCc_Tag;
#else
typedef uint8_t OptionalFourCc_Tag;
#endif // __STDC_VERSION__ >= 202311L
#endif // __cplusplus

typedef union OptionalFourCc {
  OptionalFourCc_Tag tag;
  struct {
    OptionalFourCc_Tag some_tag;
    uint8_t some[4];
  };
} OptionalFourCc;

typedef struct Mp4parseSinfInfo {
  union OptionalFourCc original_format;
  enum Mp4ParseEncryptionSchemeType scheme_type;
  uint8_t is_encrypted;
  uint8_t iv_size;
  struct Mp4parseByteData kid;
  uint8_t crypt_byte_block;
  uint8_t skip_byte_block;
  struct Mp4parseByteData constant_iv;
} Mp4parseSinfInfo;

typedef struct Mp4parseTrackAudioSampleInfo {
  enum Mp4parseCodec codec_type;
  uint16_t channels;
  uint16_t bit_depth;
  /**
   * Effective sample rate after applying codec-specific configuration.
   * This may differ from the raw ISOBMFF `AudioSampleEntry` value.
   */
  uint32_t sample_rate;
  uint16_t profile;
  uint16_t extended_profile;
  struct Mp4parseByteData codec_specific_config;
  struct Mp4parseByteData extra_data;
  struct Mp4parseSinfInfo protected_data;
} Mp4parseTrackAudioSampleInfo;

typedef struct Mp4parseTrackAudioInfo {
  uint32_t sample_info_count;
  const struct Mp4parseTrackAudioSampleInfo *sample_info;
} Mp4parseTrackAudioInfo;

/**
 * Mastering display colour volume from an `mdcv` box (ISO 14496-12).
 * Primary indices are R\[0\], G\[1\], B\[2\]. Divide chromaticity values by 50000.0
 * and luminance values by 10000.0 to obtain physical units (chromaticity, cd/m²).
 */
typedef struct Mp4parseMasteringDisplayColourVolume {
  uint16_t display_primaries_x[3];
  uint16_t display_primaries_y[3];
  uint16_t white_point_x;
  uint16_t white_point_y;
  /**
   * In units of 0.0001 cd/m²
   */
  uint32_t max_display_mastering_luminance;
  /**
   * In units of 0.0001 cd/m²
   */
  uint32_t min_display_mastering_luminance;
} Mp4parseMasteringDisplayColourVolume;

/**
 * Content light level from a `clli` box (ISO 14496-12).
 */
typedef struct Mp4parseContentLightLevel {
  /**
   * Maximum content light level in cd/m²
   */
  uint16_t max_content_light_level;
  /**
   * Maximum picture average light level in cd/m²
   */
  uint16_t max_pic_average_light_level;
} Mp4parseContentLightLevel;

typedef struct Mp4parseTrackVideoSampleInfo {
  enum Mp4parseCodec codec_type;
  uint16_t image_width;
  uint16_t image_height;
  struct Mp4parseByteData extra_data;
  struct Mp4parseSinfInfo protected_data;
  /**
   * True when a `colr` box with `colour_type = 'nclx'` was present. When false,
   * the CICP fields below are all zero and must not be interpreted.
   */
  bool has_colour_info;
  /**
   * CICP colour primaries (ISO 23091-2 § 8.1). Valid only when `has_colour_info`.
   */
  uint8_t colour_primaries;
  /**
   * CICP transfer characteristics (ISO 23091-2 § 8.2). Valid only when `has_colour_info`.
   */
  uint8_t transfer_characteristics;
  /**
   * CICP matrix coefficients (ISO 23091-2 § 8.3). Valid only when `has_colour_info`.
   * Note: value 0 is a valid CICP value (Identity/GBR), not an absence indicator.
   */
  uint8_t matrix_coefficients;
  /**
   * Full range flag from the colr nclx box. Valid only when `has_colour_info`.
   */
  bool full_range_flag;
  /**
   * True when an `mdcv` box was present. When false, `mastering_display` must not be read.
   */
  bool has_mastering_display;
  struct Mp4parseMasteringDisplayColourVolume mastering_display;
  /**
   * True when a `clli` box was present. When false, `content_light_level` must not be read.
   */
  bool has_content_light_level;
  struct Mp4parseContentLightLevel content_light_level;
} Mp4parseTrackVideoSampleInfo;

typedef struct Mp4parseTrackVideoInfo {
  uint32_t display_width;
  uint32_t display_height;
  uint16_t rotation;
  uint32_t sample_info_count;
  const struct Mp4parseTrackVideoSampleInfo *sample_info;
  float pixel_aspect_ratio;
} Mp4parseTrackVideoInfo;

typedef struct Mp4parseImageSpatialExtents {
  uint32_t image_width;
  uint32_t image_height;
} Mp4parseImageSpatialExtents;

/**
 * Despite [Rec. ITU-T H.273] (12/2016) defining the CICP fields as having a
 * range of 0-255, and only a small fraction of those values being used,
 * ISOBMFF (ISO 14496-12:2020) § 12.1.5 defines them as 16-bit values in the
 * `colr` box. Since we have no use for the additional range, and it would
 * complicate matters later, we fallibly convert before storing the input.
 *
 * [Rec. ITU-T H.273]: https://www.itu.int/rec/T-REC-H.273-201612-I/en
 */
typedef struct Mp4parseNclxColourInformation {
  uint8_t colour_primaries;
  uint8_t transfer_characteristics;
  uint8_t matrix_coefficients;
  bool full_range_flag;
} Mp4parseNclxColourInformation;

typedef struct PixelAspectRatio {
  uint32_t h_spacing;
  uint32_t v_spacing;
} PixelAspectRatio;

typedef struct Mp4parseAvifInfo {
  bool premultiplied_alpha;
  uint8_t major_brand[4];
  uint32_t unsupported_features_bitfield;
  /**
   * The size of the image; should never be null unless using permissive parsing
   */
  const struct Mp4parseImageSpatialExtents *spatial_extents;
  const struct Mp4parseNclxColourInformation *nclx_colour_information;
  struct Mp4parseByteData icc_colour_information;
  enum Mp4parseIrot image_rotation;
  const enum Mp4parseImir *image_mirror;
  const struct PixelAspectRatio *pixel_aspect_ratio;
  /**
   * Whether there is a `pitm` reference to the color image present.
   */
  bool has_primary_item;
  /**
   * Bit depth for the item referenced by `pitm`, or 0 if values are inconsistent.
   */
  uint8_t primary_item_bit_depth;
  /**
   * Whether there is an `auxl` reference to the `pitm`-accompanying
   * alpha image present.
   */
  bool has_alpha_item;
  /**
   * Bit depth for the alpha item used by the `pitm`, or 0 if values are inconsistent.
   */
  uint8_t alpha_item_bit_depth;
  /**
   * Whether there is a sequence. Can be true with no primary image.
   */
  bool has_sequence;
  /**
   * Indicates whether the EditListBox requests that the image be looped.
   */
  enum Mp4parseAvifLoopMode loop_mode;
  /**
   * Number of times to loop the animation during playback.
   *
   * The duration of the animation specified in `elst` must be looped to fill the
   * duration of the color track. If the resulting loop count is not an integer,
   * then it will be ceiled to play past and fill the entire track's duration.
   */
  uint64_t loop_count;
  /**
   * The color track's ID, which must be valid if has_sequence is true.
   */
  uint32_t color_track_id;
  uint8_t color_track_bit_depth;
  /**
   * The track ID of the alpha track, will be 0 if no alpha track is present.
   */
  uint32_t alpha_track_id;
  uint8_t alpha_track_bit_depth;
} Mp4parseAvifInfo;

typedef struct Mp4parseAvifImage {
  struct Mp4parseByteData primary_image;
  /**
   * If no alpha item exists, members' `.length` will be 0 and `.data` will be null
   */
  struct Mp4parseByteData alpha_image;
} Mp4parseAvifImage;

typedef struct Mp4parseFragmentInfo {
  uint64_t fragment_duration;
  uint64_t time_scale;
} Mp4parseFragmentInfo;

typedef struct Mp4parsePsshInfo {
  struct Mp4parseByteData data;
} Mp4parsePsshInfo;

#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

/**
 * Allocate an `Mp4parseParser*` to read from the supplied `Mp4parseIo` and
 * parse the content from the `Mp4parseIo` argument until EOF or error.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the `io` and `parser_out`
 * pointers given to it. The caller should ensure that the `Mp4ParseIo`
 * struct passed in is a valid pointer. The caller should also ensure the
 * members of io are valid: the `read` function should be sanely implemented,
 * and the `userdata` pointer should be valid. The `parser_out` should be a
 * valid pointer to a location containing a null pointer. Upon successful
 * return (`Mp4parseStatus::Ok`), that location will contain the address of
 * an `Mp4parseParser` allocated by this function.
 *
 * To avoid leaking memory, any successful return of this function must be
 * paired with a call to `mp4parse_free`. In the event of error, no memory
 * will be allocated and `mp4parse_free` must *not* be called.
 */
Mp4parseStatus mp4parse_new(const struct Mp4parseIo *io, struct Mp4parseParser **parser_out);

/**
 * Allocate an `Mp4parseAvifParser*` to read from the supplied `Mp4parseIo`.
 *
 * See mp4parse_new; this function is identical except that it allocates an
 * `Mp4parseAvifParser`, which (when successful) must be paired with a call
 * to mp4parse_avif_free.
 *
 * # Safety
 *
 * Same as mp4parse_new.
 */
Mp4parseStatus mp4parse_avif_new(const struct Mp4parseIo *io,
                                 enum Mp4parseStrictness strictness,
                                 struct Mp4parseAvifParser **parser_out);

/**
 * Free an `Mp4parseParser*` allocated by `mp4parse_new()`.
 *
 * # Safety
 *
 * This function is unsafe because it creates a box from a raw pointer.
 * Callers should ensure that the parser pointer points to a valid
 * `Mp4parseParser` created by `mp4parse_new`.
 */
void mp4parse_free(struct Mp4parseParser *parser);

/**
 * Free an `Mp4parseAvifParser*` allocated by `mp4parse_avif_new()`.
 *
 * # Safety
 *
 * This function is unsafe because it creates a box from a raw pointer.
 * Callers should ensure that the parser pointer points to a valid
 * `Mp4parseAvifParser` created by `mp4parse_avif_new`.
 */
void mp4parse_avif_free(struct Mp4parseAvifParser *parser);

/**
 * Return the number of tracks parsed by previous `mp4parse_read()` call.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences both the parser and count
 * raw pointers passed into it. Callers should ensure the parser pointer
 * points to a valid `Mp4parseParser`, and that the count pointer points an
 * appropriate memory location to have a `u32` written to.
 */
Mp4parseStatus mp4parse_get_track_count(const struct Mp4parseParser *parser, uint32_t *count);

/**
 * Fill the supplied `Mp4parseTrackInfo` with metadata for `track`.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and info raw
 * pointers passed to it. Callers should ensure the parser pointer points to a
 * valid `Mp4parseParser` and that the info pointer points to a valid
 * `Mp4parseTrackInfo`.
 */
Mp4parseStatus mp4parse_get_track_info(struct Mp4parseParser *parser,
                                       uint32_t track_index,
                                       struct Mp4parseTrackInfo *info);

/**
 * Fill the supplied `Mp4parseTrackAudioInfo` with metadata for `track`.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and info raw
 * pointers passed to it. Callers should ensure the parser pointer points to a
 * valid `Mp4parseParser` and that the info pointer points to a valid
 * `Mp4parseTrackAudioInfo`.
 */
Mp4parseStatus mp4parse_get_track_audio_info(struct Mp4parseParser *parser,
                                             uint32_t track_index,
                                             struct Mp4parseTrackAudioInfo *info);

/**
 * Fill the supplied `Mp4parseTrackVideoInfo` with metadata for `track`.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and info raw
 * pointers passed to it. Callers should ensure the parser pointer points to a
 * valid `Mp4parseParser` and that the info pointer points to a valid
 * `Mp4parseTrackVideoInfo`.
 */
Mp4parseStatus mp4parse_get_track_video_info(struct Mp4parseParser *parser,
                                             uint32_t track_index,
                                             struct Mp4parseTrackVideoInfo *info);

/**
 * Return a struct containing meta information read by previous
 * `mp4parse_avif_new()` call.
 *
 * `color_track_id`and `alpha_track_id` will be 0 if has_sequence is false.
 * `alpha_track_id` will be 0 if no alpha aux track is present.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences both the parser and
 * avif_info raw pointers passed into it. Callers should ensure the parser
 * pointer points to a valid `Mp4parseAvifParser`, and that the avif_info
 * pointer points to a valid `Mp4parseAvifInfo`.
 */
Mp4parseStatus mp4parse_avif_get_info(const struct Mp4parseAvifParser *parser,
                                      struct Mp4parseAvifInfo *avif_info);

/**
 * Return a pointer to the primary item parsed by previous `mp4parse_avif_new()` call.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences both the parser and
 * avif_image raw pointers passed into it. Callers should ensure the parser
 * pointer points to a valid `Mp4parseAvifParser`, and that the avif_image
 * pointer points to a valid `Mp4parseAvifImage`. If there was not a previous
 * successful call to `mp4parse_avif_read()`, no guarantees are made as to
 * the state of `avif_image`. If `avif_image.alpha_image.coded_data` is set to
 * a positive `length` and non-null `data`, then the `avif_image` contains a
 * valid alpha channel data. Otherwise, the image is opaque.
 */
Mp4parseStatus mp4parse_avif_get_image(const struct Mp4parseAvifParser *parser,
                                       struct Mp4parseAvifImage *avif_image);

/**
 * Fill the supplied `Mp4parseByteData` with index information from `track`.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and indices
 * raw pointers passed to it. Callers should ensure the parser pointer points
 * to a valid `Mp4parseParser` and that the indices pointer points to a valid
 * `Mp4parseByteData`.
 */
Mp4parseStatus mp4parse_get_indice_table(struct Mp4parseParser *parser,
                                         uint32_t track_id,
                                         struct Mp4parseByteData *indices);

/**
 * Fill the supplied `Mp4parseByteData` with index information from `track`.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences both the parser and
 * indices raw pointers passed to it. Callers should ensure the parser
 * points to a valid `Mp4parseAvifParser` and indices points to a valid
 * `Mp4parseByteData`.
 */
Mp4parseStatus mp4parse_avif_get_indice_table(struct Mp4parseAvifParser *parser,
                                              uint32_t track_id,
                                              struct Mp4parseByteData *indices,
                                              uint64_t *timescale);

/**
 * Fill the supplied `Mp4parseFragmentInfo` with metadata from fragmented file.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and
 * info raw pointers passed to it. Callers should ensure the parser
 * pointer points to a valid `Mp4parseParser` and that the info pointer points
 * to a valid `Mp4parseFragmentInfo`.
 */
Mp4parseStatus mp4parse_get_fragment_info(struct Mp4parseParser *parser,
                                          struct Mp4parseFragmentInfo *info);

/**
 * Determine if an mp4 file is fragmented. A fragmented file needs mvex table
 * and contains no data in stts, stsc, and stco boxes.
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and
 * fragmented raw pointers passed to it. Callers should ensure the parser
 * pointer points to a valid `Mp4parseParser` and that the fragmented pointer
 * points to an appropriate memory location to have a `u8` written to.
 */
Mp4parseStatus mp4parse_is_fragmented(struct Mp4parseParser *parser,
                                      uint32_t track_id,
                                      uint8_t *fragmented);

/**
 * Get 'pssh' system id and 'pssh' box content for eme playback.
 *
 * The data format of the `info` struct passed to gecko is:
 *
 * - system id (16 byte uuid)
 * - pssh box size (32-bit native endian)
 * - pssh box content (including header)
 *
 * # Safety
 *
 * This function is unsafe because it dereferences the the parser and
 * info raw pointers passed to it. Callers should ensure the parser
 * pointer points to a valid `Mp4parseParser` and that the fragmented pointer
 * points to a valid `Mp4parsePsshInfo`.
 */
Mp4parseStatus mp4parse_get_pssh_info(struct Mp4parseParser *parser, struct Mp4parsePsshInfo *info);

#ifdef __cplusplus
}  // extern "C"
#endif  // __cplusplus
