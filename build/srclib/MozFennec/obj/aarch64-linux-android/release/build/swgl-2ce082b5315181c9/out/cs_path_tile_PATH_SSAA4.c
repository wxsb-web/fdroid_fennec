#define SWGL 1
#define __SWGL_GLSL_VERSION__ 150
#define WR_MAX_VERTEX_TEXTURE_WIDTH 1024U
#define WR_FEATURE_PATH_SSAA4
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

/// Draws the coverage of a path tile into a render task.
///
/// Used to apply path clips by filling the outside of the path: alpha holds
/// its coverage for the premultiplied dest-out blend mode, and the color
/// holds one minus it for the multiply blend mode.

/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#ifdef WR_FEATURE_TEXTURE_EXTERNAL
// Please check https://www.khronos.org/registry/OpenGL/extensions/OES/OES_EGL_image_external_essl3.txt
// for this extension.
#endif

#ifdef WR_FEATURE_TEXTURE_EXTERNAL_ESSL1
// Some GLES 3 devices do not support GL_OES_EGL_image_external_essl3, so we
// must use GL_OES_EGL_image_external instead and make the shader ESSL1
// compatible.
#endif

#ifdef WR_FEATURE_TEXTURE_EXTERNAL_BT709
#endif

#ifdef WR_FEATURE_ADVANCED_BLEND
#endif

#ifdef WR_FEATURE_DUAL_SOURCE_BLENDING
#ifdef GL_ES
#else
#endif
#endif

/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

#if defined(GL_ES)
    #if GL_ES == 1
        // Sampler default precision is lowp on mobile GPUs.
        // This causes RGBA32F texture data to be clamped to 16 bit floats on some GPUs (e.g. Mali-T880).
        // Define highp precision macro to allow lossless FLOAT texture sampling.
        #define HIGHP_SAMPLER_FLOAT highp

        // Default int precision in GLES 3 is highp (32 bits) in vertex shaders
        // and mediump (16 bits) in fragment shaders. If an int is being used as
        // a texel address in a fragment shader it, and therefore requires > 16
        // bits, it must be qualified with this.
        #define HIGHP_FS_ADDRESS highp

        // texelFetchOffset is buggy on some Android GPUs (see issue #1694).
        // Fallback to texelFetch on mobile GPUs.
        #define TEXEL_FETCH(sampler, position, lod, offset) texelFetch(sampler, position + offset, lod)
    #else
        #define HIGHP_SAMPLER_FLOAT
        #define HIGHP_FS_ADDRESS
        #define TEXEL_FETCH(sampler, position, lod, offset) texelFetchOffset(sampler, position, lod, offset)
    #endif
#else
    #define HIGHP_SAMPLER_FLOAT
    #define HIGHP_FS_ADDRESS
    #if defined(PLATFORM_MACOS) && !defined(SWGL)
        // texelFetchOffset introduces a variety of shader compilation bugs on macOS Intel so avoid it.
        #define TEXEL_FETCH(sampler, position, lod, offset) texelFetch(sampler, position + offset, lod)
    #else
        #define TEXEL_FETCH(sampler, position, lod, offset) texelFetchOffset(sampler, position, lod, offset)
    #endif
#endif

#ifdef SWGL
    #define SWGL_DRAW_SPAN
    #define SWGL_CLIP_MASK
    #define SWGL_ANTIALIAS
    #define SWGL_BLEND
    #define SWGL_CLIP_DIST
#endif

#ifdef WR_VERTEX_SHADER
    #ifdef SWGL
        // Annotate a vertex attribute as being flat per each drawn primitive instance.
        // SWGL can use this information to avoid redundantly loading the attribute in all SIMD lanes.
        #define PER_INSTANCE flat
    #else
        #define PER_INSTANCE
    #endif

    #if __SWGL_GLSL_VERSION__ != 100
        #define varying out
        #define attribute in
    #endif
#endif

#ifdef WR_FRAGMENT_SHADER
    precision highp float;
    #if __SWGL_GLSL_VERSION__ != 100
        #define varying in
    #endif
#endif

// Flat interpolation is not supported on ESSL 1
#if __SWGL_GLSL_VERSION__ == 100
    #define flat
#endif

