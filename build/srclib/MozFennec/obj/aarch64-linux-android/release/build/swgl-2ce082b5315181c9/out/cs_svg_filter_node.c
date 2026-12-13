#define SWGL 1
#define __SWGL_GLSL_VERSION__ 150
#define WR_MAX_VERTEX_TEXTURE_WIDTH 1024U
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

/*
Notes about how this shader works and the requirements it faces:
* Each filter has a _CONVERTSRGB variant that converts to linear before
  performing the operation and converts back to sRGB for output.  Since the
  inputs and output of this shader are premultiplied alpha, we have to undo the
  premultiply and then convert the sRGB color to linearRGB color, perform the
  desired operations, and then convert back to sRGB and then premultiply again.
* For some operations the _CONVERTSRGB variant is never invoked by WebRender, an
  example is OPACITY where the two modes have identical results, as scaling RGBA
  by a single scalar value only changes the opacity, without changing color
  relative to alpha, the sRGB vs linearRGB gamut mapping is relative to alpha.
* SVG filters are usually in linear space so the _CONVERTSRGB variant is used
  heavily in SVG filter graphs, whereas CSS filters use the regular variant.
* Handling of color-interpolation for feFlood and feDropShadow is out of scope
  for this shader, the values can be converted in the WebRender or Gecko code if
  necessary.
* All SVG filters have a subregion rect to clip the operation to, in many cases
  this can just be an alteration of the task uvrect in WebRender, but in some
  cases we might need to enforce it in the shader.
* All filters have an offset for each input, this is an optimization for folding
  feOffset into the downstream nodes of the graph, because it is inefficient to
  be copying an image just to scroll it, and feOffset is not rare.

Notes about specific filter kinds:
* FILTER_BLEND_* kinds follow spec
  https://drafts.fxtf.org/compositing-1/#blending which says to mix from
  Rs to B() based on Rb.a, then mix from Rb to that color based on Rs.a.
* FILTER_COMPOSITE_* kinds use math from Skia as it is elegant.
* FILTER_COMPONENT_TRANSFER_* kinds assume a [4][256] table in gpucache.
* FILTER_DROP_SHADOW_* composites Rs source over the dropshadow in Rb.a,
  it's not actually a composite per se, and needs to be composited onto
  the destination using a separate blend.
*/

#define WR_FEATURE_TEXTURE_2D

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

flat varying highp vec4 vTransformBounds;

#ifdef WR_VERTEX_SHADER

#define VECS_PER_TRANSFORM   8U
uniform HIGHP_SAMPLER_FLOAT sampler2D sTransformPalette;

// See GpuTransformId.
#define TRANSFORM_INDEX_MASK 0x003fffff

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
    int index = id & TRANSFORM_INDEX_MASK;

    // Create a UV base coord for each 8 texels.
    // This is required because trying to use an offset
    // of more than 8 texels doesn't work on some versions
    // of macOS.
    ivec2 uv = get_fetch_uv(index, VECS_PER_TRANSFORM);
    ivec2 uv0 = ivec2(uv.x + 0, uv.y);

    transform.m[0] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(0, 0));
    transform.m[1] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(1, 0));
    transform.m[2] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(2, 0));
    transform.m[3] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(3, 0));

    transform.inv_m[0] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(4, 0));
    transform.inv_m[1] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(5, 0));
    transform.inv_m[2] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(6, 0));
    transform.inv_m[3] = TEXEL_FETCH(sTransformPalette, uv0, 0, ivec2(7, 0));

    return transform;
}

// Return the intersection of the plane (set up by "normal" and "point")
// with the ray (set up by "ray_origin" and "ray_dir"),
// writing the resulting scaler into "t".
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

// Apply the inverse transform "inv_transform"
// to the reference point "ref" in CSS space,
// producing a local point on a Transform plane,
// set by a base point "a" and a normal "n".
vec4 untransform(vec2 ref, vec3 n, vec3 a, mat4 inv_transform) {
    vec3 p = vec3(ref, -10000.0);
    vec3 d = vec3(0, 0, 1.0);

    float t = 0.0;
    // get an intersection of the Transform plane with Z axis vector,
    // originated from the "ref" point
    ray_plane(n, a, p, d, t);
    float z = p.z + d.z * t; // Z of the visible point on the Transform

    vec4 r = inv_transform * vec4(ref, z, 1.0);
    return r;
}

// Given a CSS space position, transform it back into the Transform space.
vec4 get_node_pos(vec2 pos, Transform transform) {
    // get a point on the scroll node plane
    vec4 ah = transform.m * vec4(0.0, 0.0, 0.0, 1.0);
    vec3 a = ah.xyz / ah.w;

    // get the normal to the scroll node plane
    vec3 n = transpose(mat3(transform.inv_m)) * vec3(0.0, 0.0, 1.0);
    return untransform(pos, n, a, transform.inv_m);
}

#endif //WR_VERTEX_SHADER

#ifdef WR_FRAGMENT_SHADER

// Assume transform bounds are set to a large scale to signal they are invalid.
bool has_valid_transform_bounds() {
    return vTransformBounds.w < 1.0e15;
}

float rectangle_aa_fragment(vec2 local_pos) {
    // Ideally we want to track distances in screen space after transformation
    // as signed distance calculations lose context about the direction vector
    // to exit the geometry, merely remembering the minimum distance to the
    // exit. However, we can't always sanely track distances in screen space
    // due to perspective transforms, clipping, and other concerns, so we do
    // this in local space. However, this causes problems tracking distances
    // in local space when attempting to scale by a uniform AA range later in
    // the presence of a transform which actually has non-uniform scaling.
    //
    // To work around this, we independently track the distances on the local
    // space X and Y axes and then scale them by the independent AA ranges (as
    // computed from fwidth derivatives) for the X and Y axes. This can break
    // down at certain angles (45 degrees or close to it), but still gives a
    // better approximation of screen-space distances in the presence of non-
    // uniform scaling for other rotations.
    //
    // Get signed distance from local rect bounds.
    vec2 d = signed_distance_rect_xy(
        local_pos,
        vTransformBounds.xy,
        vTransformBounds.zw
    );

    // Find the appropriate distance to apply the AA smoothstep over.
    vec2 aa_range = compute_aa_range_xy(local_pos);

    // Only apply AA to fragments outside the signed distance field.
    return distance_aa_xy(aa_range, d);
}

