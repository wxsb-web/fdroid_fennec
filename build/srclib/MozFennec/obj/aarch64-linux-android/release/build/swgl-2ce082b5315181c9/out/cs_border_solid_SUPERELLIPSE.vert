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
flat out highp ivec2 vGpuDataAddress;
flat out mediump vec4 vColor0;
flat out mediump vec4 vColor1;
flat out highp vec4 vColorLine;
flat out mediump ivec2 vMixColors;
flat out highp vec4 vClipCenter_Sign;
flat out highp vec4 vClipRadii;
flat out highp vec4 vClipOffsets;
flat out highp vec4 vHorizontalClipCenter_Sign;
flat out highp vec2 vHorizontalClipRadii;
flat out highp vec4 vVerticalClipCenter_Sign;
flat out highp vec2 vVerticalClipRadii;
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
void main(void) {
    BorderInstanceGpuData data = fetch_gpu_data(aGpuDataAddress);
    vGpuDataAddress.x = aGpuDataAddress;
    int segment = aFlags & 0xff;
    bool do_aa = ((aFlags >> 28) & 0x1) != 0;
    vec2 outer_scale = get_outer_corner_scale(segment);
    vec2 size = data.rect.zw - data.rect.xy;
    vec2 outer = outer_scale * size;
    vec2 clip_sign = 1.0 - 2.0 * outer_scale;
    int mix_colors;
    switch (segment) {
        case 0:
        case 1:
        case 2:
        case 3: {
            mix_colors = do_aa ? 1 : 2;
            break;
        }
        default:
            mix_colors = 0;
            break;
    }
    vMixColors.x = mix_colors;
    vPos = size * aPosition.xy;
    vColor0 = data.color0;
    vColor1 = data.color1;
    vClipCenter_Sign = vec4(outer + clip_sign * (data.radii + data.shape_offset), clip_sign);
    vClipRadii = vec4(data.radii, max(data.radii - data.widths, 0.0));
    vClipOffsets = vec4(0.0);
    vColorLine = vec4(outer, data.widths.y * -clip_sign.y, data.widths.x * clip_sign.x);
    if (data.shape != 1.0)
    {
        vec2 reference_radii = (data.radii == vec2(0.0)) ? vec2(0.0) : data.radii + data.inset;
        vec4 contour1 = compute_contoured_superellipse(reference_radii, data.shape, data.inset);
        vec4 contour2 = compute_contoured_superellipse(reference_radii, data.shape, data.inset + data.widths);
        vClipOffsets = vec4(contour1.xy, contour2.xy);
        vClipRadii = vec4(contour1.zw, contour2.zw);
    }
    vec2 horizontal_clip_sign = vec2(-clip_sign.x, clip_sign.y);
    vHorizontalClipCenter_Sign = vec4(aClipParams1.xy +
                                      horizontal_clip_sign * aClipParams1.zw,
                                      horizontal_clip_sign);
    vHorizontalClipRadii = aClipParams1.zw;
    vec2 vertical_clip_sign = vec2(clip_sign.x, -clip_sign.y);
    vVerticalClipCenter_Sign = vec4(aClipParams2.xy +
                                    vertical_clip_sign * aClipParams2.zw,
                                    vertical_clip_sign);
    vVerticalClipRadii = aClipParams2.zw;
    gl_Position = uTransform * vec4(aTaskOrigin + data.rect.xy + vPos, 0.0, 1.0);
}
