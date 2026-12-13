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
vec4 pattern_fragment(vec4 base_color);
float antialiasing_fragment() {
    float alpha = 1.0;
    return alpha;
}
void main() {
    vec4 base_color = v_color;
    base_color *= antialiasing_fragment();
    vec4 output_color = pattern_fragment(base_color);
    if (v_flags.z != 0) {
        output_color = output_color.rrrr;
    }
    oFragColor = output_color;
}
in highp vec2 v_backdrop_uv;
flat in highp vec4 v_backdrop_uv_bounds;
in highp vec2 v_src_uv;
flat in highp vec4 v_src_uv_bounds;
flat in mediump ivec2 v_op;
vec3 multiply(vec3 cb, vec3 cs) {
    return cb * cs;
}
vec3 screen(vec3 cb, vec3 cs) {
    return cb + cs - (cb * cs);
}
vec3 hard_light(vec3 cb, vec3 cs) {
    vec3 m = multiply(cb, 2.0 * cs);
    vec3 s = screen(cb, 2.0 * cs - 1.0);
    vec3 edge = vec3(0.5, 0.5, 0.5);
    return mix(m, s, step(edge, cs));
}
float color_dodge(float cb, float cs) {
    if (cb == 0.0)
        return 0.0;
    else if (cs == 1.0)
        return 1.0;
    else
        return min(1.0, cb / (1.0 - cs));
}
float color_burn(float cb, float cs) {
    if (cb == 1.0)
        return 1.0;
    else if (cs == 0.0)
        return 0.0;
    else
        return 1.0 - min(1.0, (1.0 - cb) / cs);
}
float soft_light(float cb, float cs) {
    if (cs <= 0.5) {
        return cb - (1.0 - 2.0 * cs) * cb * (1.0 - cb);
    } else {
        float D;
        if (cb <= 0.25)
            D = ((16.0 * cb - 12.0) * cb + 4.0) * cb;
        else
            D = sqrt(cb);
        return cb + (2.0 * cs - 1.0) * (D - cb);
    }
}
vec3 difference(vec3 cb, vec3 cs) {
    return abs(cb - cs);
}
float sat(vec3 c) {
    return max(c.r, max(c.g, c.b)) - min(c.r, min(c.g, c.b));
}
float lum(vec3 c) {
    vec3 f = vec3(0.3, 0.59, 0.11);
    return dot(c, f);
}
vec3 clip_color(vec3 C) {
    float L = lum(C);
    float n = min(C.r, min(C.g, C.b));
    float x = max(C.r, max(C.g, C.b));
    if (n < 0.0 && L != n)
        C = L + (((C - L) * L) / (L - n));
    if (x > 1.0 && x != L)
        C = L + (((C - L) * (1.0 - L)) / (x - L));
    return C;
}
vec3 set_lum(vec3 C, float l) {
    float d = l - lum(C);
    return clip_color(C + d);
}
void set_sat_inner(inout float Cmin, inout float Cmid, inout float Cmax, float s) {
    if (Cmax > Cmin) {
        Cmid = (((Cmid - Cmin) * s) / (Cmax - Cmin));
        Cmax = s;
    } else {
        Cmid = 0.0;
        Cmax = 0.0;
    }
    Cmin = 0.0;
}
vec3 set_sat(vec3 C, float s) {
    if (C.r <= C.g) {
        if (C.g <= C.b) {
            set_sat_inner(C.r, C.g, C.b, s);
        } else {
            if (C.r <= C.b) {
                set_sat_inner(C.r, C.b, C.g, s);
            } else {
                set_sat_inner(C.b, C.r, C.g, s);
            }
        }
    } else {
        if (C.r <= C.b) {
            set_sat_inner(C.g, C.r, C.b, s);
        } else {
            if (C.g <= C.b) {
                set_sat_inner(C.g, C.b, C.r, s);
            } else {
                set_sat_inner(C.b, C.g, C.r, s);
            }
        }
    }
    return C;
}
vec3 hue(vec3 cb, vec3 cs) {
    return set_lum(set_sat(cs, sat(cb)), lum(cb));
}
vec3 saturation(vec3 cb, vec3 cs) {
    return set_lum(set_sat(cb, sat(cs)), lum(cb));
}
vec3 luminosity(vec3 cb, vec3 cs) {
    return set_lum(cb, lum(cs));
}
const int MIX_BLEND_MULTIPLY = 1;
const int MIX_BLEND_SCREEN = 2;
const int MIX_BLEND_OVERLAY = 3;
const int MIX_BLEND_DARKEN = 4;
const int MIX_BLEND_LIGHTEN = 5;
const int MIX_BLEND_COLOR_DODGE = 6;
const int MIX_BLEND_COLOR_BURN = 7;
const int MIX_BLEND_HARD_LIGHT = 8;
const int MIX_BLEND_SOFT_LIGHT = 9;
const int MIX_BLEND_DIFFERENCE = 10;
const int MIX_BLEND_EXCLUSION = 11;
const int MIX_BLEND_HUE = 12;
const int MIX_BLEND_SAUTURATION = 13;
const int MIX_BLEND_COLOR = 14;
const int MIX_BLEND_lumINOSITY = 15;
const int MIX_BLEND_PLUS_LIGHTER = 16;
vec4 pattern_fragment(vec4 base_color) {
    vec2 backdrop_uv = clamp(v_backdrop_uv, v_backdrop_uv_bounds.xy, v_backdrop_uv_bounds.zw);
    vec2 src_uv = clamp(v_src_uv, v_src_uv_bounds.xy, v_src_uv_bounds.zw);
    vec4 cb = texture(sColor0, backdrop_uv);
    vec4 cs = texture(sColor1, src_uv);
    if (cb.a != 0.0) {
        cb.rgb /= cb.a;
    }
    if (cs.a != 0.0) {
        cs.rgb /= cs.a;
    }
    cb.rgb = clamp(cb.rgb, 0.0, 1.0);
    cs.rgb = clamp(cs.rgb, 0.0, 1.0);
    vec4 result = vec4(1.0, 1.0, 0.0, 1.0);
    switch (v_op.x & 0xFF) {
        case MIX_BLEND_MULTIPLY:
            result.rgb = multiply(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_OVERLAY:
            result.rgb = hard_light(cs.rgb, cb.rgb);
            break;
        case MIX_BLEND_DARKEN:
            result.rgb = min(cs.rgb, cb.rgb);
            break;
        case MIX_BLEND_LIGHTEN:
            result.rgb = max(cs.rgb, cb.rgb);
            break;
        case MIX_BLEND_COLOR_DODGE:
            result.r = color_dodge(cb.r, cs.r);
            result.g = color_dodge(cb.g, cs.g);
            result.b = color_dodge(cb.b, cs.b);
            break;
        case MIX_BLEND_COLOR_BURN:
            result.r = color_burn(cb.r, cs.r);
            result.g = color_burn(cb.g, cs.g);
            result.b = color_burn(cb.b, cs.b);
            break;
        case MIX_BLEND_HARD_LIGHT:
            result.rgb = hard_light(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_SOFT_LIGHT:
            result.r = soft_light(cb.r, cs.r);
            result.g = soft_light(cb.g, cs.g);
            result.b = soft_light(cb.b, cs.b);
            break;
        case MIX_BLEND_DIFFERENCE:
            result.rgb = difference(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_HUE:
            result.rgb = hue(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_SAUTURATION:
            result.rgb = saturation(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_COLOR:
            result.rgb = set_lum(cs.rgb, lum(cb.rgb));
            break;
        case MIX_BLEND_lumINOSITY:
            result.rgb = luminosity(cb.rgb, cs.rgb);
            break;
        case MIX_BLEND_SCREEN:
        case MIX_BLEND_EXCLUSION:
        case MIX_BLEND_PLUS_LIGHTER:
            break;
        default:
            break;
    }
    result.rgb = (1.0 - cb.a) * cs.rgb + cb.a * result.rgb;
    result.a = cs.a;
    result.rgb *= result.a;
    return base_color * result;
}