float rectangle_aa_rough_fragment(vec2 local_pos) {
    return point_inside_rect(
        local_pos,
        vTransformBounds.xy,
        vTransformBounds.zw
    );
}

#endif //WR_FRAGMENT_SHADER
/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at http://mozilla.org/MPL/2.0/. */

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

#define VECS_PER_IMAGE_RESOURCE     2

#ifdef WR_VERTEX_SHADER


struct ImageSource {
    RectWithEndpoint uv_rect;
    vec4 user_data;
};

ImageSource fetch_image_source(int address) {
    //Note: number of blocks has to match `renderer::BLOCKS_PER_UV_RECT`
    vec4 data[2] = fetch_from_gpu_buffer_2f(address);
    RectWithEndpoint uv_rect = RectWithEndpoint(data[0].xy, data[0].zw);
    return ImageSource(uv_rect, data[1]);
}

ImageSource fetch_image_source_direct(ivec2 address) {
    vec4 data[2] = fetch_from_gpu_buffer_2f_direct(address);
    RectWithEndpoint uv_rect = RectWithEndpoint(data[0].xy, data[0].zw);
    return ImageSource(uv_rect, data[1]);
}

// Fetch optional extra data for a texture cache resource. This can contain
// a polygon defining a UV rect within the texture cache resource.
// Note: the polygon coordinates are in homogeneous space.
struct ImageSourceExtra {
    vec4 st_tl;
    vec4 st_tr;
    vec4 st_bl;
    vec4 st_br;
};

ImageSourceExtra fetch_image_source_extra(int address) {
    vec4 data[4] = fetch_from_gpu_buffer_4f(address + VECS_PER_IMAGE_RESOURCE);
    return ImageSourceExtra(
        data[0],
        data[1],
        data[2],
        data[3]
    );
}

#endif // WR_VERTEX_SHADER

#define EXTEND_MODE_CLAMP  0
#define EXTEND_MODE_REPEAT 1

#define SUBPX_DIR_NONE        0
#define SUBPX_DIR_HORIZONTAL  1
#define SUBPX_DIR_VERTICAL    2
#define SUBPX_DIR_MIXED       3

#define RASTER_LOCAL            0
#define RASTER_SCREEN           1

uniform sampler2D sClipMask;

#ifndef SWGL_CLIP_MASK
// TODO: convert back to RectWithEndpoint if driver issues are resolved, if ever.
flat varying mediump vec4 vClipMaskUvBounds;
varying highp vec2 vClipMaskUv;
#endif

#ifdef WR_VERTEX_SHADER

#define COLOR_MODE_ALPHA                0
#define COLOR_MODE_SUBPX_DUAL_SOURCE    1
#define COLOR_MODE_BITMAP_SHADOW        2
#define COLOR_MODE_COLOR_BITMAP         3
#define COLOR_MODE_IMAGE                4
#define COLOR_MODE_MULTIPLY_DUAL_SOURCE 5

uniform HIGHP_SAMPLER_FLOAT sampler2D sPrimitiveHeadersF;
uniform HIGHP_SAMPLER_FLOAT isampler2D sPrimitiveHeadersI;

// Instanced attributes
PER_INSTANCE in ivec4 aData;

#define VECS_PER_PRIM_HEADER_F 2U
#define VECS_PER_PRIM_HEADER_I 2U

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

    ivec2 uv_f = get_fetch_uv(index, VECS_PER_PRIM_HEADER_F);
    vec4 pattern_rect = TEXEL_FETCH(sPrimitiveHeadersF, uv_f, 0, ivec2(0, 0));
    vec4 bounds = TEXEL_FETCH(sPrimitiveHeadersF, uv_f, 0, ivec2(1, 0));
    ph.pattern_rect = RectWithEndpoint(pattern_rect.xy, pattern_rect.zw);
    ph.bounds = RectWithEndpoint(bounds.xy, bounds.zw);

    ivec2 uv_i = get_fetch_uv(index, VECS_PER_PRIM_HEADER_I);
    ivec4 data0 = TEXEL_FETCH(sPrimitiveHeadersI, uv_i, 0, ivec2(0, 0));
    ivec4 data1 = TEXEL_FETCH(sPrimitiveHeadersI, uv_i, 0, ivec2(1, 0));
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
    // Clamp to the two local clip rects.
    vec2 clamped_local_pos = rect_clamp(local_clip_rect, local_pos);

    // Transform the current vertex to raster space.
    vec4 raster_pos = transform.m * vec4(clamped_local_pos, 0.0, 1.0);

    // Convert the raster positions to device pixel space.
    vec2 device_pos = raster_pos.xy * task.device_pixel_scale;

    // Apply offsets for the render task to get correct screen location.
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
#ifdef SWGL_ANTIALIAS
    // Check if the bounds are smaller than the unmodified segment rect. If so,
    // it is safe to enable AA on those edges.
    bvec4 clipped = bvec4(greaterThan(clip_rect.p0, segment_rect.p0),
                          lessThan(clip_rect.p1, segment_rect.p1));
    swgl_antiAlias(edge_flags | (clipped.x ? 1 : 0) | (clipped.y ? 2 : 0) |
                   (clipped.z ? 4 : 0) | (clipped.w ? 8 : 0));
#endif

    segment_rect.p0 = clamp(segment_rect.p0, clip_rect.p0, clip_rect.p1);
    segment_rect.p1 = clamp(segment_rect.p1, clip_rect.p0, clip_rect.p1);

