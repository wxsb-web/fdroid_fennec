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
uniform sampler2D sClipMask;
struct Fragment {
    vec4 color;
};
float do_clip() {
    return 1.0;
}
in highp vec2 vInput1Uv;
in highp vec2 vInput2Uv;
flat in highp vec4 vInput1UvRect;
flat in highp vec4 vInput2UvRect;
flat in mediump ivec4 vData;
flat in mediump vec4 vFilterData0;
flat in mediump vec4 vFilterData1;
flat in mediump ivec2 vFilterInputCountFilterKindVec;
flat in mediump vec2 vFloat0;
flat in mediump mat4 vColorMat;
flat in mediump ivec4 vFuncs;
vec3 Multiply(vec3 Cb, vec3 Cs) {
    return Cb * Cs;
}
vec3 Screen(vec3 Cb, vec3 Cs) {
    return Cb + Cs - (Cb * Cs);
}
vec3 HardLight(vec3 Cb, vec3 Cs) {
    vec3 m = Multiply(Cb, 2.0 * Cs);
    vec3 s = Screen(Cb, 2.0 * Cs - 1.0);
    vec3 edge = vec3(0.5, 0.5, 0.5);
    return mix(m, s, step(edge, Cs));
}
float ColorDodge(float Cb, float Cs) {
    if (Cb == 0.0)
        return 0.0;
    else if (Cs == 1.0)
        return 1.0;
    else
        return min(1.0, Cb / (1.0 - Cs));
}
float ColorBurn(float Cb, float Cs) {
    if (Cb == 1.0)
        return 1.0;
    else if (Cs == 0.0)
        return 0.0;
    else
        return 1.0 - min(1.0, (1.0 - Cb) / Cs);
}
float SoftLight(float Cb, float Cs) {
    if (Cs <= 0.5) {
        return Cb - (1.0 - 2.0 * Cs) * Cb * (1.0 - Cb);
    } else {
        float D;
        if (Cb <= 0.25)
            D = ((16.0 * Cb - 12.0) * Cb + 4.0) * Cb;
        else
            D = sqrt(Cb);
        return Cb + (2.0 * Cs - 1.0) * (D - Cb);
    }
}
vec3 Difference(vec3 Cb, vec3 Cs) {
    return abs(Cb - Cs);
}
vec3 Exclusion(vec3 Cb, vec3 Cs) {
    return Cb + Cs - 2.0 * Cb * Cs;
}
float Sat(vec3 c) {
    return max(c.r, max(c.g, c.b)) - min(c.r, min(c.g, c.b));
}
float Lum(vec3 c) {
    vec3 f = vec3(0.3, 0.59, 0.11);
    return dot(c, f);
}
vec3 ClipColor(vec3 C) {
    float L = Lum(C);
    float n = min(C.r, min(C.g, C.b));
    float x = max(C.r, max(C.g, C.b));
    if (n < 0.0)
        C = L + (((C - L) * L) / (L - n));
    if (x > 1.0)
        C = L + (((C - L) * (1.0 - L)) / (x - L));
    return C;
}
vec3 SetLum(vec3 C, float l) {
    float d = l - Lum(C);
    return ClipColor(C + d);
}
void SetSatInner(inout float Cmin, inout float Cmid, inout float Cmax, float s) {
    if (Cmax > Cmin) {
        Cmid = (((Cmid - Cmin) * s) / (Cmax - Cmin));
        Cmax = s;
    } else {
        Cmid = 0.0;
        Cmax = 0.0;
    }
    Cmin = 0.0;
}
vec3 SetSat(vec3 C, float s) {
    if (C.r <= C.g) {
        if (C.g <= C.b) {
            SetSatInner(C.r, C.g, C.b, s);
        } else {
            if (C.r <= C.b) {
                SetSatInner(C.r, C.b, C.g, s);
            } else {
                SetSatInner(C.b, C.r, C.g, s);
            }
        }
    } else {
        if (C.r <= C.b) {
            SetSatInner(C.g, C.r, C.b, s);
        } else {
            if (C.g <= C.b) {
                SetSatInner(C.g, C.b, C.r, s);
            } else {
                SetSatInner(C.b, C.g, C.r, s);
            }
        }
    }
    return C;
}
vec3 Hue(vec3 Cb, vec3 Cs) {
    return SetLum(SetSat(Cs, Sat(Cb)), Lum(Cb));
}
vec3 Saturation(vec3 Cb, vec3 Cs) {
    return SetLum(SetSat(Cb, Sat(Cs)), Lum(Cb));
}
vec3 Color(vec3 Cb, vec3 Cs) {
    return SetLum(Cs, Lum(Cb));
}
vec3 Luminosity(vec3 Cb, vec3 Cs) {
    return SetLum(Cb, Lum(Cs));
}
vec3 SrgbToLinear(vec3 color) {
    vec3 c1 = color / 12.92;
    vec3 c2 = pow(color / 1.055 + vec3(0.055 / 1.055), vec3(2.4));
    return mix(c2, c1, lessThanEqual(color, vec3(0.04045)));
}
vec3 LinearToSrgb(vec3 color) {
    vec3 c1 = color * 12.92;
    vec3 c2 = vec3(1.055) * pow(color, vec3(1.0 / 2.4)) - vec3(0.055);
    return mix(c2, c1, lessThanEqual(color, vec3(0.0031308)));
}
vec4 sampleInUvRect(sampler2D tex, vec2 uv, vec4 uvRect) {
    vec2 clamped = clamp(uv.xy, uvRect.xy, uvRect.zw);
    return texture(tex, clamped);
}
vec4 sampleInUvRectRepeat(sampler2D tex, vec2 uv, vec4 uvRect) {
    vec2 size = (uvRect.zw - uvRect.xy);
    vec2 tiled = uv.xy - floor((uv.xy - uvRect.xy) / size) * size;
    return texture(tex, tiled);
}
void main(void) {
    vec4 Rs = vec4(0.0, 0.0, 0.0, 0.0);
    vec4 Rb = vec4(0.0, 0.0, 0.0, 0.0);
    vec4 Ns = vec4(0.0, 0.0, 0.0, 0.0);
    vec4 Nb = vec4(0.0, 0.0, 0.0, 0.0);
    ivec4 k;
    if (vFilterInputCountFilterKindVec.x > 0) {
        Rs = sampleInUvRect(sColor0, vInput1Uv, vInput1UvRect);
        Ns.rgb = Rs.rgb * (1.0 / max(0.000001, Rs.a));
        Ns.a = Rs.a;
        if ((vFilterInputCountFilterKindVec.y & 1) != 0) {
            Ns.rgb = SrgbToLinear(Ns.rgb);
            Rs.rgb = Ns.rgb * Rs.a;
        }
    }
    if (vFilterInputCountFilterKindVec.x > 1) {
        Rb = sampleInUvRect(sColor1, vInput2Uv, vInput2UvRect);
        Nb.rgb = Rb.rgb * (1.0 / max(0.000001, Rb.a));
        Nb.a = Rb.a;
        if ((vFilterInputCountFilterKindVec.y & 1) != 0) {
            Nb.rgb = SrgbToLinear(Nb.rgb);
            Rb.rgb = Nb.rgb * Rb.a;
        }
    }
    vec4 result = vec4(1.0, 0.0, 0.0, 1.0);
    if (vFilterInputCountFilterKindVec.y == 0 || vFilterInputCountFilterKindVec.y == 1) {
        result = Rs;
    } else if (vFilterInputCountFilterKindVec.y == 2 || vFilterInputCountFilterKindVec.y == 3) {
        result = Rs * vFloat0.x;
    } else if (vFilterInputCountFilterKindVec.y == 4 || vFilterInputCountFilterKindVec.y == 5) {
        oFragColor = vec4(0.0, 0.0, 0.0, Rs.a);
        return;
    } else if (vFilterInputCountFilterKindVec.y == 6 || vFilterInputCountFilterKindVec.y == 7) {
        result.rgb = Color(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 8 || vFilterInputCountFilterKindVec.y == 9) {
        result.rgb = vec3(ColorBurn(Nb.r, Ns.r), ColorBurn(Nb.g, Ns.g), ColorBurn(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 10 || vFilterInputCountFilterKindVec.y == 11) {
        result.rgb = vec3(ColorDodge(Nb.r, Ns.r), ColorDodge(Nb.g, Ns.g), ColorDodge(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 12 || vFilterInputCountFilterKindVec.y == 13) {
        result.rgb = Rs.rgb + Rb.rgb - max(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 14 || vFilterInputCountFilterKindVec.y == 15) {
        result.rgb = Rs.rgb + Rb.rgb - 2.0 * min(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 16 || vFilterInputCountFilterKindVec.y == 17) {
        result.rgb = Rs.rgb + Rb.rgb - 2.0 * (Rs.rgb * Rb.rgb);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 18 || vFilterInputCountFilterKindVec.y == 19) {
        result.rgb = HardLight(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 20 || vFilterInputCountFilterKindVec.y == 21) {
        result.rgb = Hue(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 22 || vFilterInputCountFilterKindVec.y == 23) {
        result.rgb = Rs.rgb + Rb.rgb - min(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 24 || vFilterInputCountFilterKindVec.y == 25) {
        result.rgb = Luminosity(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 26 || vFilterInputCountFilterKindVec.y == 27) {
        result.rgb = Rs.rgb * (1.0 - Rb.a) + Rb.rgb * (1.0 - Rs.a) + Rs.rgb * Rb.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 28 || vFilterInputCountFilterKindVec.y == 29) {
        result = Rb * (1.0 - Rs.a) + Rs;
    } else if (vFilterInputCountFilterKindVec.y == 30 || vFilterInputCountFilterKindVec.y == 31) {
        result.rgb = HardLight(Ns.rgb, Nb.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 32 || vFilterInputCountFilterKindVec.y == 33) {
        result.rgb = Saturation(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 34 || vFilterInputCountFilterKindVec.y == 35) {
        result.rgb = Rs.rgb + Rb.rgb - (Rs.rgb * Rb.rgb);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 36 || vFilterInputCountFilterKindVec.y == 37) {
        result.rgb = vec3(SoftLight(Nb.r, Ns.r), SoftLight(Nb.g, Ns.g), SoftLight(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterInputCountFilterKindVec.y == 38 || vFilterInputCountFilterKindVec.y == 39) {
        result = vColorMat * Ns + vFilterData0;
        result = clamp(result, vec4(0.0), vec4(1.0));
        result.rgb = result.rgb * result.a;
    } else if (vFilterInputCountFilterKindVec.y == 40 || vFilterInputCountFilterKindVec.y == 41) {
        result = floor(clamp(Ns * 255.0, vec4(0.0), vec4(255.0)));
        k = ivec4(int(result.r), int(result.g), int(result.b), int(result.a));
        result.r = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.r, 0)).r;
        result.g = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.g, 0)).g;
        result.b = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.b, 0)).b;
        result.a = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.a, 0)).a;
        result.rgb = result.rgb * result.a;
    } else if (vFilterInputCountFilterKindVec.y == 42 || vFilterInputCountFilterKindVec.y == 43) {
        result = Rs * Rb * vFilterData0.x + Rs * vFilterData0.y + Rb * vFilterData0.z + vec4(vFilterData0.w);
        result = clamp(result, vec4(0.0), vec4(1.0));
    } else if (vFilterInputCountFilterKindVec.y == 44 || vFilterInputCountFilterKindVec.y == 45) {
        result = Rs * Rb.a + Rb * (1.0 - Rs.a);
    } else if (vFilterInputCountFilterKindVec.y == 46 || vFilterInputCountFilterKindVec.y == 47) {
        result = Rs * Rb.a;
    } else if (vFilterInputCountFilterKindVec.y == 48 || vFilterInputCountFilterKindVec.y == 49) {
        result = Rs + Rb;
        result = clamp(result, vec4(0.0), vec4(1.0));
    } else if (vFilterInputCountFilterKindVec.y == 50 || vFilterInputCountFilterKindVec.y == 51) {
        result = Rs * (1.0 - Rb.a);
    } else if (vFilterInputCountFilterKindVec.y == 52 || vFilterInputCountFilterKindVec.y == 53) {
        result = Rs + Rb * (1.0 - Rs.a);
    } else if (vFilterInputCountFilterKindVec.y == 54 || vFilterInputCountFilterKindVec.y == 55) {
        result = Rs * (1.0 - Rb.a) + Rb * (1.0 - Rs.a);
    } else if (vFilterInputCountFilterKindVec.y == 56 || vFilterInputCountFilterKindVec.y == 57) {
    } else if (vFilterInputCountFilterKindVec.y == 58 || vFilterInputCountFilterKindVec.y == 59) {
    } else if (vFilterInputCountFilterKindVec.y == 60 || vFilterInputCountFilterKindVec.y == 61) {
    } else if (vFilterInputCountFilterKindVec.y == 62 || vFilterInputCountFilterKindVec.y == 63) {
    } else if (vFilterInputCountFilterKindVec.y == 64 || vFilterInputCountFilterKindVec.y == 65) {
    } else if (vFilterInputCountFilterKindVec.y == 66 || vFilterInputCountFilterKindVec.y == 67) {
    } else if (vFilterInputCountFilterKindVec.y == 68 || vFilterInputCountFilterKindVec.y == 69) {
    } else if (vFilterInputCountFilterKindVec.y == 70 || vFilterInputCountFilterKindVec.y == 71) {
        result = Rs + vFilterData0 * (Rb.a * (1.0 - Rs.a));
    } else if (vFilterInputCountFilterKindVec.y == 72 || vFilterInputCountFilterKindVec.y == 73) {
        result = vFilterData0;
    } else if (vFilterInputCountFilterKindVec.y == 74 || vFilterInputCountFilterKindVec.y == 75) {
    } else if (vFilterInputCountFilterKindVec.y == 76 || vFilterInputCountFilterKindVec.y == 77) {
    } else if (vFilterInputCountFilterKindVec.y == 80 || vFilterInputCountFilterKindVec.y == 81) {
    } else if (vFilterInputCountFilterKindVec.y == 82 || vFilterInputCountFilterKindVec.y == 83) {
    } else if (vFilterInputCountFilterKindVec.y == 86 || vFilterInputCountFilterKindVec.y == 87) {
    } else if (vFilterInputCountFilterKindVec.y == 88 || vFilterInputCountFilterKindVec.y == 89) {
    } else if (vFilterInputCountFilterKindVec.y == 90 || vFilterInputCountFilterKindVec.y == 91) {
    } else if (vFilterInputCountFilterKindVec.y == 92 || vFilterInputCountFilterKindVec.y == 93) {
        vec2 tileUv = rect_repeat(vInput1Uv, vInput1UvRect.xy, vInput1UvRect.zw);
        oFragColor = sampleInUvRect(sColor0, tileUv, vInput1UvRect);
        return;
    } else if (vFilterInputCountFilterKindVec.y == 94 || vFilterInputCountFilterKindVec.y == 95) {
    } else if (vFilterInputCountFilterKindVec.y == 96 || vFilterInputCountFilterKindVec.y == 97) {
    } else if (vFilterInputCountFilterKindVec.y == 98 || vFilterInputCountFilterKindVec.y == 99) {
    } else if (vFilterInputCountFilterKindVec.y == 100 || vFilterInputCountFilterKindVec.y == 101) {
    }
    if ((vFilterInputCountFilterKindVec.y & 1) != 0) {
        result.rgb = LinearToSrgb(result.rgb * (1.0 / max(0.000001, result.a))) * result.a;
    }
    oFragColor = result;
}
