 uniform mat4 uTransform;
    in vec2 aPosition;
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
bool yuv_format_is_biplanar(int format) {
    return format == 0 || format == 1 ||
           format == 2 || format == 3;
}
const mat3 RgbFromYuv_Rec601 = mat3(
  1.00000, 1.00000, 1.00000,
  0.00000,-0.17207, 0.88600,
  0.70100,-0.35707, 0.00000
);
const mat3 RgbFromYuv_Rec709 = mat3(
  1.00000, 1.00000, 1.00000,
  0.00000,-0.09366, 0.92780,
  0.78740,-0.23406, 0.00000
);
const mat3 RgbFromYuv_Rec2020 = mat3(
  1.00000, 1.00000, 1.00000,
  0.00000,-0.08228, 0.94070,
  0.73730,-0.28568, 0.00000
);
const mat3 RgbFromYuv_GbrIdentity = mat3(
    0.0 , 1.0, 0.0,
    0.0 , 0.0, 1.0,
    1.0 , 0.0, 0.0
);
struct YuvPrimitive {
    int channel_bit_depth;
    int color_space;
    int yuv_format;
};
struct YuvColorSamplingInfo {
    mat3 rgb_from_yuv;
    vec4 packed_zero_one_vals;
};
struct YuvColorMatrixInfo {
    vec3 ycbcr_bias;
    mat3 rgb_from_debiased_ycbrc;
};
bool yuv_format_is_msb_aligned(int format) {
    return format == 1 || format == 3;
}
vec4 yuv_channel_zero_one_identity(int bit_depth, float channel_max) {
    float all_ones_normalized = float((1 << bit_depth) - 1) / channel_max;
    return vec4(0.0, 0.0, all_ones_normalized, all_ones_normalized);
}
vec4 yuv_channel_zero_one_narrow_range(int bit_depth, float channel_max) {
    ivec4 zero_one_ints = ivec4(16, 128, 235, 240) << (bit_depth - 8);
    return vec4(zero_one_ints) / channel_max;
}
vec4 yuv_channel_zero_one_full_range(int bit_depth, float channel_max) {
    vec4 narrow = yuv_channel_zero_one_narrow_range(bit_depth, channel_max);
    vec4 identity = yuv_channel_zero_one_identity(bit_depth, channel_max);
    return vec4(0.0, narrow.y, identity.z, identity.w);
}
YuvColorSamplingInfo get_yuv_color_info(YuvPrimitive prim) {
    float channel_max = 255.0;
    if (prim.channel_bit_depth > 8) {
        if (yuv_format_is_msb_aligned(prim.yuv_format)) {
            channel_max = float((1 << prim.channel_bit_depth) - 1);
        } else {
            channel_max = 65535.0;
        }
    }
    if (prim.color_space == 0) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec601,
                yuv_channel_zero_one_narrow_range(prim.channel_bit_depth, channel_max));
    } else if (prim.color_space == 1) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec601,
                yuv_channel_zero_one_full_range(prim.channel_bit_depth, channel_max));
    } else if (prim.color_space == 2) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec709,
                yuv_channel_zero_one_narrow_range(prim.channel_bit_depth, channel_max));
    } else if (prim.color_space == 3) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec709,
                yuv_channel_zero_one_full_range(prim.channel_bit_depth, channel_max));
    } else if (prim.color_space == 4) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec2020,
                yuv_channel_zero_one_narrow_range(prim.channel_bit_depth, channel_max));
    } else if (prim.color_space == 5) {
        return YuvColorSamplingInfo(RgbFromYuv_Rec2020,
                yuv_channel_zero_one_full_range(prim.channel_bit_depth, channel_max));
    } else {
        return YuvColorSamplingInfo(RgbFromYuv_GbrIdentity,
                yuv_channel_zero_one_identity(prim.channel_bit_depth, channel_max));
    }
}
YuvColorMatrixInfo get_rgb_from_ycbcr_info(YuvPrimitive prim) {
    YuvColorSamplingInfo info = get_yuv_color_info(prim);
    vec2 zero = info.packed_zero_one_vals.xy;
    vec2 one = info.packed_zero_one_vals.zw;
    vec2 scale = 1.0 / (one - zero);
    YuvColorMatrixInfo mat_info;
    mat_info.ycbcr_bias = zero.xyy;
    mat3 yuv_from_debiased_ycbcr = mat3(scale.x, 0.0, 0.0,
                                            0.0, scale.y, 0.0,
                                            0.0, 0.0, scale.y);
    mat_info.rgb_from_debiased_ycbrc = info.rgb_from_yuv * yuv_from_debiased_ycbcr;
    return mat_info;
}
void write_uv_rect(
    vec2 uv0,
    vec2 uv1,
    vec2 f,
    vec2 texture_size,
    out vec2 uv,
    out vec4 uv_bounds
) {
    uv = mix(uv0, uv1, f);
    uv_bounds = vec4(uv0 + vec2(0.5), uv1 - vec2(0.5));
        uv /= texture_size;
        uv_bounds /= texture_size.xyxy;
}
out highp vec2 vNormalizedDevicePos;
flat out highp vec2 vRoundedClipParams;
flat out highp vec4 vRoundedClipRadii;
flat out highp vec3 vYcbcrBias;
flat out highp mat3 vRgbFromDebiasedYcbcr;
flat out mediump ivec2 vYuvFormat;
flat out mediump int vRescaleFactor;
out highp vec2 vUV_y;
out highp vec2 vUV_u;
out highp vec2 vUV_v;
flat out highp vec4 vUVBounds_y;
flat out highp vec4 vUVBounds_u;
flat out highp vec4 vUVBounds_v;
flat in vec4 aDeviceRect;
flat in vec4 aDeviceClipRect;
flat in vec4 aColor;
flat in vec4 aParams;
flat in vec2 aFlip;
flat in vec4 aDeviceRoundedClipRect;
flat in vec4 aDeviceRoundedClipRadii;
flat in vec4 aUvRect0;
flat in vec4 aUvRect1;
flat in vec4 aUvRect2;
YuvPrimitive fetch_yuv_primitive() {
    int color_space = int(aParams.y);
    int yuv_format = int(aParams.z);
    int channel_bit_depth = int(aParams.w);
    return YuvPrimitive(channel_bit_depth, color_space, yuv_format);
}
void main(void) {
    vec4 device_rect = mix(aDeviceRect.xyzw, aDeviceRect.zwxy, aFlip.xyxy);
    vec2 device_pos = mix(device_rect.xy, device_rect.zw, aPosition.xy);
    vec2 clipped_device_pos = clamp(device_pos, aDeviceClipRect.xy, aDeviceClipRect.zw);
    vec2 half_clip_box_size = 0.5 * (aDeviceRoundedClipRect.zw - aDeviceRoundedClipRect.xy);
    vNormalizedDevicePos = aDeviceRoundedClipRect.xy + half_clip_box_size - clipped_device_pos;
    vRoundedClipParams = half_clip_box_size;
    vRoundedClipRadii = aDeviceRoundedClipRadii;
    vec2 uv = (clipped_device_pos - device_rect.xy) / (device_rect.zw - device_rect.xy);
    YuvPrimitive prim = fetch_yuv_primitive();
    vRescaleFactor = 0;
    if (prim.channel_bit_depth > 8 && !yuv_format_is_msb_aligned(prim.yuv_format)) {
        vRescaleFactor = 16 - prim.channel_bit_depth;
    }
    YuvColorMatrixInfo mat_info = get_rgb_from_ycbcr_info(prim);
    vYcbcrBias = mat_info.ycbcr_bias;
    vRgbFromDebiasedYcbcr = mat_info.rgb_from_debiased_ycbrc;
    vYuvFormat.x = prim.yuv_format;
    write_uv_rect(
        aUvRect0.xy,
        aUvRect0.zw,
        uv,
        vec2(textureSize(sColor0, 0).xy),
        vUV_y,
        vUVBounds_y
    );
    write_uv_rect(
        aUvRect1.xy,
        aUvRect1.zw,
        uv,
        vec2(textureSize(sColor1, 0).xy),
        vUV_u,
        vUVBounds_u
    );
    write_uv_rect(
        aUvRect2.xy,
        aUvRect2.zw,
        uv,
        vec2(textureSize(sColor2, 0).xy),
        vUV_v,
        vUVBounds_v
    );
    gl_Position = uTransform * vec4(clipped_device_pos, 0.0, 1.0);
}
