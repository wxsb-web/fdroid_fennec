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
struct ImageSource {
    RectWithEndpoint uv_rect;
    vec4 user_data;
};
ImageSource fetch_image_source(int address) {
    vec4 data[2] = fetch_from_gpu_buffer_2f(address);
    RectWithEndpoint uv_rect = RectWithEndpoint(data[0].xy, data[0].zw);
    return ImageSource(uv_rect, data[1]);
}
ImageSource fetch_image_source_direct(ivec2 address) {
    vec4 data[2] = fetch_from_gpu_buffer_2f_direct(address);
    RectWithEndpoint uv_rect = RectWithEndpoint(data[0].xy, data[0].zw);
    return ImageSource(uv_rect, data[1]);
}
struct ImageSourceExtra {
    vec4 st_tl;
    vec4 st_tr;
    vec4 st_bl;
    vec4 st_br;
};
ImageSourceExtra fetch_image_source_extra(int address) {
    vec4 data[4] = fetch_from_gpu_buffer_4f(address + 2);
    return ImageSourceExtra(
        data[0],
        data[1],
        data[2],
        data[3]
    );
}
uniform sampler2D sClipMask;
uniform sampler2D sPrimitiveHeadersF;
uniform isampler2D sPrimitiveHeadersI;
flat in ivec4 aData;
struct Instance
{
    int prim_header_address;
    int clip_address;
    int segment_index;
    int flags;
    int resource_address;
    int brush_kind;
};
Instance decode_instance_attributes() {
    Instance instance;
    instance.prim_header_address = aData.x;
    instance.clip_address = aData.y;
    instance.segment_index = aData.z & 0xffff;
    instance.flags = aData.z >> 16;
    instance.resource_address = aData.w & 0xffffff;
    instance.brush_kind = aData.w >> 24;
    return instance;
}
struct PrimitiveHeader {
    RectWithEndpoint pattern_rect;
    RectWithEndpoint bounds;
    float z;
    int specific_prim_address;
    int transform_id;
    int picture_task_address;
    ivec4 user_data;
};
PrimitiveHeader fetch_prim_header(int index) {
    PrimitiveHeader ph;
    ivec2 uv_f = ivec2(int(2U * (uint(index) % (1024U/2U))), int(uint(index) / (1024U/2U)));
    vec4 pattern_rect = texelFetchOffset(sPrimitiveHeadersF, uv_f, 0, ivec2(0, 0));
    vec4 bounds = texelFetchOffset(sPrimitiveHeadersF, uv_f, 0, ivec2(1, 0));
    ph.pattern_rect = RectWithEndpoint(pattern_rect.xy, pattern_rect.zw);
    ph.bounds = RectWithEndpoint(bounds.xy, bounds.zw);
    ivec2 uv_i = ivec2(int(2U * (uint(index) % (1024U/2U))), int(uint(index) / (1024U/2U)));
    ivec4 data0 = texelFetchOffset(sPrimitiveHeadersI, uv_i, 0, ivec2(0, 0));
    ivec4 data1 = texelFetchOffset(sPrimitiveHeadersI, uv_i, 0, ivec2(1, 0));
    ph.z = float(data0.x);
    ph.specific_prim_address = data0.y;
    ph.transform_id = data0.z;
    ph.picture_task_address = data0.w;
    ph.user_data = data1;
    return ph;
}
struct VertexInfo {
    vec2 local_pos;
    vec4 raster_pos;
};
VertexInfo write_vertex(vec2 local_pos,
                        RectWithEndpoint local_clip_rect,
                        float z,
                        Transform transform,
                        PictureTask task) {
    vec2 clamped_local_pos = rect_clamp(local_clip_rect, local_pos);
    vec4 raster_pos = transform.m * vec4(clamped_local_pos, 0.0, 1.0);
    vec2 device_pos = raster_pos.xy * task.device_pixel_scale;
    vec2 final_offset = -task.content_origin + task.task_rect.p0;
    gl_Position = uTransform * vec4(device_pos + final_offset * raster_pos.w, z * raster_pos.w, raster_pos.w);
    VertexInfo vi = VertexInfo(
        clamped_local_pos,
        raster_pos
    );
    return vi;
}
RectWithEndpoint clip_and_init_antialiasing(RectWithEndpoint segment_rect,
                                            RectWithEndpoint prim_rect,
                                            RectWithEndpoint clip_rect,
                                            int edge_flags,
                                            float z,
                                            Transform transform,
                                            PictureTask task) {
    bvec4 clipped = bvec4(greaterThan(clip_rect.p0, segment_rect.p0),
                          lessThan(clip_rect.p1, segment_rect.p1));
    swgl_antiAlias(edge_flags | (clipped.x ? 1 : 0) | (clipped.y ? 2 : 0) |
                   (clipped.z ? 4 : 0) | (clipped.w ? 8 : 0));
    segment_rect.p0 = clamp(segment_rect.p0, clip_rect.p0, clip_rect.p1);
    segment_rect.p1 = clamp(segment_rect.p1, clip_rect.p0, clip_rect.p1);
    return segment_rect;
}
void write_clip(vec4 raster_pos, ClipArea area, PictureTask task) {
    swgl_clipMask(
        sClipMask,
        (task.task_rect.p0 - task.content_origin) - (area.task_rect.p0 - area.screen_origin),
        area.task_rect.p0,
        rect_size(area.task_rect)
    );
}
vec2 get_image_quad_uv(int address, vec2 f) {
    ImageSourceExtra extra_data = fetch_image_source_extra(address);
    vec4 x = mix(extra_data.st_tl, extra_data.st_tr, f.x);
    vec4 y = mix(extra_data.st_bl, extra_data.st_br, f.x);
    vec4 z = mix(x, y, f.y);
    return z.xy / z.w;
}
flat out mediump vec4 v_color;
flat out mediump vec3 v_mask_swizzle;
flat out highp vec4 v_uv_bounds;
out highp vec2 v_uv;
bool rect_inside_rect(RectWithEndpoint little, RectWithEndpoint big) {
    return all(lessThanEqual(vec4(big.p0, little.p1), vec4(little.p0, big.p1)));
}
struct Glyph {
    vec2 offset;
};
Glyph fetch_glyph(int specific_prim_address,
                  int glyph_index) {
    int glyph_address = specific_prim_address +
                        1 +
                        int(uint(glyph_index) / 2U);
    vec4 data = fetch_from_gpu_buffer_1f(glyph_address);
    vec2 glyph = mix(data.xy, data.zw,
                     bvec2(uint(glyph_index) % 2U == 1U));
    return Glyph(glyph);
}
struct GlyphResource {
    vec4 uv_rect;
    vec2 offset;
    float scale;
};
GlyphResource fetch_glyph_resource(int address) {
    vec4 data[2] = fetch_from_gpu_buffer_2f(address);
    return GlyphResource(data[0], data[1].xy, data[1].z);
}
struct TextRun {
    vec4 color;
};
TextRun fetch_text_run(int address) {
    vec4 data = fetch_from_gpu_buffer_1f(address);
    return TextRun(data);
}
void main() {
    Instance instance = decode_instance_attributes();
    PrimitiveHeader ph = fetch_prim_header(instance.prim_header_address);
    Transform transform = fetch_transform(ph.transform_id);
    ClipArea clip_area = fetch_clip_area(instance.clip_address);
    PictureTask task = fetch_picture_task(ph.picture_task_address);
    int glyph_index = instance.segment_index;
    int color_mode = instance.flags & 0xF;
    int subpx_offset_x = (instance.flags >> 4) & 0x3;
    int subpx_offset_y = (instance.flags >> 6) & 0x3;
    int subpx_dir = (instance.flags >> 8) & 0x3;
    int is_packed_glyph = (instance.flags >> 10) & 0x1;
    int is_bitmap_strike = (instance.flags >> 11) & 0x1;
    TextRun text = fetch_text_run(ph.specific_prim_address);
    Glyph glyph = fetch_glyph(ph.specific_prim_address, glyph_index);
    GlyphResource res = fetch_glyph_resource(instance.resource_address);
    if (is_packed_glyph != 0) {
        int variant_index;
        int slot_count;
        if (subpx_dir == 3) {
            variant_index = subpx_offset_y * 4 + subpx_offset_x;
            slot_count = 16;
        } else {
            variant_index = (subpx_dir == 1) ? subpx_offset_x : subpx_offset_y;
            slot_count = 4;
        }
        float slot_width = (res.uv_rect.z - res.uv_rect.x) / float(slot_count);
        res.uv_rect.x = res.uv_rect.x + float(variant_index) * slot_width;
        res.uv_rect.z = res.uv_rect.x + slot_width;
    }
    vec2 snap_bias;
    if (is_bitmap_strike != 0) {
        snap_bias = vec2(0.5);
    } else if (subpx_dir == 1) {
        snap_bias = vec2(0.125, 0.5);
    } else if (subpx_dir == 2) {
        snap_bias = vec2(0.5, 0.125);
    } else if (subpx_dir == 3) {
        snap_bias = vec2(0.125);
    } else {
        snap_bias = vec2(0.5);
    }
    vec2 device_pen = floor(glyph.offset + snap_bias);
    float inv_dps = 1.0 / task.device_pixel_scale;
    VertexInfo vi;
    vec2 f;
    vec2 device_origin = device_pen + res.scale * res.offset;
    vec2 device_size = res.scale * (res.uv_rect.zw - res.uv_rect.xy);
    vec2 c0 = (transform.inv_m * vec4(device_origin * inv_dps, 0.0, 1.0)).xy;
    vec2 c1 = (transform.inv_m * vec4(vec2(device_origin.x + device_size.x, device_origin.y) * inv_dps, 0.0, 1.0)).xy;
    vec2 c2 = (transform.inv_m * vec4(vec2(device_origin.x, device_origin.y + device_size.y) * inv_dps, 0.0, 1.0)).xy;
    vec2 c3 = (transform.inv_m * vec4((device_origin + device_size) * inv_dps, 0.0, 1.0)).xy;
    RectWithEndpoint local_aabb = RectWithEndpoint(min(min(c0, c1), min(c2, c3)), max(max(c0, c1), max(c2, c3)));
    vec2 local_pos = mix(local_aabb.p0, local_aabb.p1, aPosition.xy);
    if (rect_inside_rect(local_aabb, ph.bounds)) {
        vec2 device_corner = mix(device_origin, device_origin + device_size, aPosition.xy);
        local_pos = (transform.inv_m * vec4(device_corner * inv_dps, 0.0, 1.0)).xy;
    }
    vi = write_vertex(local_pos, ph.bounds, ph.z, transform, task);
    vec2 device_clamped = (transform.m * vec4(vi.local_pos, 0.0, 1.0)).xy * task.device_pixel_scale;
    f = (device_clamped - device_origin) / device_size;
        gl_ClipDistance[0] = f.x;
        gl_ClipDistance[1] = f.y;
        gl_ClipDistance[2] = 1.0 - f.x;
        gl_ClipDistance[3] = 1.0 - f.y;
    write_clip(vi.raster_pos, clip_area, task);
    switch (color_mode) {
        case 0:
            v_mask_swizzle = vec3(0.0, 1.0, 1.0);
            v_color = text.color;
            break;
        case 2:
                swgl_blendDropShadow(text.color);
                v_mask_swizzle = vec3(1.0, 0.0, 0.0);
                v_color = vec4(1.0);
            break;
        case 3:
            v_mask_swizzle = vec3(1.0, 0.0, 0.0);
            v_color = vec4(text.color.a);
            break;
        case 1:
                swgl_blendSubpixelText(text.color);
                v_mask_swizzle = vec3(1.0, 0.0, 0.0);
                v_color = vec4(1.0);
            break;
        default:
            v_mask_swizzle = vec3(0.0, 0.0, 0.0);
            v_color = vec4(1.0);
    }
    vec2 texture_size = vec2(textureSize(sColor0, 0));
    vec2 st0 = res.uv_rect.xy / texture_size;
    vec2 st1 = res.uv_rect.zw / texture_size;
    v_uv = mix(st0, st1, f);
    v_uv_bounds = (res.uv_rect + vec4(0.5, 0.5, -0.5, -0.5)) / texture_size.xyxy;
}