#ifndef SWGL_ANTIALIAS
    prim_rect.p0 = clamp(prim_rect.p0, clip_rect.p0, clip_rect.p1);
    prim_rect.p1 = clamp(prim_rect.p1, clip_rect.p0, clip_rect.p1);

    // Select between the segment and prim edges based on edge mask.
    // We must perform the bitwise-and for each component individually, as a
    // vector bitwise-and followed by conversion to bvec4 causes shader
    // compilation crashes on some Adreno devices. See bug 1715746.
    bvec4 clip_edge_mask = bvec4(bool(edge_flags & 1), bool(edge_flags & 2), bool(edge_flags & 4), bool(edge_flags & 8));
    rectangle_aa_vertex(mix(
        vec4(vec2(-1e16), vec2(1e16)),
        vec4(segment_rect.p0, segment_rect.p1),
        clip_edge_mask
    ));

    // As this is a transform shader, extrude by 2 (local space) pixels
    // in each direction. This gives enough space around the edge to
    // apply distance anti-aliasing. Technically, it:
    // (a) slightly over-estimates the number of required pixels in the simple case.
    // (b) might not provide enough edge in edge case perspective projections.
    // However, it's fast and simple. If / when we ever run into issues, we
    // can do some math on the projection matrix to work out a variable
    // amount to extrude.

    // Only extrude along edges where we are going to apply AA.
    float extrude_amount = 2.0;
    vec4 extrude_distance = mix(vec4(0.0), vec4(extrude_amount), clip_edge_mask);
    segment_rect.p0 -= extrude_distance.xy;
    segment_rect.p1 += extrude_distance.zw;
#endif

    return segment_rect;
}

void write_clip(vec4 raster_pos, ClipArea area, PictureTask task) {
#ifdef SWGL_CLIP_MASK
    swgl_clipMask(
        sClipMask,
        (task.task_rect.p0 - task.content_origin) - (area.task_rect.p0 - area.screen_origin),
        area.task_rect.p0,
        rect_size(area.task_rect)
    );
#else
    vec2 uv = raster_pos.xy * area.device_pixel_scale +
        raster_pos.w * (area.task_rect.p0 - area.screen_origin);
    vClipMaskUvBounds = vec4(
        area.task_rect.p0,
        area.task_rect.p1
    );
    vClipMaskUv = uv;
#endif
}

// Read the exta image data containing the homogeneous screen space coordinates
// of the corners, interpolate between them, and return real screen space UV.
vec2 get_image_quad_uv(int address, vec2 f) {
    ImageSourceExtra extra_data = fetch_image_source_extra(address);
    vec4 x = mix(extra_data.st_tl, extra_data.st_tr, f.x);
    vec4 y = mix(extra_data.st_bl, extra_data.st_br, f.x);
    vec4 z = mix(x, y, f.y);
    return z.xy / z.w;
}
#endif //WR_VERTEX_SHADER

#ifdef WR_FRAGMENT_SHADER

struct Fragment {
    vec4 color;
#ifdef WR_FEATURE_DUAL_SOURCE_BLENDING
    vec4 blend;
#endif
};

float do_clip() {
#ifdef SWGL_CLIP_MASK
    // SWGL relies on builtin clip-mask support to do this more efficiently,
    // so no clipping is required here.
    return 1.0;
#else
    // check for the dummy bounds, which are given to the opaque objects
    if (vClipMaskUvBounds.xy == vClipMaskUvBounds.zw) {
        return 1.0;
    }
    // anything outside of the mask is considered transparent
    //Note: we assume gl_FragCoord.w == interpolated(1 / vClipMaskUv.w)
    vec2 mask_uv = vClipMaskUv * gl_FragCoord.w;
    bvec2 left = lessThanEqual(vClipMaskUvBounds.xy, mask_uv); // inclusive
    bvec2 right = greaterThan(vClipMaskUvBounds.zw, mask_uv); // non-inclusive
    // bail out if the pixel is outside the valid bounds
    if (!all(bvec4(left, right))) {
        return 0.0;
    }
    // finally, the slow path - fetch the mask value from an image
    return texelFetch(sClipMask, ivec2(mask_uv), 0).r;
#endif
}

#endif //WR_FRAGMENT_SHADER

varying highp vec2 vInput1Uv;
varying highp vec2 vInput2Uv;
flat varying highp vec4 vInput1UvRect;
flat varying highp vec4 vInput2UvRect;
flat varying mediump ivec4 vData;
flat varying mediump vec4 vFilterData0;
flat varying mediump vec4 vFilterData1;

// x: Filter input count, y: Filter kind.
// Packed in to a vector to work around bug 1630356.
flat varying mediump ivec2 vFilterInputCountFilterKindVec;
#define vFilterInputCount vFilterInputCountFilterKindVec.x
#define vFilterKind vFilterInputCountFilterKindVec.y
// Packed in to a vector to work around bug 1630356.
flat varying mediump vec2 vFloat0;

flat varying mediump mat4 vColorMat;
flat varying mediump ivec4 vFuncs;