#if defined(WR_FEATURE_TEXTURE_EXTERNAL_ESSL1)
#define TEX_SAMPLE(sampler, tex_coord) texture2D(sampler, tex_coord.xy)
#elif defined(WR_FEATURE_TEXTURE_EXTERNAL_BT709)
// Force conversion from yuv to rgb using BT709 colorspace
#define TEX_SAMPLE(sampler, tex_coord) vec4(yuv_2_rgb(texture(sampler, tex_coord.xy).xyz, itu_709), 1.0)
#else
#define TEX_SAMPLE(sampler, tex_coord) texture(sampler, tex_coord.xy)
#endif

#if defined(WR_FEATURE_TEXTURE_EXTERNAL) && defined(PLATFORM_ANDROID)
// On some Mali GPUs we have encountered crashes in glDrawElements when using
// textureSize(samplerExternalOES) in a vertex shader without potentially
// sampling from the texture. This tricks the driver in to thinking the texture
// may be sampled from, avoiding the crash. See bug 1692848.
uniform bool u_mali_workaround_dummy;
#define TEX_SIZE(sampler) (u_mali_workaround_dummy ? ivec2(texture(sampler, vec2(0.0, 0.0)).rr) : textureSize(sampler, 0))
#else
#define TEX_SIZE(sampler) textureSize(sampler, 0)
#endif

// Keep these in sync with the corresponding constants in gpu_types.rs
// Specifies that the UV coordinates supplied to certain shaders are normalized.
#define UV_TYPE_NORMALIZED 0
// Specifies that the UV coordinates supplied to certain shaders are not normalized.
#define UV_TYPE_UNNORMALIZED 1

//======================================================================================
// Vertex shader attributes and uniforms
//======================================================================================
#ifdef WR_VERTEX_SHADER
    // Uniform inputs
    uniform mat4 uTransform;       // Orthographic projection

    // Attribute inputs
    attribute vec2 aPosition;

    // get_fetch_uv is a macro to work around a macOS Intel driver parsing bug.
    // TODO: convert back to a function once the driver issues are resolved, if ever.
    // https://github.com/servo/webrender/pull/623
    // https://github.com/servo/servo/issues/13953
    // Do the division with unsigned ints because that's more efficient with D3D
    #define get_fetch_uv(i, vpi)  ivec2(int(vpi * (uint(i) % (WR_MAX_VERTEX_TEXTURE_WIDTH/vpi))), int(uint(i) / (WR_MAX_VERTEX_TEXTURE_WIDTH/vpi)))
#endif

//======================================================================================
// Fragment shader attributes and uniforms
//======================================================================================
#ifdef WR_FRAGMENT_SHADER
    // Uniform inputs

    // Fragment shader outputs
    #ifdef WR_FEATURE_ADVANCED_BLEND
        layout(blend_support_all_equations) out;
    #endif

    #if __SWGL_GLSL_VERSION__ == 100
        #define oFragColor gl_FragColor
    #elif defined(WR_FEATURE_DUAL_SOURCE_BLENDING)
        layout(location = 0, index = 0) out vec4 oFragColor;
        layout(location = 0, index = 1) out vec4 oFragBlend;
    #else
        out vec4 oFragColor;
    #endif

    // Write an output color in normal shaders.
    void write_output(vec4 color) {
        oFragColor = color;
    }

    #define EPSILON                     0.0001

    // "Show Overdraw" color. Premultiplied.
    #define WR_DEBUG_OVERDRAW_COLOR     vec4(0.110, 0.077, 0.027, 0.125)

    float distance_to_line(vec2 p0, vec2 perp_dir, vec2 p) {
        vec2 dir_to_p0 = p0 - p;
        return dot(normalize(perp_dir), dir_to_p0);
    }

