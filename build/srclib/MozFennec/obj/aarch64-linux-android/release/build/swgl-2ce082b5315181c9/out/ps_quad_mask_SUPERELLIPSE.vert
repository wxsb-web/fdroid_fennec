 uniform mat4 uTransform;
    in vec2 aPosition;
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
flat out highp vec4 vTransformBounds;
uniform sampler2D sTransformPalette;
void rectangle_aa_vertex(vec4 local_bounds) {
    vTransformBounds = local_bounds;
}
struct Transform {
    mat4 m;
    mat4 inv_m;
    bool is_axis_aligned;
};
Transform fetch_transform(int id) {
    Transform transform;
    transform.is_axis_aligned = (id >> 23) == 0;
    int index = id & 0x003fffff;
    ivec2 uv = ivec2(int(8U * (uint(index) % (1024U/8U))), int(uint(index) / (1024U/8U)));
    ivec2 uv0 = ivec2(uv.x + 0, uv.y);
    transform.m[0] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(0, 0));
    transform.m[1] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(1, 0));
    transform.m[2] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(2, 0));
    transform.m[3] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(3, 0));
    transform.inv_m[0] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(4, 0));
    transform.inv_m[1] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(5, 0));
    transform.inv_m[2] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(6, 0));
    transform.inv_m[3] = texelFetchOffset(sTransformPalette, uv0, 0, ivec2(7, 0));
    return transform;
}
bool ray_plane(vec3 normal, vec3 pt, vec3 ray_origin, vec3 ray_dir, out float t)
{
    float denom = dot(normal, ray_dir);
    if (abs(denom) > 1e-6) {
        vec3 d = pt - ray_origin;
        t = dot(d, normal) / denom;
        return t >= 0.0;
    }
    return false;
}
vec4 untransform(vec2 ref, vec3 n, vec3 a, mat4 inv_transform) {
    vec3 p = vec3(ref, -10000.0);
    vec3 d = vec3(0, 0, 1.0);
    float t = 0.0;
    ray_plane(n, a, p, d, t);
    float z = p.z + d.z * t;
    vec4 r = inv_transform * vec4(ref, z, 1.0);
    return r;
}
vec4 get_node_pos(vec2 pos, Transform transform) {
    vec4 ah = transform.m * vec4(0.0, 0.0, 0.0, 1.0);
    vec3 a = ah.xyz / ah.w;
    vec3 n = transpose(mat3(transform.inv_m)) * vec3(0.0, 0.0, 1.0);
    return untransform(pos, n, a, transform.inv_m);
}
uniform sampler2D sRenderTasks;
struct RenderTaskData {
    RectWithEndpoint task_rect;
    vec4 user_data;
};
RenderTaskData fetch_render_task_data(int index) {
    ivec2 uv = ivec2(int(2U * (uint(index) % (1024U/2U))), int(uint(index) / (1024U/2U)));
    vec4 texel0 = texelFetchOffset(sRenderTasks, uv, 0, ivec2(0, 0));
    vec4 texel1 = texelFetchOffset(sRenderTasks, uv, 0, ivec2(1, 0));
    RectWithEndpoint task_rect = RectWithEndpoint(
        texel0.xy,
        texel0.zw
    );
    RenderTaskData data = RenderTaskData(
        task_rect,
        texel1
    );
    return data;
}
RectWithEndpoint fetch_render_task_rect(int index) {
    ivec2 uv = ivec2(int(2U * (uint(index) % (1024U/2U))), int(uint(index) / (1024U/2U)));
    vec4 texel0 = texelFetchOffset(sRenderTasks, uv, 0, ivec2(0, 0));
    vec4 texel1 = texelFetchOffset(sRenderTasks, uv, 0, ivec2(1, 0));
    RectWithEndpoint task_rect = RectWithEndpoint(
        texel0.xy,
        texel0.zw
    );
    return task_rect;
}
struct PictureTask {
    RectWithEndpoint task_rect;
    float device_pixel_scale;
    vec2 content_origin;
};
PictureTask fetch_picture_task(int address) {
    RenderTaskData task_data = fetch_render_task_data(address);
    PictureTask task = PictureTask(
        task_data.task_rect,
        task_data.user_data.x,
        task_data.user_data.yz
    );
    return task;
}
struct ClipArea {
    RectWithEndpoint task_rect;
    float device_pixel_scale;
    vec2 screen_origin;
};
ClipArea fetch_clip_area(int index) {
    RenderTaskData task_data;
    if (index >= 0x7FFFFFFF) {
      task_data = RenderTaskData(RectWithEndpoint(vec2(0.0), vec2(0.0)),
                                 vec4(0.0));
    } else {
      task_data = fetch_render_task_data(index);
    }
    return ClipArea(task_data.task_rect, task_data.user_data.x,
                    task_data.user_data.yz);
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
flat out mediump vec4 v_color;
flat out lowp ivec4 v_flags;
flat in ivec4 aData;
struct QuadSegment {
    RectWithEndpoint rect;
    RectWithEndpoint uv_rect;
};
struct PrimitiveInfo {
    vec2 local_pos;
    RectWithEndpoint pattern_rect;
    RectWithEndpoint bounds;
    QuadSegment segment;
    int edge_flags;
    int quad_flags;
    ivec2 pattern_input;
};
struct QuadPrimitive {
    RectWithEndpoint bounds;
    RectWithEndpoint pattern_rect;
    RectWithEndpoint uv_rect;
    vec4 pattern_scale_offset;
    vec4 color;
};
QuadSegment fetch_segment(int base, int quad_flags, int index) {
    QuadSegment seg;
    int offset = (quad_flags & 32) != 0 ? 7 : 5;
    vec4 texels[2] = fetch_from_gpu_buffer_2f(base + offset + index * 2);
    seg.rect = RectWithEndpoint(texels[0].xy, texels[0].zw);
    seg.uv_rect = RectWithEndpoint(texels[1].xy, texels[1].zw);
    return seg;
}
QuadPrimitive fetch_primitive(int index) {
    QuadPrimitive prim;
    vec4 texels[5] = fetch_from_gpu_buffer_5f(index);
    prim.bounds = RectWithEndpoint(texels[0].xy, texels[0].zw);
    prim.pattern_rect = RectWithEndpoint(texels[1].xy, texels[1].zw);
    prim.uv_rect = RectWithEndpoint(texels[2].xy, texels[2].zw);
    prim.pattern_scale_offset = texels[3];
    prim.color = texels[4];
    return prim;
}
struct QuadHeader {
    int transform_id;
    int z_id;
    ivec2 pattern_input;
};
QuadHeader fetch_header(int address) {
    ivec4 header = fetch_from_gpu_buffer_1i(address);
    QuadHeader qh = QuadHeader(
        header.x,
        header.y,
        header.zw
    );
    return qh;
}
struct QuadInstance {
    int prim_address_i;
    int prim_address_f;
    int quad_flags;
    int edge_flags;
    int part_index;
    int segment_index;
    int picture_task_address;
};
QuadInstance decode_instance() {
    QuadInstance qi = QuadInstance(
        aData.x,
        aData.y,
        (aData.z >> 24) & 0xff,
        (aData.z >> 16) & 0xff,
        (aData.z >> 8) & 0xff,
        (aData.z >> 0) & 0xff,
        aData.w
    );
    return qi;
}
struct VertexInfo {
    vec2 local_pos;
};
VertexInfo write_vertex(vec2 local_pos,
                        float z,
                        Transform transform,
                        vec2 content_origin,
                        RectWithEndpoint task_rect,
                        int quad_flags) {
    VertexInfo vi;
    vec4 transformed = transform.m * vec4(local_pos, 0.0, 1.0);
    vec2 device_pos = transformed.xy;
    float w = transformed.w;
    if ((quad_flags & 2) != 0) {
        RectWithEndpoint device_clip_rect = RectWithEndpoint(
            content_origin,
            content_origin + task_rect.p1 - task_rect.p0
        );
        device_pos = rect_clamp(device_clip_rect, device_pos);
        vi.local_pos = (transform.inv_m * vec4(device_pos, 0.0, 1.0)).xy;
    } else {
        vi.local_pos = local_pos;
    }
    vec2 final_offset = -content_origin + task_rect.p0;
    gl_Position = uTransform * vec4(device_pos + final_offset * w, z * w, w);
    return vi;
}
void pattern_vertex(PrimitiveInfo prim);
vec2 scale_offset_map_point(vec4 scale_offset, vec2 p) {
    return p * scale_offset.xy + scale_offset.zw;
}
RectWithEndpoint scale_offset_map_rect(vec4 scale_offset, RectWithEndpoint r) {
    vec2 p0 = scale_offset_map_point(scale_offset, r.p0);
    vec2 p1 = scale_offset_map_point(scale_offset, r.p1);
    return RectWithEndpoint(
        min(p0, p1),
        max(p0, p1)
    );
}
PrimitiveInfo quad_primive_info(void) {
    QuadInstance qi = decode_instance();
    QuadHeader qh = fetch_header(qi.prim_address_i);
    Transform transform = fetch_transform(qh.transform_id);
    PictureTask task = fetch_picture_task(qi.picture_task_address);
    QuadPrimitive prim = fetch_primitive(qi.prim_address_f);
    float z = float(qh.z_id);
    QuadSegment seg;
    if (qi.segment_index == 0xff) {
        seg.rect = prim.bounds;
        seg.uv_rect = prim.uv_rect;
    } else {
        seg = fetch_segment(qi.prim_address_f, qi.quad_flags, qi.segment_index);
    }
    RectWithEndpoint local_coverage_rect = seg.rect;
    local_coverage_rect.p0 = max(local_coverage_rect.p0, prim.bounds.p0);
    local_coverage_rect.p1 = min(local_coverage_rect.p1, prim.bounds.p1);
    local_coverage_rect.p1 = max(local_coverage_rect.p0, local_coverage_rect.p1);
    float aa_left = (qi.edge_flags & 1) != 0 ? 1.0 : 0.0;
    float aa_top = (qi.edge_flags & 2) != 0 ? 1.0 : 0.0;
    float aa_right = (qi.edge_flags & 4) != 0 ? 1.0 : 0.0;
    float aa_bottom = (qi.edge_flags & 8) != 0 ? 1.0 : 0.0;
    switch (qi.part_index) {
        case 1:
            local_coverage_rect.p1.x = local_coverage_rect.p0.x + 2.0;
            swgl_antiAlias(1 | (qi.edge_flags & (2 | 8)));
            break;
        case 2:
            local_coverage_rect.p0.x += aa_left * 2.0;
            local_coverage_rect.p1.x -= aa_right * 2.0;
            local_coverage_rect.p1.y = local_coverage_rect.p0.y + 2.0;
            swgl_antiAlias(2);
            break;
        case 3:
            local_coverage_rect.p0.x = local_coverage_rect.p1.x - 2.0;
            swgl_antiAlias(4 | (qi.edge_flags & (2 | 8)));
            break;
        case 4:
            local_coverage_rect.p0.x += aa_left * 2.0;
            local_coverage_rect.p1.x -= aa_right * 2.0;
            local_coverage_rect.p0.y = local_coverage_rect.p1.y - 2.0;
            swgl_antiAlias(8);
            break;
        case 0:
            local_coverage_rect.p0.x += aa_left * 2.0;
            local_coverage_rect.p1.x -= aa_right * 2.0;
            local_coverage_rect.p0.y += aa_top * 2.0;
            local_coverage_rect.p1.y -= aa_bottom * 2.0;
            break;
        case 5:
        default:
            swgl_antiAlias(qi.edge_flags);
            break;
    }
    vec2 local_pos = mix(local_coverage_rect.p0, local_coverage_rect.p1, aPosition);
    VertexInfo vi = write_vertex(
        local_pos,
        z,
        transform,
        task.content_origin,
        task.task_rect,
        qi.quad_flags
    );
    v_color = prim.color;
    vec4 pattern_tx = prim.pattern_scale_offset;
    seg.rect = scale_offset_map_rect(pattern_tx, seg.rect);
    return PrimitiveInfo(
        scale_offset_map_point(pattern_tx, vi.local_pos),
        scale_offset_map_rect(pattern_tx, prim.pattern_rect),
        scale_offset_map_rect(pattern_tx, prim.bounds),
        seg,
        qi.edge_flags,
        qi.quad_flags,
        qh.pattern_input
    );
}
float edge_no_aa_offset(int edge, int flags) {
    return ((flags & edge) != 0) ? 0.0 : 10.0;
}
void antialiasing_vertex(PrimitiveInfo prim) {
}
void main() {
    PrimitiveInfo prim = quad_primive_info();
    if ((prim.quad_flags & 16) != 0) {
        v_flags.z = 1;
    } else {
        v_flags.z = 0;
    }
    antialiasing_vertex(prim);
    pattern_vertex(prim);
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
out highp vec4 vClipLocalPos;
flat out highp vec4 vClipCenter_Radius_TL;
flat out highp vec4 vClipCenter_Radius_TR;
flat out highp vec4 vClipCenter_Radius_BR;
flat out highp vec4 vClipCenter_Radius_BL;
flat out highp vec4 vClipPlane_A;
flat out highp vec4 vClipPlane_B;
flat out highp vec4 vClipPlane_C;
flat out highp vec4 vClipShape;
flat out highp vec4 vClipClampedInset;
flat out highp vec2 vClipMode;
flat in ivec4 aClipData;
struct Clip {
    RectWithEndpoint rect;
    vec4 radii_top;
    vec4 radii_bottom;
    vec4 shape;
    vec4 inset;
    float mode;
    int space;
};
Clip fetch_clip(int index) {
    Clip clip;
    clip.space = aClipData.z;
    vec4 texels[6] = fetch_from_gpu_buffer_6f(index);
    clip.rect = RectWithEndpoint(texels[0].xy, texels[0].zw);
    clip.radii_top = texels[1];
    clip.radii_bottom = texels[2];
    clip.mode = texels[3].x;
    clip.shape = texels[4];
    clip.inset = texels[5];
    return clip;
}
vec4 precalc_corner(vec2 center, vec2 radii, vec2 inset, vec2 clip_sign, float k) {
    if (k == 1.0) {
        return vec4(center, inverse_radii_squared(radii));
    } else {
        if (k < 1.0) {
            vec2 reference_radii = (radii == vec2(0.0)) ? vec2(0.0) : radii + inset;
            vec4 offset_radii = compute_contoured_superellipse(reference_radii, k, inset);
            center += offset_radii.xy * clip_sign;
            radii = offset_radii.zw;
        }
        return vec4(center, inverse_radii(radii));
    }
}
void pattern_vertex(PrimitiveInfo prim_info) {
    Clip clip = fetch_clip(aClipData.y);
    Transform clip_transform = fetch_transform(aClipData.x);
    vClipLocalPos = clip_transform.m * vec4(prim_info.local_pos, 0.0, 1.0);
    vTransformBounds = vec4(clip.rect.p0, clip.rect.p1);
    vClipMode.x = clip.mode;
    vec2 r_tl = clip.radii_top.xy;
    vec2 r_tr = clip.radii_top.zw;
    vec2 r_br = clip.radii_bottom.zw;
    vec2 r_bl = clip.radii_bottom.xy;
    vClipCenter_Radius_TL = precalc_corner(clip.rect.p0 + r_tl,
                                           r_tl,
                                           clip.inset.wx,
                                           vec2(-1.0, -1.0),
                                           clip.shape.x);
    vClipCenter_Radius_TR = precalc_corner(vec2(clip.rect.p1.x - r_tr.x,
                                                clip.rect.p0.y + r_tr.y),
                                           r_tr,
                                           clip.inset.yx,
                                           vec2(1.0, -1.0),
                                           clip.shape.y);
    vClipCenter_Radius_BR = precalc_corner(clip.rect.p1 - r_br,
                                           r_br,
                                           clip.inset.yz,
                                           vec2(1.0, 1.0),
                                           clip.shape.z);
    vClipCenter_Radius_BL = precalc_corner(vec2(clip.rect.p0.x + r_bl.x,
                                                clip.rect.p1.y - r_bl.y),
                                           r_bl,
                                           clip.inset.wz,
                                           vec2(-1.0, 1.0),
                                           clip.shape.w);
    vec2 n_tl = -r_tl.yx;
    vec2 n_tr = vec2(r_tr.y, -r_tr.x);
    vec2 n_br = r_br.yx;
    vec2 n_bl = vec2(-r_bl.y, r_bl.x);
    vec3 tl = vec3(n_tl,
                   dot(n_tl, vec2(clip.rect.p0.x, clip.rect.p0.y + r_tl.y)));
    vec3 tr = vec3(n_tr,
                   dot(n_tr, vec2(clip.rect.p1.x - r_tr.x, clip.rect.p0.y)));
    vec3 br = vec3(n_br,
                   dot(n_br, vec2(clip.rect.p1.x, clip.rect.p1.y - r_br.y)));
    vec3 bl = vec3(n_bl,
                   dot(n_bl, vec2(clip.rect.p0.x + r_bl.x, clip.rect.p1.y)));
    vClipPlane_A = vec4(tl.x, tl.y, tl.z, tr.x);
    vClipPlane_B = vec4(tr.y, tr.z, br.x, br.y);
    vClipPlane_C = vec4(br.z, bl.x, bl.y, bl.z);
    vClipShape = clip.shape;
    vClipClampedInset = min(clip.inset, 0.0);
}