// must match add_svg_filter_node_instances in render_target.rs
#define FILTER_IDENTITY 0
#define FILTER_IDENTITY_CONVERTSRGB 1
#define FILTER_OPACITY 2
#define FILTER_OPACITY_CONVERTSRGB 3
#define FILTER_TO_ALPHA 4
#define FILTER_TO_ALPHA_CONVERTSRGB 5
#define FILTER_BLEND_COLOR 6
#define FILTER_BLEND_COLOR_CONVERTSRGB 7
#define FILTER_BLEND_COLOR_BURN 8
#define FILTER_BLEND_COLOR_BURN_CONVERTSRGB 9
#define FILTER_BLEND_COLOR_DODGE 10
#define FILTER_BLEND_COLOR_DODGE_CONVERTSRGB 11
#define FILTER_BLEND_DARKEN 12
#define FILTER_BLEND_DARKEN_CONVERTSRGB 13
#define FILTER_BLEND_DIFFERENCE 14
#define FILTER_BLEND_DIFFERENCE_CONVERTSRGB 15
#define FILTER_BLEND_EXCLUSION 16
#define FILTER_BLEND_EXCLUSION_CONVERTSRGB 17
#define FILTER_BLEND_HARD_LIGHT 18
#define FILTER_BLEND_HARD_LIGHT_CONVERTSRGB 19
#define FILTER_BLEND_HUE 20
#define FILTER_BLEND_HUE_CONVERTSRGB 21
#define FILTER_BLEND_LIGHTEN 22
#define FILTER_BLEND_LIGHTEN_CONVERTSRGB 23
#define FILTER_BLEND_LUMINOSITY 24
#define FILTER_BLEND_LUMINOSITY_CONVERTSRGB 25
#define FILTER_BLEND_MULTIPLY 26
#define FILTER_BLEND_MULTIPLY_CONVERTSRGB 27
#define FILTER_BLEND_NORMAL 28
#define FILTER_BLEND_NORMAL_CONVERTSRGB 29
#define FILTER_BLEND_OVERLAY 30
#define FILTER_BLEND_OVERLAY_CONVERTSRGB 31
#define FILTER_BLEND_SATURATION 32
#define FILTER_BLEND_SATURATION_CONVERTSRGB 33
#define FILTER_BLEND_SCREEN 34
#define FILTER_BLEND_SCREEN_CONVERTSRGB 35
#define FILTER_BLEND_SOFT_LIGHT 36
#define FILTER_BLEND_SOFT_LIGHT_CONVERTSRGB 37
#define FILTER_COLOR_MATRIX 38
#define FILTER_COLOR_MATRIX_CONVERTSRGB 39
#define FILTER_COMPONENT_TRANSFER 40
#define FILTER_COMPONENT_TRANSFER_CONVERTSRGB 41
#define FILTER_COMPOSITE_ARITHMETIC 42
#define FILTER_COMPOSITE_ARITHMETIC_CONVERTSRGB 43
#define FILTER_COMPOSITE_ATOP 44
#define FILTER_COMPOSITE_ATOP_CONVERTSRGB 45
#define FILTER_COMPOSITE_IN 46
#define FILTER_COMPOSITE_IN_CONVERTSRGB 47
#define FILTER_COMPOSITE_LIGHTER 48
#define FILTER_COMPOSITE_LIGHTER_CONVERTSRGB 49
#define FILTER_COMPOSITE_OUT 50
#define FILTER_COMPOSITE_OUT_CONVERTSRGB 51
#define FILTER_COMPOSITE_OVER 52
#define FILTER_COMPOSITE_OVER_CONVERTSRGB 53
#define FILTER_COMPOSITE_XOR 54
#define FILTER_COMPOSITE_XOR_CONVERTSRGB 55
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE 56
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE_CONVERTSRGB 57
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE 58
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE_CONVERTSRGB 59
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP 60
#define FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP_CONVERTSRGB 61
#define FILTER_DIFFUSE_LIGHTING_DISTANT 62
#define FILTER_DIFFUSE_LIGHTING_DISTANT_CONVERTSRGB 63
#define FILTER_DIFFUSE_LIGHTING_POINT 64
#define FILTER_DIFFUSE_LIGHTING_POINT_CONVERTSRGB 65
#define FILTER_DIFFUSE_LIGHTING_SPOT 66
#define FILTER_DIFFUSE_LIGHTING_SPOT_CONVERTSRGB 67
#define FILTER_DISPLACEMENT_MAP 68
#define FILTER_DISPLACEMENT_MAP_CONVERTSRGB 69
#define FILTER_DROP_SHADOW 70
#define FILTER_DROP_SHADOW_CONVERTSRGB 71
#define FILTER_FLOOD 72
#define FILTER_FLOOD_CONVERTSRGB 73
#define FILTER_GAUSSIAN_BLUR 74
#define FILTER_GAUSSIAN_BLUR_CONVERTSRGB 75
#define FILTER_IMAGE 76
#define FILTER_IMAGE_CONVERTSRGB 77
#define FILTER_MORPHOLOGY_DILATE 80
#define FILTER_MORPHOLOGY_DILATE_CONVERTSRGB 81
#define FILTER_MORPHOLOGY_ERODE 82
#define FILTER_MORPHOLOGY_ERODE_CONVERTSRGB 83
#define FILTER_SPECULAR_LIGHTING_DISTANT 86
#define FILTER_SPECULAR_LIGHTING_DISTANT_CONVERTSRGB 87
#define FILTER_SPECULAR_LIGHTING_POINT 88
#define FILTER_SPECULAR_LIGHTING_POINT_CONVERTSRGB 89
#define FILTER_SPECULAR_LIGHTING_SPOT 90
#define FILTER_SPECULAR_LIGHTING_SPOT_CONVERTSRGB 91
#define FILTER_TILE 92
#define FILTER_TILE_CONVERTSRGB 93
#define FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING 94
#define FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING_CONVERTSRGB 95
#define FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING 96
#define FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING_CONVERTSRGB 97
#define FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING 98
#define FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING_CONVERTSRGB 99
#define FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING 100
#define FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING_CONVERTSRGB 101

// All of the _CONVERTSRGB variants match this mask
#define FILTER_BITFLAGS_CONVERTSRGB 1

#ifdef WR_VERTEX_SHADER

// due to padding around the target rect, we need to know both target and render task rect
PER_INSTANCE in vec4 aFilterTargetRect;
PER_INSTANCE in vec4 aFilterInput1ContentScaleAndOffset;
PER_INSTANCE in vec4 aFilterInput2ContentScaleAndOffset;
PER_INSTANCE in int aFilterInput1TaskAddress;
PER_INSTANCE in int aFilterInput2TaskAddress;
// Packed into a uvec2 to ensure all instance attributes have 4 byte alignment.
// See bug 2052528.
PER_INSTANCE in uvec2 aFilterKindAndInputCount;
PER_INSTANCE in int aFilterExtraDataAddress;

// used for feFlood and feDropShadow colors
// this is based on SrgbToLinear below, but that version hits SWGL compile
// errors when used in vertex shaders for some reason
vec3 vertexSrgbToLinear(vec3 color) {
    vec3 c1 = color * vec3(1.0 / 12.92);
    vec3 c2;
    c2.r = pow(color.r * (1.0 / 1.055) + (0.055 / 1.055), 2.4);
    c2.g = pow(color.g * (1.0 / 1.055) + (0.055 / 1.055), 2.4);
    c2.b = pow(color.b * (1.0 / 1.055) + (0.055 / 1.055), 2.4);
    return mix(c1, c2, step(vec3(0.04045), color));
}