// fwidth is not defined in ESSL 1, but that's okay because we don't need
// it for any ESSL 1 shader variants.
#if __SWGL_GLSL_VERSION__ != 100
    /// Find the appropriate half range to apply the AA approximation over.
    /// This range represents a coefficient to go from one CSS pixel to half a device pixel.
    vec2 compute_aa_range_xy(vec2 position) {
        return fwidth(position);
    }

    float compute_aa_range(vec2 position) {
        // The constant factor is chosen to compensate for the fact that length(fw) is equal
        // to sqrt(2) times the device pixel ratio in the typical case.
        //
        // This coefficient is chosen to ensure that any sample 0.5 pixels or more inside of
        // the shape has no anti-aliasing applied to it (since pixels are sampled at their center,
        // such a pixel (axis aligned) is fully inside the border). We need this so that antialiased
        // curves properly connect with non-antialiased vertical or horizontal lines, among other things.
        //
        // Lines over a half-pixel away from the pixel center *can* intersect with the pixel square;
        // indeed, unless they are horizontal or vertical, they are guaranteed to. However, choosing
        // a nonzero area for such pixels causes noticeable artifacts at the junction between an anti-
        // aliased corner and a straight edge.
        //
        // We may want to adjust this constant in specific scenarios (for example keep the principled
        // value for straight edges where we want pixel-perfect equivalence with non antialiased lines
        // when axis aligned, while selecting a larger and smoother aa range on curves).
        //
        // As a further optimization, we compute the reciprocal of this range, such that we
        // can then use the cheaper inversesqrt() instead of length(). This also elides a
        // division that would otherwise be necessary inside distance_aa.
        #ifdef SWGL
            // SWGL uses an approximation for fwidth() such that it returns equal x and y.
            // Thus, sqrt(2)/length(w) = sqrt(2)/sqrt(x*x + x*x) = recip(x).
            return recip(fwidth(position).x);
        #else
            // sqrt(2)/length(w) = inversesqrt(0.5 * dot(w, w))
            vec2 w = fwidth(position);
            return inversesqrt(0.5 * dot(w, w));
        #endif
    }
#endif

    /// Return the blending coefficient for distance antialiasing.
    ///
    /// 0.0 means inside the shape, 1.0 means outside.
    ///
    /// This makes the simplifying assumption that the area of a 1x1 pixel square
    /// under a line is reasonably similar to just the signed Euclidian distance
    /// from the center of the square to that line. This diverges slightly from
    /// better approximations of the exact area, but the difference between the
    /// methods is not perceptibly noticeable, while this approximation is much
    /// faster to compute.
    ///
    /// See the comments in `compute_aa_range()` for more information on the
    /// cutoff values of -0.5 and 0.5.
    float distance_aa_xy(vec2 aa_range, vec2 signed_distance) {
        // The aa_range is the raw per-axis filter width, so we need to divide
        // the local signed distance by the filter width to get an approximation
        // of screen distance.
        #ifdef SWGL
            // The SWGL fwidth() approximation returns uniform X and Y ranges.
            vec2 dist = signed_distance * recip(aa_range.x);
        #else
            vec2 dist = signed_distance / aa_range;
        #endif
        // Choose whichever axis is further outside the rectangle for AA.
        return clamp(0.5 - max(dist.x, dist.y), 0.0, 1.0);
    }

    float distance_aa(float aa_range, float signed_distance) {
        // The aa_range is already stored as a reciprocal with uniform scale,
        // so just multiply it, then use that for AA.
        float dist = signed_distance * aa_range;
        return clamp(0.5 - dist, 0.0, 1.0);
    }

    /// Component-wise selection.
    ///
    /// The idea of using this is to ensure both potential branches are executed before
    /// selecting the result, to avoid observable timing differences based on the condition.
    ///
    /// Example usage: color = if_then_else(LessThanEqual(color, vec3(0.5)), vec3(0.0), vec3(1.0));
    ///
    /// The above example sets each component to 0.0 or 1.0 independently depending on whether
    /// their values are below or above 0.5.
    ///
    /// This is written as a macro in order to work with vectors of any dimension.
    ///
    /// Note: Some older android devices don't support mix with bvec. If we ever run into them
    /// the only option we have is to polyfill it with a branch per component.
    #define if_then_else(cond, then_branch, else_branch) mix(else_branch, then_branch, cond)
#endif

//======================================================================================
// Shared shader uniforms
//======================================================================================
#ifdef WR_FEATURE_TEXTURE_2D
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
#elif defined WR_FEATURE_TEXTURE_RECT
uniform sampler2DRect sColor0;
uniform sampler2DRect sColor1;
uniform sampler2DRect sColor2;
#elif defined(WR_FEATURE_TEXTURE_EXTERNAL) || defined(WR_FEATURE_TEXTURE_EXTERNAL_ESSL1)
uniform samplerExternalOES sColor0;
uniform samplerExternalOES sColor1;
uniform samplerExternalOES sColor2;
#elif defined(WR_FEATURE_TEXTURE_EXTERNAL_BT709)
uniform __samplerExternal2DY2YEXT sColor0;
uniform __samplerExternal2DY2YEXT sColor1;
uniform __samplerExternal2DY2YEXT sColor2;
#endif

//======================================================================================
// Interpolator definitions
//======================================================================================

//======================================================================================
// VS only types and UBOs
//======================================================================================

