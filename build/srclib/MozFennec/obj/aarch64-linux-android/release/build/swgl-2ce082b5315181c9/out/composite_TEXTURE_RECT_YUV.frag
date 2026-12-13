 precision highp float;
        out vec4 oFragColor;
    void write_output(vec4 color) {
        oFragColor = color;
    }
    float distance_to_line(vec2 p0, vec2 perp_dir, vec2 p) {
        vec2 dir_to_p0 = p0 - p;
        return dot(normalize(perp_dir), dir_to_p0);
    }
    vec2 compute_aa_range_xy(vec2 position) {
        return fwidth(position);
    }
    float compute_aa_range(vec2 position) {
            return recip(fwidth(position).x);
    }
    float distance_aa_xy(vec2 aa_range, vec2 signed_distance) {
            vec2 dist = signed_distance * recip(aa_range.x);
        return clamp(0.5 - max(dist.x, dist.y), 0.0, 1.0);
    }
    float distance_aa(float aa_range, float signed_distance) {
        float dist = signed_distance * aa_range;
        return clamp(0.5 - dist, 0.0, 1.0);
    }
uniform sampler2DRect sColor0;
uniform sampler2DRect sColor1;
uniform sampler2DRect sColor2;
bool yuv_format_is_biplanar(int format) {
    return format == 0 || format == 1 ||
           format == 2 || format == 3;
}
vec4 sample_yuv(
    int format,
    highp vec3 ycbcr_bias,
    highp mat3 rgb_from_debiased_ycbrc,
    vec2 in_uv_y,
    vec2 in_uv_u,
    vec2 in_uv_v,
    vec4 uv_bounds_y,
    vec4 uv_bounds_u,
    vec4 uv_bounds_v
) {
    highp vec3 ycbcr_sample;
    if (format == 4) {
        vec2 uv_y = clamp(in_uv_y, uv_bounds_y.xy, uv_bounds_y.zw);
        vec2 uv_u = clamp(in_uv_u, uv_bounds_u.xy, uv_bounds_u.zw);
        vec2 uv_v = clamp(in_uv_v, uv_bounds_v.xy, uv_bounds_v.zw);
        ycbcr_sample.x = texture(sColor0, uv_y.xy).r;
        ycbcr_sample.y = texture(sColor1, uv_u.xy).r;
        ycbcr_sample.z = texture(sColor2, uv_v.xy).r;
    } else if (yuv_format_is_biplanar(format)) {
        vec2 uv_y = clamp(in_uv_y, uv_bounds_y.xy, uv_bounds_y.zw);
        vec2 uv_uv = clamp(in_uv_u, uv_bounds_u.xy, uv_bounds_u.zw);
        ycbcr_sample.x = texture(sColor0, uv_y.xy).r;
        ycbcr_sample.yz = texture(sColor1, uv_uv.xy).rg;
    } else if (format == 5) {
        vec2 uv_y = clamp(in_uv_y, uv_bounds_y.xy, uv_bounds_y.zw);
        ycbcr_sample = texture(sColor0, uv_y.xy).gbr;
    } else {
        ycbcr_sample = vec3(0.0);
    }
    highp vec3 rgb = rgb_from_debiased_ycbrc * (ycbcr_sample - ycbcr_bias);
    return vec4(rgb, 1.0);
}
in highp vec2 vNormalizedDevicePos;
flat in highp vec2 vRoundedClipParams;
flat in highp vec4 vRoundedClipRadii;
flat in highp vec3 vYcbcrBias;
flat in highp mat3 vRgbFromDebiasedYcbcr;
flat in mediump ivec2 vYuvFormat;
flat in mediump int vRescaleFactor;
in highp vec2 vUV_y;
in highp vec2 vUV_u;
in highp vec2 vUV_v;
flat in highp vec4 vUVBounds_y;
flat in highp vec4 vUVBounds_u;
flat in highp vec4 vUVBounds_v;
float sd_round_box(in vec2 pos, in vec2 half_box_size, in vec4 radii) {
    radii.xy = (pos.x > 0.0) ? radii.xy : radii.zw;
    radii.x = (pos.y > 0.0) ? radii.x : radii.y;
    vec2 q = abs(pos) - half_box_size + radii.x;
    return min(max(q.x, q.y), 0.0) + length(max(q, 0.0)) - radii.x;
}
void main(void) {
    vec4 color = sample_yuv(
        vYuvFormat.x,
        vYcbcrBias,
        vRgbFromDebiasedYcbcr,
        vUV_y,
        vUV_u,
        vUV_v,
        vUVBounds_y,
        vUVBounds_u,
        vUVBounds_v
    );
    float aa_range = compute_aa_range(vNormalizedDevicePos);
    float dist = sd_round_box(
        vNormalizedDevicePos,
        vRoundedClipParams,
        vRoundedClipRadii
    );
    float clip_alpha = distance_aa(aa_range, dist);
    color *= clip_alpha;
    write_output(color);
}
void swgl_drawSpanRGBA8() {
    if (any(greaterThan(vRoundedClipRadii, vec4(0.0)))) {
        return;
    }
    if (vYuvFormat.x == 4) {
        swgl_commitTextureLinearYUV(sColor0, vUV_y, vUVBounds_y,
                                    sColor1, vUV_u, vUVBounds_u,
                                    sColor2, vUV_v, vUVBounds_v,
                                    vYcbcrBias,
                                    vRgbFromDebiasedYcbcr,
                                    vRescaleFactor);
    } else if (yuv_format_is_biplanar(vYuvFormat.x)) {
        swgl_commitTextureLinearYUV(sColor0, vUV_y, vUVBounds_y,
                                    sColor1, vUV_u, vUVBounds_u,
                                    vYcbcrBias,
                                    vRgbFromDebiasedYcbcr,
                                    vRescaleFactor);
    } else if (vYuvFormat.x == 5) {
        swgl_commitTextureLinearYUV(sColor0, vUV_y, vUVBounds_y,
                                    vYcbcrBias,
                                    vRgbFromDebiasedYcbcr,
                                    vRescaleFactor);
    }
}
