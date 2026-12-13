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
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
struct RectWithSize {
    vec2 p0;
    vec2 size;
};
struct RectWithEndpoint {
    vec2 p0;
    vec2 p1;
};
float point_inside_rect(vec2 p, vec2 p0, vec2 p1) {
    vec2 s = step(p0, p) - step(p1, p);
    return s.x * s.y;
}
vec2 signed_distance_rect_xy(vec2 pos, vec2 p0, vec2 p1) {
    return max(p0 - pos, pos - p1);
}
float signed_distance_rect(vec2 pos, vec2 p0, vec2 p1) {
    vec2 d = signed_distance_rect_xy(pos, p0, p1);
    return max(d.x, d.y);
}
vec2 rect_clamp(RectWithEndpoint rect, vec2 pt) {
    return clamp(pt, rect.p0, rect.p1);
}
vec2 rect_size(RectWithEndpoint rect) {
    return rect.p1 - rect.p0;
}
vec2 rect_repeat(vec2 p, vec2 p0, vec2 p1) {
    vec2 r = p - p0;
    vec2 s = p1 - p0;
    vec2 is = 1.0 / max(s, vec2(0.000001));
    return p0 + s * fract(is * r);
}
flat in highp vec4 vTransformBounds;
bool has_valid_transform_bounds() {
    return vTransformBounds.w < 1.0e15;
}
float rectangle_aa_fragment(vec2 local_pos) {
    vec2 d = signed_distance_rect_xy(
        local_pos,
        vTransformBounds.xy,
        vTransformBounds.zw
    );
    vec2 aa_range = compute_aa_range_xy(local_pos);
    return distance_aa_xy(aa_range, d);
}
float rectangle_aa_rough_fragment(vec2 local_pos) {
    return point_inside_rect(
        local_pos,
        vTransformBounds.xy,
        vTransformBounds.zw
    );
}
uniform sampler2D sGpuBufferF;
uniform isampler2D sGpuBufferI;
ivec2 get_gpu_buffer_uv( int address) {
    return ivec2(uint(address) % 1024U,
                 uint(address) / 1024U);
}
vec4[2] fetch_from_gpu_buffer_2f_direct(ivec2 uv) {
    return vec4[2](
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(0, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(1, 0))
    );
}
vec4[3] fetch_from_gpu_buffer_3f_direct(ivec2 uv) {
    return vec4[3](
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(0, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(1, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(2, 0))
    );
}
vec4[4] fetch_from_gpu_buffer_4f_direct(ivec2 uv) {
    return vec4[4](
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(0, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(1, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(2, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(3, 0))
    );
}
vec4[5] fetch_from_gpu_buffer_5f_direct(ivec2 uv) {
    return vec4[5](
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(0, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(1, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(2, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(3, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(4, 0))
    );
}
vec4[6] fetch_from_gpu_buffer_6f_direct(ivec2 uv) {
    return vec4[6](
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(0, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(1, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(2, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(3, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(4, 0)),
        texelFetchOffset(sGpuBufferF, uv, 0, ivec2(5, 0))
    );
}
vec4 fetch_from_gpu_buffer_1f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return texelFetch(sGpuBufferF, uv, 0);
}
vec4[2] fetch_from_gpu_buffer_2f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_2f_direct(uv);
}
vec4[3] fetch_from_gpu_buffer_3f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_3f_direct(uv);
}
vec4[4] fetch_from_gpu_buffer_4f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_4f_direct(uv);
}
vec4[5] fetch_from_gpu_buffer_5f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_5f_direct(uv);
}
vec4[6] fetch_from_gpu_buffer_6f( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_6f_direct(uv);
}
vec4 fetch_from_gpu_buffer_1f_direct(ivec2 uv) {
    return texelFetch(sGpuBufferF, uv, 0);
}
ivec4 fetch_from_gpu_buffer_1i( int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return texelFetch(sGpuBufferI, uv, 0);
}
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
flat in highp vec4 v_rounded_clip;
flat in highp vec2 v_rounded_clip_radius;
vec4 pattern_fragment(vec4 base_color);
bool rounded_clip_is_enabled() {
    return v_rounded_clip_radius.y != 0.0;
}
float rounded_clip_fragment() {
    float radius = v_rounded_clip_radius.x;
    vec2 q = abs(gl_FragCoord.xy - v_rounded_clip.xy) - v_rounded_clip.zw;
    float dist = min(max(q.x, q.y), 0.0) + length(max(q, 0.0)) - radius;
    return distance_aa(1.0, dist);
}
float antialiasing_fragment() {
    float alpha = 1.0;
    return alpha;
}
void main() {
    vec4 base_color = v_color;
    base_color *= antialiasing_fragment();
    vec4 output_color = pattern_fragment(base_color);
    if (rounded_clip_is_enabled()) {
        output_color *= rounded_clip_fragment();
    }
    if (v_flags.z != 0) {
        output_color = output_color.rrrr;
    }
    oFragColor = output_color;
}
in highp vec2 v_uv;
flat in highp vec4 v_uv_sample_bounds;
flat in highp vec4 v_uv_bounds;
flat in highp vec4 v_repetitions_and_spacing_threshold;
vec4 pattern_fragment(vec4 color) {
    vec2 uv_size = v_uv_bounds.zw - v_uv_bounds.xy;
    vec2 local_uv = max(v_uv, vec2(0.0));
    vec2 repeated_uv = fract(local_uv);
    if (repeated_uv.x > v_repetitions_and_spacing_threshold.zw.x || repeated_uv.y > v_repetitions_and_spacing_threshold.zw.y) {
        color *= 0.0;
    }
    repeated_uv /= v_repetitions_and_spacing_threshold.zw;
    repeated_uv = repeated_uv * uv_size + v_uv_bounds.xy;
    repeated_uv = max(repeated_uv, v_uv_sample_bounds.xy);
    repeated_uv = min(repeated_uv, v_uv_sample_bounds.zw);
    if (local_uv.x >= v_repetitions_and_spacing_threshold.xy.x) {
        repeated_uv.x = v_uv_bounds.z;
    }
    if (local_uv.y >= v_repetitions_and_spacing_threshold.xy.y) {
        repeated_uv.y = v_uv_bounds.w;
    }
    vec4 texel = texture(sColor0, repeated_uv.xy);
    return color * texel;
}
void swgl_drawSpanRGBA8() {
    if (rounded_clip_is_enabled()) {
        return;
    }
    if (!swgl_isTextureRGBA8(sColor0)) {
        return;
    }
    if (v_repetitions_and_spacing_threshold.zw.x < 1.0 || v_repetitions_and_spacing_threshold.zw.y < 1.0) {
        return;
    }
    if (v_color != vec4(1.0)) {
        swgl_commitTextureRepeatColorRGBA8(sColor0, v_uv, v_repetitions_and_spacing_threshold.xy, v_uv_bounds, v_uv_sample_bounds, v_color);
    } else {
        swgl_commitTextureRepeatRGBA8(sColor0, v_uv, v_repetitions_and_spacing_threshold.xy, v_uv_bounds, v_uv_sample_bounds);
    }
}