//======================================================================================
// VS only functions
//======================================================================================
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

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
    // Instead of using a true signed distance to rect here, we just use the
    // simpler approximation of the maximum distance on either axis from the
    // outside of the rectangle. This avoids expensive use of length() and only
    // causes mostly imperceptible differences at corner pixels.
    return max(p0 - pos, pos - p1);
}

float signed_distance_rect(vec2 pos, vec2 p0, vec2 p1) {
    // Collapse the per-axis distances to edges to a single approximate value.
    vec2 d = signed_distance_rect_xy(pos, p0, p1);
    return max(d.x, d.y);
}

vec2 rect_clamp(RectWithEndpoint rect, vec2 pt) {
    return clamp(pt, rect.p0, rect.p1);
}

vec2 rect_size(RectWithEndpoint rect) {
    return rect.p1 - rect.p0;
}

// this is similar to rect_clamp but repeats the image for coordinates outside
// the rect, used in SVG feTile filter
vec2 rect_repeat(vec2 p, vec2 p0, vec2 p1) {
    vec2 r = p - p0;
    vec2 s = p1 - p0;
    vec2 is = 1.0 / max(s, vec2(0.000001));
    return p0 + s * fract(is * r);
}
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */


#ifdef WR_VERTEX_SHADER
#define VECS_PER_RENDER_TASK        2U

uniform HIGHP_SAMPLER_FLOAT sampler2D sRenderTasks;

struct RenderTaskData {
    RectWithEndpoint task_rect;
    vec4 user_data;
};

// See RenderTaskData in render_task.rs
RenderTaskData fetch_render_task_data(int index) {
    ivec2 uv = get_fetch_uv(index, VECS_PER_RENDER_TASK);

    vec4 texel0 = TEXEL_FETCH(sRenderTasks, uv, 0, ivec2(0, 0));
    vec4 texel1 = TEXEL_FETCH(sRenderTasks, uv, 0, ivec2(1, 0));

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
    ivec2 uv = get_fetch_uv(index, VECS_PER_RENDER_TASK);

    vec4 texel0 = TEXEL_FETCH(sRenderTasks, uv, 0, ivec2(0, 0));
    vec4 texel1 = TEXEL_FETCH(sRenderTasks, uv, 0, ivec2(1, 0));

    RectWithEndpoint task_rect = RectWithEndpoint(
        texel0.xy,
        texel0.zw
    );

    return task_rect;
}

#define PIC_TYPE_IMAGE          1
#define PIC_TYPE_TEXT_SHADOW    2

/*
 The dynamic picture that this brush exists on. Right now, it
 contains minimal information. In the future, it will describe
 the transform mode of primitives on this picture, among other things.
 */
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

#define CLIP_TASK_EMPTY 0x7FFFFFFF

struct ClipArea {
    RectWithEndpoint task_rect;
    float device_pixel_scale;
    vec2 screen_origin;
};

ClipArea fetch_clip_area(int index) {
    RenderTaskData task_data;
    if (index >= CLIP_TASK_EMPTY) {
      // We deliberately create a dummy RenderTaskData here then convert to a
      // ClipArea after this if-else statement, rather than initialize the
      // ClipArea in separate branches, to avoid a miscompile in some Adreno
      // drivers. See bug 1884791. Unfortunately the specific details of the bug
      // are unknown, so please take extra care not to regress this when
      // refactoring.
      task_data = RenderTaskData(RectWithEndpoint(vec2(0.0), vec2(0.0)),
                                 vec4(0.0));
    } else {
      task_data = fetch_render_task_data(index);
    }

    return ClipArea(task_data.task_rect, task_data.user_data.x,
                    task_data.user_data.yz);
}

#endif //WR_VERTEX_SHADER
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

/// Rasterization of the path tiles produced by path_tiler.rs.

/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

uniform HIGHP_SAMPLER_FLOAT sampler2D sGpuBufferF;
uniform HIGHP_SAMPLER_FLOAT isampler2D sGpuBufferI;

ivec2 get_gpu_buffer_uv(HIGHP_FS_ADDRESS int address) {
    return ivec2(uint(address) % WR_MAX_VERTEX_TEXTURE_WIDTH,
                 uint(address) / WR_MAX_VERTEX_TEXTURE_WIDTH);
}

vec4[2] fetch_from_gpu_buffer_2f_direct(ivec2 uv) {
    return vec4[2](
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(0, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(1, 0))
    );
}