vec4 compute_uv_rect(RectWithEndpoint task_rect, vec2 texture_size) {
    vec4 uvRect = vec4(task_rect.p0 + vec2(0.5),
                       task_rect.p1 - vec2(0.5));
    uvRect /= texture_size.xyxy;
    return uvRect;
}

vec2 compute_uv(RectWithEndpoint task_rect, vec4 scale_and_offset, vec2 target_size, vec2 texture_size) {
    // SVG spec dictates that we want to *not* scale coordinates between nodes,
    // must be able to sample at offsets, and must be able to fetch outside the
    // clamp rect as transparent black, so we have custom texcoords for the
    // fetch area, separate from the clamp rect
    return (task_rect.p0 + scale_and_offset.zw + scale_and_offset.xy * aPosition.xy) / texture_size.xy;
}

void main(void) {
    int filter_kind = int(aFilterKindAndInputCount.x);
    int input_count = int(aFilterKindAndInputCount.y);
    vec2 pos = mix(aFilterTargetRect.xy, aFilterTargetRect.zw, aPosition.xy);

    RectWithEndpoint input_1_task;
    if (input_count > 0) {
        vec2 texture_size = vec2(TEX_SIZE(sColor0).xy);
        input_1_task = fetch_render_task_rect(aFilterInput1TaskAddress);
        vInput1UvRect = compute_uv_rect(input_1_task, texture_size);
        vInput1Uv = compute_uv(input_1_task, aFilterInput1ContentScaleAndOffset, aFilterTargetRect.zw - aFilterTargetRect.xy, texture_size);
    }

    RectWithEndpoint input_2_task;
    if (input_count > 1) {
        vec2 texture_size = vec2(TEX_SIZE(sColor1).xy);
        input_2_task = fetch_render_task_rect(aFilterInput2TaskAddress);
        vInput2UvRect = compute_uv_rect(input_2_task, texture_size);
        vInput2Uv = compute_uv(input_2_task, aFilterInput2ContentScaleAndOffset, aFilterTargetRect.zw - aFilterTargetRect.xy, texture_size);
    }

    vFilterInputCount = input_count;
    vFilterKind = filter_kind;

    switch (filter_kind) {
        case FILTER_IDENTITY:
        case FILTER_IDENTITY_CONVERTSRGB:
            break;
        case FILTER_OPACITY:
        case FILTER_OPACITY_CONVERTSRGB:
            // opacity takes one input and an alpha value, so we just stuffed
            // that in the unused input 2 content rect
            vFloat0.x = aFilterInput2ContentScaleAndOffset.x;
            break;
        case FILTER_TO_ALPHA:
        case FILTER_TO_ALPHA_CONVERTSRGB:
            break;
        case FILTER_BLEND_COLOR:
        case FILTER_BLEND_COLOR_CONVERTSRGB:
        case FILTER_BLEND_COLOR_BURN:
        case FILTER_BLEND_COLOR_BURN_CONVERTSRGB:
        case FILTER_BLEND_COLOR_DODGE:
        case FILTER_BLEND_COLOR_DODGE_CONVERTSRGB:
        case FILTER_BLEND_DARKEN:
        case FILTER_BLEND_DARKEN_CONVERTSRGB:
        case FILTER_BLEND_DIFFERENCE:
        case FILTER_BLEND_DIFFERENCE_CONVERTSRGB:
        case FILTER_BLEND_EXCLUSION:
        case FILTER_BLEND_EXCLUSION_CONVERTSRGB:
        case FILTER_BLEND_HARD_LIGHT:
        case FILTER_BLEND_HARD_LIGHT_CONVERTSRGB:
        case FILTER_BLEND_HUE:
        case FILTER_BLEND_HUE_CONVERTSRGB:
        case FILTER_BLEND_LIGHTEN:
        case FILTER_BLEND_LIGHTEN_CONVERTSRGB:
        case FILTER_BLEND_LUMINOSITY:
        case FILTER_BLEND_LUMINOSITY_CONVERTSRGB:
        case FILTER_BLEND_MULTIPLY:
        case FILTER_BLEND_MULTIPLY_CONVERTSRGB:
        case FILTER_BLEND_NORMAL:
        case FILTER_BLEND_NORMAL_CONVERTSRGB:
        case FILTER_BLEND_OVERLAY:
        case FILTER_BLEND_OVERLAY_CONVERTSRGB:
        case FILTER_BLEND_SATURATION:
        case FILTER_BLEND_SATURATION_CONVERTSRGB:
        case FILTER_BLEND_SCREEN:
        case FILTER_BLEND_SCREEN_CONVERTSRGB:
        case FILTER_BLEND_SOFT_LIGHT:
        case FILTER_BLEND_SOFT_LIGHT_CONVERTSRGB:
            break;
        case FILTER_COLOR_MATRIX:
        case FILTER_COLOR_MATRIX_CONVERTSRGB: {
            ivec2 gpu_buffer_uv = get_gpu_buffer_uv(aFilterExtraDataAddress);
            vec4 mat_data[4] = fetch_from_gpu_buffer_4f_direct(gpu_buffer_uv);
            vColorMat = mat4(mat_data[0], mat_data[1], mat_data[2], mat_data[3]);
            vFilterData0 = fetch_from_gpu_buffer_1f_direct(gpu_buffer_uv + ivec2(4, 0));
            break;
        }
        case FILTER_COMPONENT_TRANSFER:
        case FILTER_COMPONENT_TRANSFER_CONVERTSRGB: {
            ivec2 gpu_buffer_uv = get_gpu_buffer_uv(aFilterExtraDataAddress);
            vData = ivec4(gpu_buffer_uv, 0, 0);
            break;
        }
        case FILTER_COMPOSITE_ARITHMETIC:
        case FILTER_COMPOSITE_ARITHMETIC_CONVERTSRGB:
            // arithmetic parameters
            vFilterData0 = fetch_from_gpu_buffer_1f(aFilterExtraDataAddress);
            break;
        case FILTER_COMPOSITE_ATOP:
        case FILTER_COMPOSITE_ATOP_CONVERTSRGB:
        case FILTER_COMPOSITE_IN:
        case FILTER_COMPOSITE_IN_CONVERTSRGB:
        case FILTER_COMPOSITE_LIGHTER:
        case FILTER_COMPOSITE_LIGHTER_CONVERTSRGB:
        case FILTER_COMPOSITE_OUT:
        case FILTER_COMPOSITE_OUT_CONVERTSRGB:
        case FILTER_COMPOSITE_OVER:
        case FILTER_COMPOSITE_OVER_CONVERTSRGB:
        case FILTER_COMPOSITE_XOR:
        case FILTER_COMPOSITE_XOR_CONVERTSRGB:
            break;
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE:
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE_CONVERTSRGB:
            // TODO
            break;
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE:
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE_CONVERTSRGB:
            // TODO
            break;
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP:
        case FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP_CONVERTSRGB:
            // TODO
            break;
        case FILTER_DIFFUSE_LIGHTING_DISTANT:
        case FILTER_DIFFUSE_LIGHTING_DISTANT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_DIFFUSE_LIGHTING_POINT:
        case FILTER_DIFFUSE_LIGHTING_POINT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_DIFFUSE_LIGHTING_SPOT:
        case FILTER_DIFFUSE_LIGHTING_SPOT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_DISPLACEMENT_MAP:
        case FILTER_DISPLACEMENT_MAP_CONVERTSRGB:
            // TODO
            break;
        case FILTER_DROP_SHADOW:
            vFilterData0 = fetch_from_gpu_buffer_1f(aFilterExtraDataAddress);
            // premultiply the color
            vFilterData0.rgb = vFilterData0.rgb * vFilterData0.a;
            break;
        case FILTER_DROP_SHADOW_CONVERTSRGB:
            vFilterData0 = fetch_from_gpu_buffer_1f(aFilterExtraDataAddress);
            // convert from sRGB to linearRGB and premultiply by alpha
            vFilterData0.rgb = vertexSrgbToLinear(vFilterData0.rgb);
            vFilterData0.rgb = vFilterData0.rgb * vFilterData0.a;
            break;
        case FILTER_FLOOD:
            // feFlood has no actual input textures, so input 2 rect is color
            vFilterData0 = aFilterInput2ContentScaleAndOffset;
            // premultiply the color
            vFilterData0.rgb = vFilterData0.rgb * vFilterData0.a;
            break;
        case FILTER_FLOOD_CONVERTSRGB:
            // feFlood has no actual input textures, so input 2 rect is color
            vFilterData0 = aFilterInput2ContentScaleAndOffset;
            // convert from sRGB to linearRGB and premultiply by alpha
            vFilterData0.rgb = vertexSrgbToLinear(vFilterData0.rgb);
            vFilterData0.rgb = vFilterData0.rgb * vFilterData0.a;
            break;
        case FILTER_GAUSSIAN_BLUR:
        case FILTER_GAUSSIAN_BLUR_CONVERTSRGB:
            break;
        case FILTER_IMAGE:
        case FILTER_IMAGE_CONVERTSRGB:
            // TODO
            break;
        case FILTER_MORPHOLOGY_DILATE:
        case FILTER_MORPHOLOGY_DILATE_CONVERTSRGB:
        case FILTER_MORPHOLOGY_ERODE:
        case FILTER_MORPHOLOGY_ERODE_CONVERTSRGB:
            // morphology filters have radius values in second input rect
            vFilterData0 = aFilterInput2ContentScaleAndOffset;
            break;
        case FILTER_SPECULAR_LIGHTING_DISTANT:
        case FILTER_SPECULAR_LIGHTING_DISTANT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_SPECULAR_LIGHTING_POINT:
        case FILTER_SPECULAR_LIGHTING_POINT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_SPECULAR_LIGHTING_SPOT:
        case FILTER_SPECULAR_LIGHTING_SPOT_CONVERTSRGB:
            // TODO
            break;
        case FILTER_TILE:
        case FILTER_TILE_CONVERTSRGB:
            // TODO
            break;
        case FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING:
        case FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING_CONVERTSRGB:
        case FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING:
        case FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING_CONVERTSRGB:
        case FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING:
        case FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING_CONVERTSRGB:
        case FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING:
        case FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING_CONVERTSRGB:
            // TODO
            break;
        default:
            break;
    }

    gl_Position = uTransform * vec4(pos, 0.0, 1.0);
}
#endif

