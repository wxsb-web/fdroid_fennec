 uniform mat4 uTransform;
    in vec2 aPosition;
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
flat in vec2 aTaskOrigin;
flat in int aFlags;
flat in int aGpuDataAddress;
flat in vec4 aClipParams1;
flat in vec4 aClipParams2;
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
flat out mediump vec4 vColor00;
flat out mediump vec4 vColor01;
flat out mediump vec4 vColor10;
flat out mediump vec4 vColor11;
flat out highp vec4 vColorLine;
flat out highp vec3 vSegment_ClipMode_DataAddress;
flat out mediump vec4 vStyleEdgeAxis;
flat out highp vec4 vClipCenter_Sign;
flat out highp vec4 vClipRadii;
flat out highp vec4 vClipOffsets;
flat out highp vec4 vEdgeReference;
flat out highp vec4 vPartialWidths;
flat out mediump vec4 vClipParams1;
flat out mediump vec4 vClipParams2;
out highp vec2 vPos;
vec2 get_outer_corner_scale(int segment) {
    vec2 p;
    switch (segment) {
        case 0:
            p = vec2(0.0, 0.0);
            break;
        case 1:
            p = vec2(1.0, 0.0);
            break;
        case 2:
            p = vec2(1.0, 1.0);
            break;
        case 3:
            p = vec2(0.0, 1.0);
            break;
        default:
            p = vec2(0.0);
            break;
    }
    return p;
}
vec4 mod_color(vec4 color, bool is_black, bool lighter) {
    const float light_black = 0.7;
    const float dark_black = 0.3;
    const float dark_scale = 0.66666666;
    const float light_scale = 1.0;
    if (is_black) {
        if (lighter) {
            return vec4(vec3(light_black), color.a);
        }
        return vec4(vec3(dark_black), color.a);
    }
    if (lighter) {
        return vec4(color.rgb * light_scale, color.a);
    }
    return vec4(color.rgb * dark_scale, color.a);
}
vec4[2] get_colors_for_side(vec4 color, int style) {
    vec4 result[2];
    bool is_black = color.rgb == vec3(0.0, 0.0, 0.0);
    switch (style) {
        case 6:
            result[0] = mod_color(color, is_black, true);
            result[1] = mod_color(color, is_black, false);
            break;
        case 7:
            result[0] = mod_color(color, is_black, false);
            result[1] = mod_color(color, is_black, true);
            break;
        default:
            result[0] = color;
            result[1] = color;
            break;
    }
    return result;
}
void main(void) {
    BorderInstanceGpuData data = fetch_gpu_data(aGpuDataAddress);
    int segment = aFlags & 0xff;
    int style0 = (aFlags >> 8) & 0xff;
    int style1 = (aFlags >> 16) & 0xff;
    int clip_mode = (aFlags >> 24) & 0x0f;
    vec2 size = data.rect.zw - data.rect.xy;
    vec2 outer_scale = get_outer_corner_scale(segment);
    vec2 outer = outer_scale * size;
    vec2 clip_sign = 1.0 - 2.0 * outer_scale;
    ivec2 edge_axis = ivec2(0, 0);
    vec2 edge_reference = vec2(0.0);
    switch (segment) {
        case 0:
            edge_axis = ivec2(0, 1);
            edge_reference = outer;
            break;
        case 1:
            edge_axis = ivec2(1, 0);
            edge_reference = vec2(outer.x - data.widths.x, outer.y);
            break;
        case 2:
            edge_axis = ivec2(0, 1);
            edge_reference = outer - data.widths;
            break;
        case 3:
            edge_axis = ivec2(1, 0);
            edge_reference = vec2(outer.x, outer.y - data.widths.y);
            break;
        case 5:
        case 7:
            edge_axis = ivec2(1, 1);
            break;
        case 4:
        case 6:
        default:
            break;
    }
    vSegment_ClipMode_DataAddress = vec3(float(segment), float(clip_mode), float(aGpuDataAddress));
    vStyleEdgeAxis = vec4(float(style0), float(style1), float(edge_axis.x), float(edge_axis.y));
    vPartialWidths = vec4(data.widths / 3.0, data.widths / 2.0);
    vPos = size * aPosition.xy;
    vec4[2] color0 = get_colors_for_side(data.color0, style0);
    vColor00 = color0[0];
    vColor01 = color0[1];
    vec4[2] color1 = get_colors_for_side(data.color1, style1);
    vColor10 = color1[0];
    vColor11 = color1[1];
    vClipCenter_Sign = vec4(outer + clip_sign * (data.radii + data.shape_offset), clip_sign);
    vClipRadii = vec4(data.radii, max(data.radii - data.widths, 0.0));
    vClipOffsets = vec4(0.0);
    vColorLine = vec4(outer, data.widths.y * -clip_sign.y, data.widths.x * clip_sign.x);
    vEdgeReference = vec4(edge_reference, edge_reference + data.widths);
    vClipParams1 = aClipParams1;
    vClipParams2 = aClipParams2;
    if (data.shape != 1.0)
    {
        vec2 reference_radii = (data.radii == vec2(0.0)) ? vec2(0.0) : data.radii + data.inset;
        vec4 contour1 = compute_contoured_superellipse(reference_radii, data.shape, data.inset);
        vec4 contour2 = compute_contoured_superellipse(reference_radii, data.shape, data.inset + data.widths);
        vClipOffsets = vec4(contour1.xy, contour2.xy);
        vClipRadii = vec4(contour1.zw, contour2.zw);
    }
    if (clip_mode == 3) {
        float radius = aClipParams1.z;
        if (radius > 0.5)
            radius += 2.0;
        vPos = vClipParams1.xy + radius * (2.0 * aPosition.xy - 1.0);
        vPos = clamp(vPos, vec2(0.0), size);
    } else if (clip_mode == 1) {
        vec2 center = (aClipParams1.xy + aClipParams2.xy) * 0.5;
        float dash_length = length(aClipParams1.xy - aClipParams2.xy);
        float width = max(data.widths.x, data.widths.y);
        vec2 r = vec2(max(dash_length, width)) + 2.0;
        vPos = clamp(vPos, center - r, center + r);
    }
    gl_Position = uTransform * vec4(aTaskOrigin + data.rect.xy + vPos, 0.0, 1.0);
}