vec4[3] fetch_from_gpu_buffer_3f_direct(ivec2 uv) {
    return vec4[3](
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(0, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(1, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(2, 0))
    );
}

vec4[4] fetch_from_gpu_buffer_4f_direct(ivec2 uv) {
    return vec4[4](
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(0, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(1, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(2, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(3, 0))
    );
}

vec4[5] fetch_from_gpu_buffer_5f_direct(ivec2 uv) {
    return vec4[5](
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(0, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(1, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(2, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(3, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(4, 0))
    );
}

vec4[6] fetch_from_gpu_buffer_6f_direct(ivec2 uv) {
    return vec4[6](
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(0, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(1, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(2, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(3, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(4, 0)),
        TEXEL_FETCH(sGpuBufferF, uv, 0, ivec2(5, 0))
    );
}

vec4 fetch_from_gpu_buffer_1f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return texelFetch(sGpuBufferF, uv, 0);
}

vec4[2] fetch_from_gpu_buffer_2f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_2f_direct(uv);
}

vec4[3] fetch_from_gpu_buffer_3f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_3f_direct(uv);
}

vec4[4] fetch_from_gpu_buffer_4f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_4f_direct(uv);
}

vec4[5] fetch_from_gpu_buffer_5f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_5f_direct(uv);
}

vec4[6] fetch_from_gpu_buffer_6f(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return fetch_from_gpu_buffer_6f_direct(uv);
}

vec4 fetch_from_gpu_buffer_1f_direct(ivec2 uv) {
    return texelFetch(sGpuBufferF, uv, 0);
}

ivec4 fetch_from_gpu_buffer_1i(HIGHP_FS_ADDRESS int address) {
    ivec2 uv = get_gpu_buffer_uv(address);
    return texelFetch(sGpuBufferI, uv, 0);
}

#define PATH_TILE_SIZE 16.0
// Edge coordinates have 15 steps per pixel (see EDGE_STEPS_PER_PIXEL in
// path_tiler.rs), and the unorm texels map 255 to 1.0.
#define PATH_EDGE_SCALE (255.0 / 15.0)
#define PATH_TILE_COORD_MASK 0x3FF

#define PATH_FILL_RULE_NONZERO 1
#define PATH_FILL_INVERTED 2

// The edges of all path tiles, one per texel. See GpuBufferBlockEdge.
uniform sampler2D sPathEdges;

#ifdef WR_VERTEX_SHADER

struct PathTile {
    // In pixels, relative to the origin of the render task.
    vec4 rect;
    // The range of the tile's edges in sPathEdges.
    ivec2 edges;
    int backdrop;
    int path_address;
};

// See PathTileInstance.
PathTile decode_path_tile(ivec4 data) {
    PathTile tile;

    vec2 offset = vec2(
        float((data.x >> 10) & PATH_TILE_COORD_MASK),
        float(data.x & PATH_TILE_COORD_MASK)
    );
    float extend_x = float((data.x >> 20) & PATH_TILE_COORD_MASK);
    tile.rect = vec4(
        offset.x,
        offset.y,
        offset.x + 1.0 + extend_x,
        offset.y + 1.0
    ) * PATH_TILE_SIZE;

    int edge_count = (data.z >> 16) & 0xFFFF;
    tile.edges = ivec2(data.y, data.y + edge_count);
    tile.backdrop = (data.z & 0xFFFF) - 128;
    tile.path_address = data.w;

    return tile;
}

struct PathInfo {
    int render_task_address;
    int fill_rule;
    float opacity;
};

// See PathInfo in path_tiler.rs.
PathInfo fetch_path_info(int address) {
    ivec4 data = fetch_from_gpu_buffer_1i(address);

    PathInfo path;
    path.render_task_address = data.x;
    path.fill_rule = data.y;
    path.opacity = float(data.z) / 65535.0;

    return path;
}

struct PathPrimInfo {
    int z_id;
    // Premultiplied.
    vec4 color;
    // In pixels, relative to the origin of the render task.
    vec4 scissor;
};

// See PathPrimInfo in path_tiler.rs. Stored in the two texels after the PathInfo.
PathPrimInfo fetch_path_prim_info(int address) {
    ivec4 data = fetch_from_gpu_buffer_1i(address + 1);
    ivec4 scissor = fetch_from_gpu_buffer_1i(address + 2);

    PathPrimInfo prim;
    prim.z_id = data.x;
    prim.color = vec4(
        float((data.y >> 16) & 0xFFFF),
        float(data.y & 0xFFFF),
        float((data.z >> 16) & 0xFFFF),
        float(data.z & 0xFFFF)
    ) / 65535.0;
    prim.scissor = vec4(scissor);

    return prim;
}

#endif

#ifdef WR_FRAGMENT_SHADER

#if !defined(WR_FEATURE_PATH_SSAA4) && !defined(WR_FEATURE_PATH_SSAA8)
float rasterize_edge_analytical(vec2 p0, vec2 p1) {
    // The overlap range on the y axis between the current row of pixels and the segment.
    // It can be a negative range (negative edge winding).
    float y0 = clamp(p0.y, 0.0, 1.0);
    float y1 = clamp(p1.y, 0.0, 1.0);

    if (y0 == y1) {
        return 0.0;
    }

    float inv_dy = 1.0 / (p1.y - p0.y);
    // The interpolation factors at the start and end of the intersection between the edge
    // and the row of pixels.
    float t0 = (y0 - p0.y) * inv_dy;
    float t1 = (y1 - p0.y) * inv_dy;
    // X positions at t0 and t1
    float x0 = p0.x * (1.0 - t0) + p1.x * t0;
    float x1 = p0.x * (1.0 - t1) + p1.x * t1;

    // Jitter to avoid NaN when dividing by xmin-xmax (for example vertical edges).
    float jitter = 1e-5;

    float xmin = min(min(x1, x0), 1.0) - jitter;
    float xmax = max(x1, x0);
    float b = min(xmax, 1.0);
    float c = max(b, 0.0);
    float d = max(xmin, 0.0);
    float area = (b + 0.5 * (d * d - c * c) - xmin) / (xmax - xmin);

    return area * (y1 - y0);
}
#endif

#if defined(WR_FEATURE_PATH_SSAA4) || defined(WR_FEATURE_PATH_SSAA8)
// The winding number contribution of one edge to one sample.
//
// `offset` is the sample's position, `edge` the vector from the upper to the lower
// endpoint of the edge, `winding` the edge's winding direction, and `cross_at_origin`
// the cross product of `edge` with the vector from the sample pattern's origin to the
// upper endpoint. `y_min` and `y_max` are the edge's y range in the sample pattern's
// coordinate system.
//
// The two quantities the test needs are affine in `offset`, so everything that does
// not depend on the sample is computed once per edge by the caller and only two fused
// multiply-adds and three comparisons are left here.
float ssaa_sample(
    vec2 offset,
    vec2 edge,
    float cross_at_origin,
    float y_min,
    float y_max,
    float winding
) {
    // The sample is between the two endpoints on the y axis.
    bool in_y_range = y_min <= offset.y && y_max >= offset.y;
    // The sample is on the right hand side of the edge.
    float cross = cross_at_origin + edge.x * offset.y - edge.y * offset.x;

    return (in_y_range && cross >= 0.0) ? winding : 0.0;
}
#endif

float path_even_odd(float winding_number) {
    return 1.0 - abs(mod(abs(winding_number), 2.0) - 1.0);
}

float path_non_zero(float winding_number) {
    return min(abs(winding_number), 1.0);
}

// The coverage of a pixel of a path tile.
//
// uv is the position of the pixel center relative to the tile's origin, in pixels.
float path_tile_coverage(
    vec2 uv,
    HIGHP_FS_ADDRESS ivec2 edges,
    int backdrop,
    int fill_rule
) {
#if defined(WR_FEATURE_PATH_SSAA4)
    vec4 wn = vec4(float(backdrop));
#elif defined(WR_FEATURE_PATH_SSAA8)
    vec4 wn0 = vec4(float(backdrop));
    vec4 wn1 = vec4(float(backdrop));
#else
    float winding_number = float(backdrop);
#endif

    // This isn't necessary but to be on the safe side and make sure we don't accidentally
    // hang from of some corrupted data, restrict the loop to a large-ish number of segments.
    HIGHP_FS_ADDRESS int end = min(edges.y, edges.x + 512);
    for (HIGHP_FS_ADDRESS int edge_idx = edges.x; edge_idx < end; edge_idx++) {
        ivec2 edge_uv = ivec2(
            int(uint(edge_idx) % WR_MAX_VERTEX_TEXTURE_WIDTH),
            int(uint(edge_idx) / WR_MAX_VERTEX_TEXTURE_WIDTH)
        );
        vec4 edge = texelFetch(sPathEdges, edge_uv, 0) * PATH_EDGE_SCALE;

#if defined(WR_FEATURE_PATH_SSAA4)
        vec2 p0 = edge.xy;
        vec2 p1 = edge.zw;

        // A horizontal edge contributes zero to the winding number of every
        // sample. Skipping it here also means the orientation below is decided
        // by a strict comparison.
        if (p0.y == p1.y) {
            continue;
        }

        bool downwards = p1.y > p0.y;
        float s = downwards ? 1.0 : -1.0;
        vec2 upper = (downwards ? p0 : p1) - uv;
        vec2 lower = (downwards ? p1 : p0) - uv;

        // The offsets below are applied to the edge rather than to the sample, so
        // the edge's y range in the sample pattern's coordinate system is the
        // negated and flipped y range of the edge.
        float y_min = -lower.y;
        float y_max = -upper.y;

        // The four samples sit on rows 3/8 and 1/8 above and below the pixel
        // center. An edge whose y range does not reach them covers none of them
        // and cannot change any of the winding numbers. For a given pixel most
        // edges of the tile are several rows away, so this is the common case.
        if (y_min <= 3.0/8.0 && y_max >= -3.0/8.0) {
            // Sample offsets:
            // +---+---+---+---+
            // |   |   | a |   |
            // +---+---+---+---+
            // | b |   |   |   |
            // +---+---o---+---+
            // |   |   |   | c |
            // +---+---+---+---+
            // |   | d |   |   |
            // +---+---+---+---+
            // These are offsets applied to the edge, so the sample pattern is this
            // grid mirrored through the pixel center. Both are rotated grids with one
            // sample per row and per column, which is what matters here.
            const vec2 a = vec2( 1.0/8.0, -3.0/8.0);
            const vec2 b = vec2(-3.0/8.0, -1.0/8.0);
            const vec2 c = vec2( 3.0/8.0,  1.0/8.0);
            const vec2 d = vec2(-1.0/8.0,  3.0/8.0);

            vec2 v = lower - upper;
            float cross_at_origin = v.x * upper.y - upper.x * v.y;

            wn.x += ssaa_sample(a, v, cross_at_origin, y_min, y_max, s);
            wn.y += ssaa_sample(b, v, cross_at_origin, y_min, y_max, s);
            wn.z += ssaa_sample(c, v, cross_at_origin, y_min, y_max, s);
            wn.w += ssaa_sample(d, v, cross_at_origin, y_min, y_max, s);
        }
#elif defined(WR_FEATURE_PATH_SSAA8)
        vec2 p0 = edge.xy;
        vec2 p1 = edge.zw;

        // See the comment in the ssaa4 branch.
        if (p0.y == p1.y) {
            continue;
        }

        bool downwards = p1.y > p0.y;
        float s = downwards ? 1.0 : -1.0;
        vec2 upper = (downwards ? p0 : p1) - uv;
        vec2 lower = (downwards ? p1 : p0) - uv;

        // See the comment in the ssaa4 branch.
        float y_min = -lower.y;
        float y_max = -upper.y;

        // The eight samples sit on rows 7/16, 5/16, 3/16 and 1/16 above and below
        // the pixel center. See the comment in the ssaa4 branch.
        if (y_min <= 7.0/16.0 && y_max >= -7.0/16.0) {
            // Sample offsets:
            // +---+---+---+---+---+---+---+---+
            // |   |   |   |   |   |   |   | a |
            // +---+---+---+---+---+---+---+---+
            // |   |   | b |   |   |   |   |   |
            // +---+---+---+---+---+---+---+---+
            // |   |   |   |   | c |   |   |   |
            // +---+---+---+---+---+---+---+---+
            // | d |   |   |   |   |   |   |   |
            // +---+---+---+---o---+---+---+---+
            // |   |   |   |   |   |   | e |   |
            // +---+---+---+---+---+---+---+---+
            // |   |   |   | f |   |   |   |   |
            // +---+---+---+---+---+---+---+---+
            // |   | g |   |   |   |   |   |   |
            // +---+---+---+---+---+---+---+---+
            // |   |   |   |   |   | h |   |   |
            // +---+---+---+---+---+---+---+---+
            // As in the ssaa4 branch, these are offsets applied to the edge, so the
            // sample pattern is this grid mirrored through the pixel center.
            const vec2 a = vec2( 7.0/16.0, -7.0/16.0);
            const vec2 b = vec2(-3.0/16.0, -5.0/16.0);
            const vec2 c = vec2( 1.0/16.0, -3.0/16.0);
            const vec2 d = vec2(-7.0/16.0, -1.0/16.0);
            const vec2 e = vec2( 5.0/16.0,  1.0/16.0);
            const vec2 f = vec2(-1.0/16.0,  3.0/16.0);
            const vec2 g = vec2(-5.0/16.0,  5.0/16.0);
            const vec2 h = vec2( 3.0/16.0,  7.0/16.0);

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
#else
        // rasterize_edge_analytical works in coordinates local to the pixel, with
        // the pixel covering the unit square, so shift by half a pixel to get the
        // top-left corner of the pixel.
        vec2 pixel_offset = uv - vec2(0.5);

        // Move to coordinates local to the current pixel.
        winding_number += rasterize_edge_analytical(
            edge.xy - pixel_offset,
            edge.zw - pixel_offset
        );
#endif
    }

    float mask;
#if defined(WR_FEATURE_PATH_SSAA4)
    if ((fill_rule & PATH_FILL_RULE_NONZERO) == 0) {
        mask = path_even_odd(wn.x) + path_even_odd(wn.y) + path_even_odd(wn.z) + path_even_odd(wn.w);
    } else {
        mask = path_non_zero(wn.x) + path_non_zero(wn.y) + path_non_zero(wn.z) + path_non_zero(wn.w);
    }

    mask *= 0.25;
#elif defined(WR_FEATURE_PATH_SSAA8)
    if ((fill_rule & PATH_FILL_RULE_NONZERO) == 0) {
        mask = path_even_odd(wn0.x) + path_even_odd(wn0.y) + path_even_odd(wn0.z) + path_even_odd(wn0.w)
            + path_even_odd(wn1.x) + path_even_odd(wn1.y) + path_even_odd(wn1.z) + path_even_odd(wn1.w);
    } else {
        mask = path_non_zero(wn0.x) + path_non_zero(wn0.y) + path_non_zero(wn0.z) + path_non_zero(wn0.w)
            + path_non_zero(wn1.x) + path_non_zero(wn1.y) + path_non_zero(wn1.z) + path_non_zero(wn1.w);
    }

    mask *= 0.125;
#else
    if ((fill_rule & PATH_FILL_RULE_NONZERO) == 0) {
        mask = path_even_odd(winding_number);
    } else {
        mask = path_non_zero(winding_number);
    }
#endif

    if ((fill_rule & PATH_FILL_INVERTED) != 0) {
        mask = 1.0 - mask;
    }

    return mask;
}

#endif

// Position in pixels relative to the tile's origin.
varying highp vec2 vUv;
// The tile's edge range, backdrop and fill rule.
flat varying highp ivec4 vTileData;

#ifdef WR_VERTEX_SHADER

PER_INSTANCE in ivec4 aData;

void main(void) {
    PathTile tile = decode_path_tile(aData);
    PathInfo path = fetch_path_info(tile.path_address);
    RectWithEndpoint task_rect = fetch_render_task_rect(path.render_task_address);

    // The last row and column of tiles can extend past the render task.
    vec2 task_size = task_rect.p1 - task_rect.p0;
    vec2 p0 = min(tile.rect.xy, task_size);
    vec2 p1 = min(tile.rect.zw, task_size);
    vec2 pos = mix(p0, p1, aPosition.xy);

    vUv = pos - tile.rect.xy;
    vTileData = ivec4(tile.edges, tile.backdrop, path.fill_rule);

    gl_Position = uTransform * vec4(task_rect.p0 + pos, 0.0, 1.0);
}

#endif

#ifdef WR_FRAGMENT_SHADER

void main(void) {
    float mask = path_tile_coverage(vUv, vTileData.xy, vTileData.z, vTileData.w);
    oFragColor = vec4(vec3(1.0 - mask), mask);
}

#ifdef SWGL_DRAW_SPAN
#if defined(WR_FEATURE_PATH_SSAA8)
#define PATH_SAMPLES 8
#elif defined(WR_FEATURE_PATH_SSAA4)
#define PATH_SAMPLES 4
#endif

#ifdef PATH_SAMPLES
void swgl_drawSpanRGBA8() {
    swgl_commitPathTileRGBA8(sPathEdges, vUv, vTileData, PATH_SAMPLES);
}

void swgl_drawSpanR8() {
    swgl_commitPathTileR8(sPathEdges, vUv, vTileData, PATH_SAMPLES);
}
#endif
#endif

#endif