#ifdef WR_FRAGMENT_SHADER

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

// TODO: Worth doing with mix/step? Check GLSL output.
float ColorDodge(float Cb, float Cs) {
    if (Cb == 0.0)
        return 0.0;
    else if (Cs == 1.0)
        return 1.0;
    else
        return min(1.0, Cb / (1.0 - Cs));
}

// TODO: Worth doing with mix/step? Check GLSL output.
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

// These functions below are taken from the spec.
// There's probably a much quicker way to implement
// them in GLSL...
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

// Based on the Gecko implementation in
// https://hg.mozilla.org/mozilla-central/file/91b4c3687d75/gfx/src/FilterSupport.cpp#l24
// These could be made faster by sampling a lookup table stored in a float texture
// with linear interpolation.

vec3 SrgbToLinear(vec3 color) {
    vec3 c1 = color / 12.92;
    vec3 c2 = pow(color / 1.055 + vec3(0.055 / 1.055), vec3(2.4));
    return if_then_else(lessThanEqual(color, vec3(0.04045)), c1, c2);
}

vec3 LinearToSrgb(vec3 color) {
    vec3 c1 = color * 12.92;
    vec3 c2 = vec3(1.055) * pow(color, vec3(1.0 / 2.4)) - vec3(0.055);
    return if_then_else(lessThanEqual(color, vec3(0.0031308)), c1, c2);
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
    // Raw premultiplied color of source texture
    vec4 Rs = vec4(0.0, 0.0, 0.0, 0.0);
    // Raw premultiplied color of destination texture
    vec4 Rb = vec4(0.0, 0.0, 0.0, 0.0);
    // Normalized (non-premultiplied) color of source texture
    vec4 Ns = vec4(0.0, 0.0, 0.0, 0.0);
    // Normalized (non-premultiplied) color of destination texture
    vec4 Nb = vec4(0.0, 0.0, 0.0, 0.0);
    // used in FILTER_COMPONENT_TRANSFER
    ivec4 k;
    if (vFilterInputCount > 0) {
        Rs = sampleInUvRect(sColor0, vInput1Uv, vInput1UvRect);
        Ns.rgb = Rs.rgb * (1.0 / max(0.000001, Rs.a));
        Ns.a = Rs.a;
        if ((vFilterKind & FILTER_BITFLAGS_CONVERTSRGB) != 0) {
            Ns.rgb = SrgbToLinear(Ns.rgb);
            Rs.rgb = Ns.rgb * Rs.a;
        }
    }
    if (vFilterInputCount > 1) {
        Rb = sampleInUvRect(sColor1, vInput2Uv, vInput2UvRect);
        Nb.rgb = Rb.rgb * (1.0 / max(0.000001, Rb.a));
        Nb.a = Rb.a;
        if ((vFilterKind & FILTER_BITFLAGS_CONVERTSRGB) != 0) {
            Nb.rgb = SrgbToLinear(Nb.rgb);
            Rb.rgb = Nb.rgb * Rb.a;
        }
    }

    vec4 result = vec4(1.0, 0.0, 0.0, 1.0);

    // This would produce more efficient code for swgl if we used a switch statement.
    // However, the glsl-optimizer pass produces awful code for switch statements,
    // resulting in the optimized fragment shader taking half a minute to compile on
    // some Adreno devices. See bug 1929209.
    // We should fix the optimizer to produce more sensible output for switch
    // statements, then convert this back to one.
    // And now to appease angle_shader_validation: default: default: default:.
    if (vFilterKind == FILTER_IDENTITY || vFilterKind == FILTER_IDENTITY_CONVERTSRGB) {
        result = Rs;
    } else if (vFilterKind == FILTER_OPACITY || vFilterKind == FILTER_OPACITY_CONVERTSRGB) {
        result = Rs * vFloat0.x;
    } else if (vFilterKind == FILTER_TO_ALPHA || vFilterKind == FILTER_TO_ALPHA_CONVERTSRGB) {
        // Just return the alpha, we have literally nothing to do on the RGB
        // values here, this also means CONVERTSRGB is irrelevant.
        oFragColor = vec4(0.0, 0.0, 0.0, Rs.a);
        return;
    } else if (vFilterKind == FILTER_BLEND_COLOR || vFilterKind == FILTER_BLEND_COLOR_CONVERTSRGB) {
        result.rgb = Color(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_COLOR_BURN || vFilterKind == FILTER_BLEND_COLOR_BURN_CONVERTSRGB) {
        result.rgb = vec3(ColorBurn(Nb.r, Ns.r), ColorBurn(Nb.g, Ns.g), ColorBurn(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_COLOR_DODGE || vFilterKind == FILTER_BLEND_COLOR_DODGE_CONVERTSRGB) {
        result.rgb = vec3(ColorDodge(Nb.r, Ns.r), ColorDodge(Nb.g, Ns.g), ColorDodge(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_DARKEN || vFilterKind == FILTER_BLEND_DARKEN_CONVERTSRGB) {
        result.rgb = Rs.rgb + Rb.rgb - max(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_DIFFERENCE || vFilterKind == FILTER_BLEND_DIFFERENCE_CONVERTSRGB) {
        result.rgb = Rs.rgb + Rb.rgb - 2.0 * min(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_EXCLUSION || vFilterKind == FILTER_BLEND_EXCLUSION_CONVERTSRGB) {
        result.rgb = Rs.rgb + Rb.rgb - 2.0 * (Rs.rgb * Rb.rgb);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_HARD_LIGHT || vFilterKind == FILTER_BLEND_HARD_LIGHT_CONVERTSRGB) {
        result.rgb = HardLight(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_HUE || vFilterKind == FILTER_BLEND_HUE_CONVERTSRGB) {
        result.rgb = Hue(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_LIGHTEN || vFilterKind == FILTER_BLEND_LIGHTEN_CONVERTSRGB) {
        result.rgb = Rs.rgb + Rb.rgb - min(Rs.rgb * Rb.a, Rb.rgb * Rs.a);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_LUMINOSITY || vFilterKind == FILTER_BLEND_LUMINOSITY_CONVERTSRGB) {
        result.rgb = Luminosity(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_MULTIPLY || vFilterKind == FILTER_BLEND_MULTIPLY_CONVERTSRGB) {
        result.rgb = Rs.rgb * (1.0 - Rb.a) + Rb.rgb * (1.0 - Rs.a) + Rs.rgb * Rb.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_NORMAL || vFilterKind == FILTER_BLEND_NORMAL_CONVERTSRGB) {
        result = Rb * (1.0 - Rs.a) + Rs;
    } else if (vFilterKind == FILTER_BLEND_OVERLAY || vFilterKind == FILTER_BLEND_OVERLAY_CONVERTSRGB) {
        // Overlay is inverse of Hardlight
        result.rgb = HardLight(Ns.rgb, Nb.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_SATURATION || vFilterKind == FILTER_BLEND_SATURATION_CONVERTSRGB) {
        result.rgb = Saturation(Nb.rgb, Ns.rgb);
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_SCREEN || vFilterKind == FILTER_BLEND_SCREEN_CONVERTSRGB) {
        result.rgb = Rs.rgb + Rb.rgb - (Rs.rgb * Rb.rgb);
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_BLEND_SOFT_LIGHT || vFilterKind == FILTER_BLEND_SOFT_LIGHT_CONVERTSRGB) {
        result.rgb = vec3(SoftLight(Nb.r, Ns.r), SoftLight(Nb.g, Ns.g), SoftLight(Nb.b, Ns.b));
        result.rgb = (1.0 - Rb.a) * Rs.rgb + (1.0 - Rs.a) * Rb.rgb + Rs.a * Rb.a * result.rgb;
        result.a = Rb.a * (1.0 - Rs.a) + Rs.a;
    } else if (vFilterKind == FILTER_COLOR_MATRIX || vFilterKind == FILTER_COLOR_MATRIX_CONVERTSRGB) {
        result = vColorMat * Ns + vFilterData0;
        result = clamp(result, vec4(0.0), vec4(1.0));
        result.rgb = result.rgb * result.a;
    } else if (vFilterKind == FILTER_COMPONENT_TRANSFER || vFilterKind == FILTER_COMPONENT_TRANSFER_CONVERTSRGB) {
        // fetch new value for each channel from the RGBA lookup table.
        result = floor(clamp(Ns * 255.0, vec4(0.0), vec4(255.0)));
        // SWGL doesn't have an intrinsic for ivec4(vec4)
        k = ivec4(int(result.r), int(result.g), int(result.b), int(result.a));
        result.r = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.r, 0)).r;
        result.g = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.g, 0)).g;
        result.b = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.b, 0)).b;
        result.a = fetch_from_gpu_buffer_1f_direct(vData.xy + ivec2(k.a, 0)).a;
        result.rgb = result.rgb * result.a;
    } else if (vFilterKind == FILTER_COMPOSITE_ARITHMETIC || vFilterKind == FILTER_COMPOSITE_ARITHMETIC_CONVERTSRGB) {
        result = Rs * Rb * vFilterData0.x + Rs * vFilterData0.y + Rb * vFilterData0.z + vec4(vFilterData0.w);
        result = clamp(result, vec4(0.0), vec4(1.0));
    } else if (vFilterKind == FILTER_COMPOSITE_ATOP || vFilterKind == FILTER_COMPOSITE_ATOP_CONVERTSRGB) {
        result = Rs * Rb.a + Rb * (1.0 - Rs.a);
    } else if (vFilterKind == FILTER_COMPOSITE_IN || vFilterKind == FILTER_COMPOSITE_IN_CONVERTSRGB) {
        result = Rs * Rb.a;
    } else if (vFilterKind == FILTER_COMPOSITE_LIGHTER || vFilterKind == FILTER_COMPOSITE_LIGHTER_CONVERTSRGB) {
        result = Rs + Rb;
        result = clamp(result, vec4(0.0), vec4(1.0));
    } else if (vFilterKind == FILTER_COMPOSITE_OUT || vFilterKind == FILTER_COMPOSITE_OUT_CONVERTSRGB) {
        result = Rs * (1.0 - Rb.a);
    } else if (vFilterKind == FILTER_COMPOSITE_OVER || vFilterKind == FILTER_COMPOSITE_OVER_CONVERTSRGB) {
        result = Rs + Rb * (1.0 - Rs.a);
    } else if (vFilterKind == FILTER_COMPOSITE_XOR || vFilterKind == FILTER_COMPOSITE_XOR_CONVERTSRGB) {
        result = Rs * (1.0 - Rb.a) + Rb * (1.0 - Rs.a);
    } else if (vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE || vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_DUPLICATE_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE || vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_NONE_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP || vFilterKind == FILTER_CONVOLVE_MATRIX_EDGE_MODE_WRAP_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_DIFFUSE_LIGHTING_DISTANT || vFilterKind == FILTER_DIFFUSE_LIGHTING_DISTANT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_DIFFUSE_LIGHTING_POINT || vFilterKind == FILTER_DIFFUSE_LIGHTING_POINT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_DIFFUSE_LIGHTING_SPOT || vFilterKind == FILTER_DIFFUSE_LIGHTING_SPOT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_DISPLACEMENT_MAP || vFilterKind == FILTER_DISPLACEMENT_MAP_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_DROP_SHADOW || vFilterKind == FILTER_DROP_SHADOW_CONVERTSRGB) {
        // First input is original image, second input is offset and blurred
        // image, we replace color of second input with vFilterData.rgb and
        // composite with mode OVER.
        // This color is already premultiplied, so it's ready to use
        result = Rs + vFilterData0 * (Rb.a * (1.0 - Rs.a));
    } else if (vFilterKind == FILTER_FLOOD || vFilterKind == FILTER_FLOOD_CONVERTSRGB) {
        result = vFilterData0;
    } else if (vFilterKind == FILTER_GAUSSIAN_BLUR || vFilterKind == FILTER_GAUSSIAN_BLUR_CONVERTSRGB) {
        // unused - the IDENTITY filter is used for composing this
    } else if (vFilterKind == FILTER_IMAGE || vFilterKind == FILTER_IMAGE_CONVERTSRGB) {
        // TODO - we need to get the uvrect set up in the code before
        // this shader case will matter, best to leave it at the fallback
        // color for now when it is known to be broken.
    } else if (vFilterKind == FILTER_MORPHOLOGY_DILATE || vFilterKind == FILTER_MORPHOLOGY_DILATE_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_MORPHOLOGY_ERODE || vFilterKind == FILTER_MORPHOLOGY_ERODE_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_SPECULAR_LIGHTING_DISTANT || vFilterKind == FILTER_SPECULAR_LIGHTING_DISTANT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_SPECULAR_LIGHTING_POINT || vFilterKind == FILTER_SPECULAR_LIGHTING_POINT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_SPECULAR_LIGHTING_SPOT || vFilterKind == FILTER_SPECULAR_LIGHTING_SPOT_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_TILE || vFilterKind == FILTER_TILE_CONVERTSRGB) {
        // TODO
        // we can just return the texel without doing anything else
        vec2 tileUv = rect_repeat(vInput1Uv, vInput1UvRect.xy, vInput1UvRect.zw);
        oFragColor = sampleInUvRect(sColor0, tileUv, vInput1UvRect);
        return;
    } else if (vFilterKind == FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING || vFilterKind == FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_NO_STITCHING_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING || vFilterKind == FILTER_TURBULENCE_WITH_FRACTAL_NOISE_WITH_STITCHING_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING || vFilterKind == FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_NO_STITCHING_CONVERTSRGB) {
        // TODO
    } else if (vFilterKind == FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING || vFilterKind == FILTER_TURBULENCE_WITH_TURBULENCE_NOISE_WITH_STITCHING_CONVERTSRGB) {
        // TODO
    }

    if ((vFilterKind & FILTER_BITFLAGS_CONVERTSRGB) != 0) {
        // convert back to sRGB in unmultiplied color space
        result.rgb = LinearToSrgb(result.rgb * (1.0 / max(0.000001, result.a))) * result.a;
    }

    oFragColor = result;
}
#endif
