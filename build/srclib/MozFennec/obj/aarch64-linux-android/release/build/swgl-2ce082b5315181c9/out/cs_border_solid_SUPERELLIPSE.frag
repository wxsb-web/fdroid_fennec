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
struct BorderInstanceGpuData {
    vec4 rect;
    vec4 color0;
    vec4 color1;
    vec2 widths;
    vec2 radii;
    float shape;
    vec2 shape_offset;
    vec2 inset;
};
BorderInstanceGpuData fetch_gpu_data(int index) {
    BorderInstanceGpuData data;
    vec4 texels[6] = fetch_from_gpu_buffer_6f(index);
    data.rect = texels[0];
    data.color0 = texels[1];
    data.color1 = texels[2];
    data.widths = texels[3].xy;
    data.radii = texels[3].zw;
    data.shape = texels[4].x;
    data.shape_offset = texels[4].yz;
    data.inset = texels[5].xy;
    return data;
}
vec2 inverse_radii_squared(vec2 radii) {
    return 1.0 / max(radii * radii, 1.0e-6);
}
vec2 inverse_radii(vec2 radii) {
    return 1.0 / max(radii, 1.0e-3);
}
float compute_superellipse_half_corner(float shape) {
    shape = min(1.0, abs(shape));
    float n = exp2(shape);
    float convex_half_corner = pow(0.5, 1.0 / n);
    const float delta = 0.04289321881345243;
    float falloff = shape * shape;
    convex_half_corner += delta * falloff;
    return convex_half_corner;
}
float compute_superellipse_half_corner_approx(float shape) {
    shape = min(1.0, abs(shape));
    return 0.25 * shape + 0.5;
}
vec4 compute_superellipse_normals(vec2 radii, float shape) {
    float convex_half_corner = compute_superellipse_half_corner_approx(shape);
    vec2 tangent = vec2(0.5 - 2.0 * convex_half_corner, 2.0 * convex_half_corner - 1.5);
    radii = max(radii, 0.1);
    vec2 n1 = normalize(radii.yx * tangent.yx);
    vec2 n2 = normalize(radii.yx * tangent.xy);
    return vec4(n1, n2);
}
vec4 compute_contoured_superellipse(vec2 radii, float shape, vec2 inset) {
    vec4 normals = compute_superellipse_normals(radii, shape);
    if (shape < 0.0) {
        normals = normals.zwxy;
    }
    vec4 delta = normals * inset.yyxx;
    vec2 offset = vec2(delta.x, delta.w);
    vec2 contourRadii = max(radii + vec2(delta.z, delta.y) - offset, 0.1);
    return vec4(offset, contourRadii);
}
float distance_to_ellipse_approx(vec2 p, vec2 inv_radii_sq, float scale) {
    vec2 p_r = p * inv_radii_sq;
    float g = dot(p, p_r) - scale;
    vec2 dG = (1.0 + scale) * p_r;
    return g * inversesqrt(dot(dG, dG));
}
float distance_to_ellipse(vec2 p, vec2 radii) {
    return distance_to_ellipse_approx(p, inverse_radii_squared(radii),
                                      float(all(greaterThan(radii, vec2(0.0)))));
}
float distance_to_rounded_rect(
    vec2 pos,
    vec3 plane_tl,
    vec4 center_radius_tl,
    vec3 plane_tr,
    vec4 center_radius_tr,
    vec3 plane_br,
    vec4 center_radius_br,
    vec3 plane_bl,
    vec4 center_radius_bl,
    vec4 rect_bounds
) {
    vec4 corner = vec4(vec2(1.0e-6), vec2(1.0));
    center_radius_tl.xy = center_radius_tl.xy - pos;
    center_radius_tr.xy = (center_radius_tr.xy - pos) * vec2(-1.0, 1.0);
    center_radius_br.xy = pos - center_radius_br.xy;
    center_radius_bl.xy = (center_radius_bl.xy - pos) * vec2(1.0, -1.0);
    if (dot(pos, plane_tl.xy) > plane_tl.z) {
      corner = center_radius_tl;
    }
    if (dot(pos, plane_tr.xy) > plane_tr.z) {
      corner = center_radius_tr;
    }
    if (dot(pos, plane_br.xy) > plane_br.z) {
      corner = center_radius_br;
    }
    if (dot(pos, plane_bl.xy) > plane_bl.z) {
      corner = center_radius_bl;
    }
    return max(distance_to_ellipse_approx(corner.xy, corner.zw, 1.0),
               signed_distance_rect(pos, rect_bounds.xy, rect_bounds.zw));
}
float distance_to_superellipse_approx(vec2 p, vec2 inv_radii, float k) {
    if (k > 10.0) {
        vec2 radii = 1.0 / inv_radii;
        return max(p.x - radii.x, p.y - radii.y);
    }
    if (k < -10.0) {
        return min(p.x, p.y);
    }
    if (k == 0.0) {
        float g = dot(p, inv_radii) - 1.0;
        return g * inversesqrt(dot(inv_radii, inv_radii));
    }
    if (k < 0.0) {
        vec2 radii = 1.0 / inv_radii;
        p = radii - p;
    }
    float n = exp2(abs(k));
    vec2 q = p * inv_radii;
    if (any(lessThanEqual(q, vec2(0.0)))) {
        vec2 radii = 1.0 / inv_radii;
        vec4 normals = compute_superellipse_normals(radii, k);
        float d1 = dot(p, normals.xy) - normals.y * radii.y;
        float d2 = dot(p, normals.zw) - normals.z * radii.x;
        if (k >= 0.0) {
            return max(-d1, -d2);
        } else {
            return min(d1, d2);
        }
    }
    vec2 qn = pow(q, vec2(n));
    qn = clamp(qn, 0.0, 1.0e3);
    float f = qn.x + qn.y - 1.0;
    vec2 qn1 = pow(q, vec2(n - 1.0));
    qn1 = clamp(qn1, 0.0, 1.0e2);
    vec2 grad = n * qn1 * inv_radii;
    grad = max(grad, inv_radii);
    return sign(k) * f * inversesqrt(dot(grad, grad));
}
float distance_to_superellipse(vec2 p, vec2 radii, float k) {
    if (any(lessThan(radii, vec2(1.0)))) {
        return -1.0;
    }
    return distance_to_superellipse_approx(p, inverse_radii(radii), k);
}
float distance_to_shaped_corner(vec2 pos, vec2 inv_radii, float shape) {
    if (shape == 1.0) {
        return distance_to_ellipse_approx(pos, inv_radii, 1.0);
    } else {
        return distance_to_superellipse_approx(pos, inv_radii, shape);
    }
}
float distance_to_shaped_rect(
    vec2 pos,
    vec4 center_radius_tl,
    vec4 center_radius_tr,
    vec4 center_radius_br,
    vec4 center_radius_bl,
    vec4 rect_bounds,
    vec4 corner_shapes,
    vec4 clamped_inset
) {
    float d = signed_distance_rect(pos, rect_bounds.xy, rect_bounds.zw);
    vec2 p_tl = center_radius_tl.xy - pos;
    vec2 p_tr = (center_radius_tr.xy - pos) * vec2(-1.0, 1.0);
    vec2 p_br = pos - center_radius_br.xy;
    vec2 p_bl = (center_radius_bl.xy - pos) * vec2(1.0, -1.0);
    vec2 i_tl = (corner_shapes.x == 1.0) ? vec2(0.0) : clamped_inset.xw;
    vec2 i_tr = (corner_shapes.y == 1.0) ? vec2(0.0) : clamped_inset.xy;
    vec2 i_br = (corner_shapes.z == 1.0) ? vec2(0.0) : clamped_inset.zy;
    vec2 i_bl = (corner_shapes.w == 1.0) ? vec2(0.0) : clamped_inset.zw;
    if (p_tl.x >= i_tl.x && p_tl.y >= i_tl.y) {
        d = max(d, distance_to_shaped_corner(p_tl, center_radius_tl.zw, corner_shapes.x));
    }
    if (p_tr.x >= i_tr.x && p_tr.y >= i_tr.y) {
        d = max(d, distance_to_shaped_corner(p_tr, center_radius_tr.zw, corner_shapes.y));
    }
    if (p_br.x >= i_br.x && p_br.y >= i_br.y) {
        d = max(d, distance_to_shaped_corner(p_br, center_radius_br.zw, corner_shapes.z));
    }
    if (p_bl.x >= i_bl.x && p_bl.y >= i_bl.y) {
        d = max(d, distance_to_shaped_corner(p_bl, center_radius_bl.zw, corner_shapes.w));
    }
    return d;
}
flat in highp ivec2 vGpuDataAddress;
flat in mediump vec4 vColor0;
flat in mediump vec4 vColor1;
flat in highp vec4 vColorLine;
flat in mediump ivec2 vMixColors;
flat in highp vec4 vClipCenter_Sign;
flat in highp vec4 vClipRadii;
flat in highp vec4 vClipOffsets;
flat in highp vec4 vHorizontalClipCenter_Sign;
flat in highp vec2 vHorizontalClipRadii;
flat in highp vec4 vVerticalClipCenter_Sign;
flat in highp vec2 vVerticalClipRadii;
in highp vec2 vPos;
void main(void) {
    BorderInstanceGpuData data = fetch_gpu_data(vGpuDataAddress.x);
    float aa_range = compute_aa_range(vPos);
    bool do_aa = vMixColors.x != 2;
    float mix_factor = 0.0;
    if (vMixColors.x != 0) {
        float d_line = distance_to_line(vColorLine.xy, vColorLine.zw, vPos);
        if (do_aa) {
            mix_factor = distance_aa(aa_range, -d_line);
        } else {
            mix_factor = d_line + 0.0001 >= 0. ? 1.0 : 0.0;
        }
    }
    vec2 clip_relative_pos = vPos - vClipCenter_Sign.xy;
    bool in_clip_region = all(lessThan(vClipCenter_Sign.zw * clip_relative_pos, vec2(0.0)));
    float d = -1.0;
    if (in_clip_region) {
        float d_radii_a;
        float d_radii_b;
        if (data.shape == 1.0) {
            d_radii_a = distance_to_ellipse(clip_relative_pos, vClipRadii.xy);
            d_radii_b = distance_to_ellipse(clip_relative_pos, vClipRadii.zw);
        } else {
            clip_relative_pos = abs(clip_relative_pos) - data.shape_offset;
            d_radii_a = distance_to_superellipse(clip_relative_pos - vClipOffsets.xy, vClipRadii.xy, data.shape);
            d_radii_b = distance_to_superellipse(clip_relative_pos - vClipOffsets.zw, vClipRadii.zw, data.shape);
            vec2 included_region = data.radii - data.widths - clip_relative_pos;
            d_radii_b = max(d_radii_b, -min(included_region.x, included_region.y));
        }
        d = max(d_radii_a, -d_radii_b);
    }
    clip_relative_pos = vPos - vHorizontalClipCenter_Sign.xy;
    in_clip_region = all(lessThan(vHorizontalClipCenter_Sign.zw * clip_relative_pos, vec2(0.0)));
    if (in_clip_region) {
        float d_radii = distance_to_ellipse(clip_relative_pos, vHorizontalClipRadii.xy);
        d = max(d_radii, d);
    }
    clip_relative_pos = vPos - vVerticalClipCenter_Sign.xy;
    in_clip_region = all(lessThan(vVerticalClipCenter_Sign.zw * clip_relative_pos, vec2(0.0)));
    if (in_clip_region) {
        float d_radii = distance_to_ellipse(clip_relative_pos, vVerticalClipRadii.xy);
        d = max(d_radii, d);
    }
    float alpha = do_aa ? distance_aa(aa_range, d) : 1.0;
    vec4 color = mix(vColor0, vColor1, mix_factor);
    oFragColor = color * alpha;
}
