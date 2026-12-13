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
uniform sampler2D sPathEdges;
float ssaa_sample(
    vec2 offset,
    vec2 edge,
    float cross_at_origin,
    float y_min,
    float y_max,
    float winding
) {
    bool in_y_range = y_min <= offset.y && y_max >= offset.y;
    float cross = cross_at_origin + edge.x * offset.y - edge.y * offset.x;
    return (in_y_range && cross >= 0.0) ? winding : 0.0;
}
float path_even_odd(float winding_number) {
    return 1.0 - abs(mod(abs(winding_number), 2.0) - 1.0);
}
float path_non_zero(float winding_number) {
    return min(abs(winding_number), 1.0);
}
float path_tile_coverage(
    vec2 uv,
                     ivec2 edges,
    int backdrop,
    int fill_rule
) {
    vec4 wn0 = vec4(float(backdrop));
    vec4 wn1 = vec4(float(backdrop));
                     int end = min(edges.y, edges.x + 512);
    for ( int edge_idx = edges.x; edge_idx < end; edge_idx++) {
        ivec2 edge_uv = ivec2(
            int(uint(edge_idx) % 1024U),
            int(uint(edge_idx) / 1024U)
        );
        vec4 edge = texelFetch(sPathEdges, edge_uv, 0) * (255.0 / 15.0);
        vec2 p0 = edge.xy;
        vec2 p1 = edge.zw;
        if (p0.y == p1.y) {
            continue;
        }
        bool downwards = p1.y > p0.y;
        float s = downwards ? 1.0 : -1.0;
        vec2 upper = (downwards ? p0 : p1) - uv;
        vec2 lower = (downwards ? p1 : p0) - uv;
        float y_min = -lower.y;
        float y_max = -upper.y;
        if (y_min <= 7.0/16.0 && y_max >= -7.0/16.0) {
            const vec2 a = vec2( 7.0/16.0, -7.0/16.0);
            const vec2 b = vec2(-3.0/16.0, -5.0/16.0);
            const vec2 c = vec2( 1.0/16.0, -3.0/16.0);
            const vec2 d = vec2(-7.0/16.0, -1.0/16.0);
            const vec2 e = vec2( 5.0/16.0, 1.0/16.0);
            const vec2 f = vec2(-1.0/16.0, 3.0/16.0);
            const vec2 g = vec2(-5.0/16.0, 5.0/16.0);
            const vec2 h = vec2( 3.0/16.0, 7.0/16.0);
            vec2 v = lower - upper;
            float cross_at_origin = v.x * upper.y - upper.x * v.y;
            wn0.x += ssaa_sample(a, v, cross_at_origin, y_min, y_max, s);
            wn0.y += ssaa_sample(b, v, cross_at_origin, y_min, y_max, s);
            wn0.z += ssaa_sample(c, v, cross_at_origin, y_min, y_max, s);
            wn0.w += ssaa_sample(d, v, cross_at_origin, y_min, y_max, s);
            wn1.x += ssaa_sample(e, v, cross_at_origin, y_min, y_max, s);
            wn1.y += ssaa_sample(f, v, cross_at_origin, y_min, y_max, s);
            wn1.z += ssaa_sample(g, v, cross_at_origin, y_min, y_max, s);
            wn1.w += ssaa_sample(h, v, cross_at_origin, y_min, y_max, s);
        }
    }
    float mask;
    if ((fill_rule & 1) == 0) {
        mask = path_even_odd(wn0.x) + path_even_odd(wn0.y) + path_even_odd(wn0.z) + path_even_odd(wn0.w)
            + path_even_odd(wn1.x) + path_even_odd(wn1.y) + path_even_odd(wn1.z) + path_even_odd(wn1.w);
    } else {
        mask = path_non_zero(wn0.x) + path_non_zero(wn0.y) + path_non_zero(wn0.z) + path_non_zero(wn0.w)
            + path_non_zero(wn1.x) + path_non_zero(wn1.y) + path_non_zero(wn1.z) + path_non_zero(wn1.w);
    }
    mask *= 0.125;
    if ((fill_rule & 2) != 0) {
        mask = 1.0 - mask;
    }
    return mask;
}
in highp vec2 vUv;
flat in highp ivec4 vTileData;
void main(void) {
    float mask = path_tile_coverage(vUv, vTileData.xy, vTileData.z, vTileData.w);
    oFragColor = vec4(vec3(1.0 - mask), mask);
}
void swgl_drawSpanRGBA8() {
    swgl_commitPathTileRGBA8(sPathEdges, vUv, vTileData, 8);
}
void swgl_drawSpanR8() {
    swgl_commitPathTileR8(sPathEdges, vUv, vTileData, 8);
}
