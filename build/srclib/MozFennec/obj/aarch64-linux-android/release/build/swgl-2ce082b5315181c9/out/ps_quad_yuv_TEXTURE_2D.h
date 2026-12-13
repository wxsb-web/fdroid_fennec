struct ps_quad_yuv_TEXTURE_2D_common {
struct Samplers {
 sampler2D_impl sColor0_impl;
 int sColor0_slot;
 sampler2D_impl sColor1_impl;
 int sColor1_slot;
 sampler2D_impl sColor2_impl;
 int sColor2_slot;
 sampler2D_impl sGpuBufferF_impl;
 int sGpuBufferF_slot;
 isampler2D_impl sGpuBufferI_impl;
 int sGpuBufferI_slot;
 sampler2D_impl sRenderTasks_impl;
 int sRenderTasks_slot;
 sampler2D_impl sTransformPalette_impl;
 int sTransformPalette_slot;
 bool set_slot(int index, int value) {
  switch (index) {
  case 6:
   sColor0_slot = value;
   return true;
  case 7:
   sColor1_slot = value;
   return true;
  case 8:
   sColor2_slot = value;
   return true;
  case 3:
   sGpuBufferF_slot = value;
   return true;
  case 4:
   sGpuBufferI_slot = value;
   return true;
  case 2:
   sRenderTasks_slot = value;
   return true;
  case 1:
   sTransformPalette_slot = value;
   return true;
  }
  return false;
 }
} samplers;
struct AttribLocations {
 int aPosition = NULL_ATTRIB;
 int aData = NULL_ATTRIB;
 void bind_loc(const char* name, int index) {
  if (strcmp("aPosition", name) == 0) { aPosition = index; return; }
  if (strcmp("aData", name) == 0) { aData = index; return; }
 }
 int get_loc(const char* name) const {
  if (strcmp("aPosition", name) == 0) { return aPosition != NULL_ATTRIB ? aPosition : -1; }
  if (strcmp("aData", name) == 0) { return aData != NULL_ATTRIB ? aData : -1; }
  return -1;
 }
} attrib_locations;
vec4_scalar vTransformBounds;
vec4_scalar v_color;
ivec4_scalar v_flags;
vec4_scalar vUvBounds_Y;
vec4_scalar vUvBounds_U;
vec4_scalar vUvBounds_V;
vec3_scalar vYcbcrBias;
mat3_scalar vRgbFromDebiasedYcbcr;
ivec2_scalar vFormat;
int32_t vRescaleFactor;
sampler2D sColor0;
sampler2D sColor1;
sampler2D sColor2;
sampler2D sGpuBufferF;
isampler2D sGpuBufferI;
sampler2D sRenderTasks;
sampler2D sTransformPalette;
mat4_scalar uTransform;
void bind_textures() {
 sColor0 = lookup_sampler(&samplers.sColor0_impl, samplers.sColor0_slot);
 sColor1 = lookup_sampler(&samplers.sColor1_impl, samplers.sColor1_slot);
 sColor2 = lookup_sampler(&samplers.sColor2_impl, samplers.sColor2_slot);
 sGpuBufferF = lookup_sampler(&samplers.sGpuBufferF_impl, samplers.sGpuBufferF_slot);
 sGpuBufferI = lookup_isampler(&samplers.sGpuBufferI_impl, samplers.sGpuBufferI_slot);
 sRenderTasks = lookup_sampler(&samplers.sRenderTasks_impl, samplers.sRenderTasks_slot);
 sTransformPalette = lookup_sampler(&samplers.sTransformPalette_impl, samplers.sTransformPalette_slot);
}
};
struct ps_quad_yuv_TEXTURE_2D_vert : VertexShaderImpl, ps_quad_yuv_TEXTURE_2D_common {
private:
typedef ps_quad_yuv_TEXTURE_2D_vert Self;
// mat4_scalar uTransform;
vec2 aPosition;
// sampler2D sColor0;
// sampler2D sColor1;
// sampler2D sColor2;
struct RectWithSize_scalar {
vec2_scalar p0;
vec2_scalar size;
RectWithSize_scalar() = default;
RectWithSize_scalar(vec2_scalar p0, vec2_scalar size) : p0(p0), size(size){}
};
struct RectWithSize {
vec2 p0;
vec2 size;
RectWithSize() = default;
RectWithSize(vec2 p0, vec2 size) : p0(p0), size(size){}
RectWithSize(vec2_scalar p0, vec2_scalar size):p0(p0),size(size){
}
IMPLICIT RectWithSize(RectWithSize_scalar s):p0(s.p0),size(s.size){
}
friend RectWithSize if_then_else(I32 c, RectWithSize t, RectWithSize e) { return RectWithSize(
if_then_else(c, t.p0, e.p0), if_then_else(c, t.size, e.size));
}};
struct RectWithEndpoint_scalar {
vec2_scalar p0;
vec2_scalar p1;
RectWithEndpoint_scalar() = default;
RectWithEndpoint_scalar(vec2_scalar p0, vec2_scalar p1) : p0(p0), p1(p1){}
};
struct RectWithEndpoint {
vec2 p0;
vec2 p1;
RectWithEndpoint() = default;
RectWithEndpoint(vec2 p0, vec2 p1) : p0(p0), p1(p1){}
RectWithEndpoint(vec2_scalar p0, vec2_scalar p1):p0(p0),p1(p1){
}
IMPLICIT RectWithEndpoint(RectWithEndpoint_scalar s):p0(s.p0),p1(s.p1){
}
friend RectWithEndpoint if_then_else(I32 c, RectWithEndpoint t, RectWithEndpoint e) { return RectWithEndpoint(
if_then_else(c, t.p0, e.p0), if_then_else(c, t.p1, e.p1));
}};
// vec4_scalar vTransformBounds;
// sampler2D sTransformPalette;
struct Transform_scalar {
mat4_scalar m;
mat4_scalar inv_m;
bool is_axis_aligned;
Transform_scalar() = default;
Transform_scalar(mat4_scalar m, mat4_scalar inv_m, bool is_axis_aligned) : m(m), inv_m(inv_m), is_axis_aligned(is_axis_aligned){}
};
struct Transform {
mat4 m;
mat4 inv_m;
Bool is_axis_aligned;
Transform() = default;
Transform(mat4 m, mat4 inv_m, Bool is_axis_aligned) : m(m), inv_m(inv_m), is_axis_aligned(is_axis_aligned){}
Transform(mat4_scalar m, mat4_scalar inv_m, bool is_axis_aligned):m(m),inv_m(inv_m),is_axis_aligned(is_axis_aligned){
}
IMPLICIT Transform(Transform_scalar s):m(s.m),inv_m(s.inv_m),is_axis_aligned(s.is_axis_aligned){
}
friend Transform if_then_else(I32 c, Transform t, Transform e) { return Transform(
if_then_else(c, t.m, e.m), if_then_else(c, t.inv_m, e.inv_m), if_then_else(c, t.is_axis_aligned, e.is_axis_aligned));
}};
// sampler2D sRenderTasks;
struct RenderTaskData_scalar {
RectWithEndpoint_scalar task_rect;
vec4_scalar user_data;
RenderTaskData_scalar() = default;
RenderTaskData_scalar(RectWithEndpoint_scalar task_rect, vec4_scalar user_data) : task_rect(task_rect), user_data(user_data){}
};
struct RenderTaskData {
RectWithEndpoint task_rect;
vec4 user_data;
RenderTaskData() = default;
RenderTaskData(RectWithEndpoint task_rect, vec4 user_data) : task_rect(task_rect), user_data(user_data){}
RenderTaskData(RectWithEndpoint_scalar task_rect, vec4_scalar user_data):task_rect(task_rect),user_data(user_data){
}
IMPLICIT RenderTaskData(RenderTaskData_scalar s):task_rect(s.task_rect),user_data(s.user_data){
}
friend RenderTaskData if_then_else(I32 c, RenderTaskData t, RenderTaskData e) { return RenderTaskData(
if_then_else(c, t.task_rect, e.task_rect), if_then_else(c, t.user_data, e.user_data));
}};
struct PictureTask_scalar {
RectWithEndpoint_scalar task_rect;
float device_pixel_scale;
vec2_scalar content_origin;
PictureTask_scalar() = default;
PictureTask_scalar(RectWithEndpoint_scalar task_rect, float device_pixel_scale, vec2_scalar content_origin) : task_rect(task_rect), device_pixel_scale(device_pixel_scale), content_origin(content_origin){}
};
struct PictureTask {
RectWithEndpoint task_rect;
Float device_pixel_scale;
vec2 content_origin;
PictureTask() = default;
PictureTask(RectWithEndpoint task_rect, Float device_pixel_scale, vec2 content_origin) : task_rect(task_rect), device_pixel_scale(device_pixel_scale), content_origin(content_origin){}
PictureTask(RectWithEndpoint_scalar task_rect, float device_pixel_scale, vec2_scalar content_origin):task_rect(task_rect),device_pixel_scale(device_pixel_scale),content_origin(content_origin){
}
IMPLICIT PictureTask(PictureTask_scalar s):task_rect(s.task_rect),device_pixel_scale(s.device_pixel_scale),content_origin(s.content_origin){
}
friend PictureTask if_then_else(I32 c, PictureTask t, PictureTask e) { return PictureTask(
if_then_else(c, t.task_rect, e.task_rect), if_then_else(c, t.device_pixel_scale, e.device_pixel_scale), if_then_else(c, t.content_origin, e.content_origin));
}};
struct ClipArea_scalar {
RectWithEndpoint_scalar task_rect;
float device_pixel_scale;
vec2_scalar screen_origin;
ClipArea_scalar() = default;
ClipArea_scalar(RectWithEndpoint_scalar task_rect, float device_pixel_scale, vec2_scalar screen_origin) : task_rect(task_rect), device_pixel_scale(device_pixel_scale), screen_origin(screen_origin){}
};
struct ClipArea {
RectWithEndpoint task_rect;
Float device_pixel_scale;
vec2 screen_origin;
ClipArea() = default;
ClipArea(RectWithEndpoint task_rect, Float device_pixel_scale, vec2 screen_origin) : task_rect(task_rect), device_pixel_scale(device_pixel_scale), screen_origin(screen_origin){}
ClipArea(RectWithEndpoint_scalar task_rect, float device_pixel_scale, vec2_scalar screen_origin):task_rect(task_rect),device_pixel_scale(device_pixel_scale),screen_origin(screen_origin){
}
IMPLICIT ClipArea(ClipArea_scalar s):task_rect(s.task_rect),device_pixel_scale(s.device_pixel_scale),screen_origin(s.screen_origin){
}
friend ClipArea if_then_else(I32 c, ClipArea t, ClipArea e) { return ClipArea(
if_then_else(c, t.task_rect, e.task_rect), if_then_else(c, t.device_pixel_scale, e.device_pixel_scale), if_then_else(c, t.screen_origin, e.screen_origin));
}};
// sampler2D sGpuBufferF;
// isampler2D sGpuBufferI;
// vec4_scalar v_color;
// ivec4_scalar v_flags;
ivec4_scalar aData;
struct QuadSegment_scalar {
RectWithEndpoint_scalar rect;
RectWithEndpoint_scalar uv_rect;
QuadSegment_scalar() = default;
QuadSegment_scalar(RectWithEndpoint_scalar rect, RectWithEndpoint_scalar uv_rect) : rect(rect), uv_rect(uv_rect){}
};
struct QuadSegment {
RectWithEndpoint rect;
RectWithEndpoint uv_rect;
QuadSegment() = default;
QuadSegment(RectWithEndpoint rect, RectWithEndpoint uv_rect) : rect(rect), uv_rect(uv_rect){}
QuadSegment(RectWithEndpoint_scalar rect, RectWithEndpoint_scalar uv_rect):rect(rect),uv_rect(uv_rect){
}
IMPLICIT QuadSegment(QuadSegment_scalar s):rect(s.rect),uv_rect(s.uv_rect){
}
friend QuadSegment if_then_else(I32 c, QuadSegment t, QuadSegment e) { return QuadSegment(
if_then_else(c, t.rect, e.rect), if_then_else(c, t.uv_rect, e.uv_rect));
}};
struct PrimitiveInfo_scalar {
vec2_scalar local_pos;
RectWithEndpoint_scalar pattern_rect;
RectWithEndpoint_scalar bounds;
QuadSegment_scalar segment;
int32_t edge_flags;
int32_t quad_flags;
ivec2_scalar pattern_input;
PrimitiveInfo_scalar() = default;
PrimitiveInfo_scalar(vec2_scalar local_pos, RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar bounds, QuadSegment_scalar segment, int32_t edge_flags, int32_t quad_flags, ivec2_scalar pattern_input) : local_pos(local_pos), pattern_rect(pattern_rect), bounds(bounds), segment(segment), edge_flags(edge_flags), quad_flags(quad_flags), pattern_input(pattern_input){}
};
struct PrimitiveInfo {
vec2 local_pos;
RectWithEndpoint pattern_rect;
RectWithEndpoint bounds;
QuadSegment segment;
I32 edge_flags;
I32 quad_flags;
ivec2 pattern_input;
PrimitiveInfo() = default;
PrimitiveInfo(vec2 local_pos, RectWithEndpoint pattern_rect, RectWithEndpoint bounds, QuadSegment segment, I32 edge_flags, I32 quad_flags, ivec2 pattern_input) : local_pos(local_pos), pattern_rect(pattern_rect), bounds(bounds), segment(segment), edge_flags(edge_flags), quad_flags(quad_flags), pattern_input(pattern_input){}
PrimitiveInfo(vec2_scalar local_pos, RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar bounds, QuadSegment_scalar segment, int32_t edge_flags, int32_t quad_flags, ivec2_scalar pattern_input):local_pos(local_pos),pattern_rect(pattern_rect),bounds(bounds),segment(segment),edge_flags(edge_flags),quad_flags(quad_flags),pattern_input(pattern_input){
}
IMPLICIT PrimitiveInfo(PrimitiveInfo_scalar s):local_pos(s.local_pos),pattern_rect(s.pattern_rect),bounds(s.bounds),segment(s.segment),edge_flags(s.edge_flags),quad_flags(s.quad_flags),pattern_input(s.pattern_input){
}
friend PrimitiveInfo if_then_else(I32 c, PrimitiveInfo t, PrimitiveInfo e) { return PrimitiveInfo(
if_then_else(c, t.local_pos, e.local_pos), if_then_else(c, t.pattern_rect, e.pattern_rect), if_then_else(c, t.bounds, e.bounds), if_then_else(c, t.segment, e.segment), if_then_else(c, t.edge_flags, e.edge_flags), if_then_else(c, t.quad_flags, e.quad_flags), if_then_else(c, t.pattern_input, e.pattern_input));
}};
struct QuadPrimitive_scalar {
RectWithEndpoint_scalar bounds;
RectWithEndpoint_scalar pattern_rect;
RectWithEndpoint_scalar uv_rect;
vec4_scalar pattern_scale_offset;
vec4_scalar color;
QuadPrimitive_scalar() = default;
QuadPrimitive_scalar(RectWithEndpoint_scalar bounds, RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar uv_rect, vec4_scalar pattern_scale_offset, vec4_scalar color) : bounds(bounds), pattern_rect(pattern_rect), uv_rect(uv_rect), pattern_scale_offset(pattern_scale_offset), color(color){}
};
struct QuadPrimitive {
RectWithEndpoint bounds;
RectWithEndpoint pattern_rect;
RectWithEndpoint uv_rect;
vec4 pattern_scale_offset;
vec4 color;
QuadPrimitive() = default;
QuadPrimitive(RectWithEndpoint bounds, RectWithEndpoint pattern_rect, RectWithEndpoint uv_rect, vec4 pattern_scale_offset, vec4 color) : bounds(bounds), pattern_rect(pattern_rect), uv_rect(uv_rect), pattern_scale_offset(pattern_scale_offset), color(color){}
QuadPrimitive(RectWithEndpoint_scalar bounds, RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar uv_rect, vec4_scalar pattern_scale_offset, vec4_scalar color):bounds(bounds),pattern_rect(pattern_rect),uv_rect(uv_rect),pattern_scale_offset(pattern_scale_offset),color(color){
}
IMPLICIT QuadPrimitive(QuadPrimitive_scalar s):bounds(s.bounds),pattern_rect(s.pattern_rect),uv_rect(s.uv_rect),pattern_scale_offset(s.pattern_scale_offset),color(s.color){
}
friend QuadPrimitive if_then_else(I32 c, QuadPrimitive t, QuadPrimitive e) { return QuadPrimitive(
if_then_else(c, t.bounds, e.bounds), if_then_else(c, t.pattern_rect, e.pattern_rect), if_then_else(c, t.uv_rect, e.uv_rect), if_then_else(c, t.pattern_scale_offset, e.pattern_scale_offset), if_then_else(c, t.color, e.color));
}};
struct QuadHeader_scalar {
int32_t transform_id;
int32_t z_id;
ivec2_scalar pattern_input;
QuadHeader_scalar() = default;
QuadHeader_scalar(int32_t transform_id, int32_t z_id, ivec2_scalar pattern_input) : transform_id(transform_id), z_id(z_id), pattern_input(pattern_input){}
};
struct QuadHeader {
I32 transform_id;
I32 z_id;
ivec2 pattern_input;
QuadHeader() = default;
QuadHeader(I32 transform_id, I32 z_id, ivec2 pattern_input) : transform_id(transform_id), z_id(z_id), pattern_input(pattern_input){}
QuadHeader(int32_t transform_id, int32_t z_id, ivec2_scalar pattern_input):transform_id(transform_id),z_id(z_id),pattern_input(pattern_input){
}
IMPLICIT QuadHeader(QuadHeader_scalar s):transform_id(s.transform_id),z_id(s.z_id),pattern_input(s.pattern_input){
}
friend QuadHeader if_then_else(I32 c, QuadHeader t, QuadHeader e) { return QuadHeader(
if_then_else(c, t.transform_id, e.transform_id), if_then_else(c, t.z_id, e.z_id), if_then_else(c, t.pattern_input, e.pattern_input));
}};
struct QuadInstance_scalar {
int32_t prim_address_i;
int32_t prim_address_f;
int32_t quad_flags;
int32_t edge_flags;
int32_t part_index;
int32_t segment_index;
int32_t picture_task_address;
QuadInstance_scalar() = default;
QuadInstance_scalar(int32_t prim_address_i, int32_t prim_address_f, int32_t quad_flags, int32_t edge_flags, int32_t part_index, int32_t segment_index, int32_t picture_task_address) : prim_address_i(prim_address_i), prim_address_f(prim_address_f), quad_flags(quad_flags), edge_flags(edge_flags), part_index(part_index), segment_index(segment_index), picture_task_address(picture_task_address){}
};
struct QuadInstance {
I32 prim_address_i;
I32 prim_address_f;
I32 quad_flags;
I32 edge_flags;
I32 part_index;
I32 segment_index;
I32 picture_task_address;
QuadInstance() = default;
QuadInstance(I32 prim_address_i, I32 prim_address_f, I32 quad_flags, I32 edge_flags, I32 part_index, I32 segment_index, I32 picture_task_address) : prim_address_i(prim_address_i), prim_address_f(prim_address_f), quad_flags(quad_flags), edge_flags(edge_flags), part_index(part_index), segment_index(segment_index), picture_task_address(picture_task_address){}
QuadInstance(int32_t prim_address_i, int32_t prim_address_f, int32_t quad_flags, int32_t edge_flags, int32_t part_index, int32_t segment_index, int32_t picture_task_address):prim_address_i(prim_address_i),prim_address_f(prim_address_f),quad_flags(quad_flags),edge_flags(edge_flags),part_index(part_index),segment_index(segment_index),picture_task_address(picture_task_address){
}
IMPLICIT QuadInstance(QuadInstance_scalar s):prim_address_i(s.prim_address_i),prim_address_f(s.prim_address_f),quad_flags(s.quad_flags),edge_flags(s.edge_flags),part_index(s.part_index),segment_index(s.segment_index),picture_task_address(s.picture_task_address){
}
friend QuadInstance if_then_else(I32 c, QuadInstance t, QuadInstance e) { return QuadInstance(
if_then_else(c, t.prim_address_i, e.prim_address_i), if_then_else(c, t.prim_address_f, e.prim_address_f), if_then_else(c, t.quad_flags, e.quad_flags), if_then_else(c, t.edge_flags, e.edge_flags), if_then_else(c, t.part_index, e.part_index), if_then_else(c, t.segment_index, e.segment_index), if_then_else(c, t.picture_task_address, e.picture_task_address));
}};
struct VertexInfo_scalar {
vec2_scalar local_pos;
VertexInfo_scalar() = default;
explicit VertexInfo_scalar(vec2_scalar local_pos) : local_pos(local_pos){}
};
struct VertexInfo {
vec2 local_pos;
VertexInfo() = default;
explicit VertexInfo(vec2 local_pos) : local_pos(local_pos){}
explicit VertexInfo(vec2_scalar local_pos):local_pos(local_pos){
}
IMPLICIT VertexInfo(VertexInfo_scalar s):local_pos(s.local_pos){
}
friend VertexInfo if_then_else(I32 c, VertexInfo t, VertexInfo e) { return VertexInfo(
if_then_else(c, t.local_pos, e.local_pos));
}};
mat3_scalar static constexpr RgbFromYuv_Rec601 = make_mat3(1.f, 1.f, 1.f, 0.f, -(0.17207f), 0.886f, 0.701f, -(0.35707f), 0.f);
mat3_scalar static constexpr RgbFromYuv_Rec709 = make_mat3(1.f, 1.f, 1.f, 0.f, -(0.09366f), 0.9278f, 0.7874f, -(0.23406f), 0.f);
mat3_scalar static constexpr RgbFromYuv_Rec2020 = make_mat3(1.f, 1.f, 1.f, 0.f, -(0.08228f), 0.9407f, 0.7373f, -(0.28568f), 0.f);
mat3_scalar static constexpr RgbFromYuv_GbrIdentity = make_mat3(0.f, 1.f, 0.f, 0.f, 0.f, 1.f, 1.f, 0.f, 0.f);
struct YuvPrimitive_scalar {
int32_t channel_bit_depth;
int32_t color_space;
int32_t yuv_format;
YuvPrimitive_scalar() = default;
YuvPrimitive_scalar(int32_t channel_bit_depth, int32_t color_space, int32_t yuv_format) : channel_bit_depth(channel_bit_depth), color_space(color_space), yuv_format(yuv_format){}
};
struct YuvPrimitive {
I32 channel_bit_depth;
I32 color_space;
I32 yuv_format;
YuvPrimitive() = default;
YuvPrimitive(I32 channel_bit_depth, I32 color_space, I32 yuv_format) : channel_bit_depth(channel_bit_depth), color_space(color_space), yuv_format(yuv_format){}
YuvPrimitive(int32_t channel_bit_depth, int32_t color_space, int32_t yuv_format):channel_bit_depth(channel_bit_depth),color_space(color_space),yuv_format(yuv_format){
}
IMPLICIT YuvPrimitive(YuvPrimitive_scalar s):channel_bit_depth(s.channel_bit_depth),color_space(s.color_space),yuv_format(s.yuv_format){
}
friend YuvPrimitive if_then_else(I32 c, YuvPrimitive t, YuvPrimitive e) { return YuvPrimitive(
if_then_else(c, t.channel_bit_depth, e.channel_bit_depth), if_then_else(c, t.color_space, e.color_space), if_then_else(c, t.yuv_format, e.yuv_format));
}};
struct YuvColorSamplingInfo_scalar {
mat3_scalar rgb_from_yuv;
vec4_scalar packed_zero_one_vals;
YuvColorSamplingInfo_scalar() = default;
YuvColorSamplingInfo_scalar(mat3_scalar rgb_from_yuv, vec4_scalar packed_zero_one_vals) : rgb_from_yuv(rgb_from_yuv), packed_zero_one_vals(packed_zero_one_vals){}
};
struct YuvColorSamplingInfo {
mat3 rgb_from_yuv;
vec4 packed_zero_one_vals;
YuvColorSamplingInfo() = default;
YuvColorSamplingInfo(mat3 rgb_from_yuv, vec4 packed_zero_one_vals) : rgb_from_yuv(rgb_from_yuv), packed_zero_one_vals(packed_zero_one_vals){}
YuvColorSamplingInfo(mat3_scalar rgb_from_yuv, vec4_scalar packed_zero_one_vals):rgb_from_yuv(rgb_from_yuv),packed_zero_one_vals(packed_zero_one_vals){
}
IMPLICIT YuvColorSamplingInfo(YuvColorSamplingInfo_scalar s):rgb_from_yuv(s.rgb_from_yuv),packed_zero_one_vals(s.packed_zero_one_vals){
}
friend YuvColorSamplingInfo if_then_else(I32 c, YuvColorSamplingInfo t, YuvColorSamplingInfo e) { return YuvColorSamplingInfo(
if_then_else(c, t.rgb_from_yuv, e.rgb_from_yuv), if_then_else(c, t.packed_zero_one_vals, e.packed_zero_one_vals));
}};
struct YuvColorMatrixInfo_scalar {
vec3_scalar ycbcr_bias;
mat3_scalar rgb_from_debiased_ycbrc;
YuvColorMatrixInfo_scalar() = default;
YuvColorMatrixInfo_scalar(vec3_scalar ycbcr_bias, mat3_scalar rgb_from_debiased_ycbrc) : ycbcr_bias(ycbcr_bias), rgb_from_debiased_ycbrc(rgb_from_debiased_ycbrc){}
};
struct YuvColorMatrixInfo {
vec3 ycbcr_bias;
mat3 rgb_from_debiased_ycbrc;
YuvColorMatrixInfo() = default;
YuvColorMatrixInfo(vec3 ycbcr_bias, mat3 rgb_from_debiased_ycbrc) : ycbcr_bias(ycbcr_bias), rgb_from_debiased_ycbrc(rgb_from_debiased_ycbrc){}
YuvColorMatrixInfo(vec3_scalar ycbcr_bias, mat3_scalar rgb_from_debiased_ycbrc):ycbcr_bias(ycbcr_bias),rgb_from_debiased_ycbrc(rgb_from_debiased_ycbrc){
}
IMPLICIT YuvColorMatrixInfo(YuvColorMatrixInfo_scalar s):ycbcr_bias(s.ycbcr_bias),rgb_from_debiased_ycbrc(s.rgb_from_debiased_ycbrc){
}
friend YuvColorMatrixInfo if_then_else(I32 c, YuvColorMatrixInfo t, YuvColorMatrixInfo e) { return YuvColorMatrixInfo(
if_then_else(c, t.ycbcr_bias, e.ycbcr_bias), if_then_else(c, t.rgb_from_debiased_ycbrc, e.rgb_from_debiased_ycbrc));
}};
vec2 vUv_Y;
// vec4_scalar vUvBounds_Y;
vec2 vUv_U;
// vec4_scalar vUvBounds_U;
vec2 vUv_V;
// vec4_scalar vUvBounds_V;
// vec3_scalar vYcbcrBias;
// mat3_scalar vRgbFromDebiasedYcbcr;
// ivec2_scalar vFormat;
// int32_t vRescaleFactor;
struct YuvQuadData_scalar {
RectWithEndpoint_scalar uv_rect_u;
RectWithEndpoint_scalar uv_rect_v;
vec3_scalar ycbcr_bias;
mat3_scalar rgb_from_debiased_ycbcr;
int32_t format;
int32_t rescale_factor;
YuvQuadData_scalar() = default;
YuvQuadData_scalar(RectWithEndpoint_scalar uv_rect_u, RectWithEndpoint_scalar uv_rect_v, vec3_scalar ycbcr_bias, mat3_scalar rgb_from_debiased_ycbcr, int32_t format, int32_t rescale_factor) : uv_rect_u(uv_rect_u), uv_rect_v(uv_rect_v), ycbcr_bias(ycbcr_bias), rgb_from_debiased_ycbcr(rgb_from_debiased_ycbcr), format(format), rescale_factor(rescale_factor){}
};
struct YuvQuadData {
RectWithEndpoint uv_rect_u;
RectWithEndpoint uv_rect_v;
vec3 ycbcr_bias;
mat3 rgb_from_debiased_ycbcr;
I32 format;
I32 rescale_factor;
YuvQuadData() = default;
YuvQuadData(RectWithEndpoint uv_rect_u, RectWithEndpoint uv_rect_v, vec3 ycbcr_bias, mat3 rgb_from_debiased_ycbcr, I32 format, I32 rescale_factor) : uv_rect_u(uv_rect_u), uv_rect_v(uv_rect_v), ycbcr_bias(ycbcr_bias), rgb_from_debiased_ycbcr(rgb_from_debiased_ycbcr), format(format), rescale_factor(rescale_factor){}
YuvQuadData(RectWithEndpoint_scalar uv_rect_u, RectWithEndpoint_scalar uv_rect_v, vec3_scalar ycbcr_bias, mat3_scalar rgb_from_debiased_ycbcr, int32_t format, int32_t rescale_factor):uv_rect_u(uv_rect_u),uv_rect_v(uv_rect_v),ycbcr_bias(ycbcr_bias),rgb_from_debiased_ycbcr(rgb_from_debiased_ycbcr),format(format),rescale_factor(rescale_factor){
}
IMPLICIT YuvQuadData(YuvQuadData_scalar s):uv_rect_u(s.uv_rect_u),uv_rect_v(s.uv_rect_v),ycbcr_bias(s.ycbcr_bias),rgb_from_debiased_ycbcr(s.rgb_from_debiased_ycbcr),format(s.format),rescale_factor(s.rescale_factor){
}
friend YuvQuadData if_then_else(I32 c, YuvQuadData t, YuvQuadData e) { return YuvQuadData(
if_then_else(c, t.uv_rect_u, e.uv_rect_u), if_then_else(c, t.uv_rect_v, e.uv_rect_v), if_then_else(c, t.ycbcr_bias, e.ycbcr_bias), if_then_else(c, t.rgb_from_debiased_ycbcr, e.rgb_from_debiased_ycbcr), if_then_else(c, t.format, e.format), if_then_else(c, t.rescale_factor, e.rescale_factor));
}};
QuadInstance_scalar decode_instance() {
 QuadInstance_scalar qi = QuadInstance_scalar((aData).x, (aData).y, (((aData).z)>>(24))&(255), (((aData).z)>>(16))&(255), (((aData).z)>>(8))&(255), (((aData).z)>>(0))&(255), (aData).w);
 return qi;
}
ivec2_scalar get_gpu_buffer_uv(int32_t address) {
 return make_ivec2((make_uint(address))%(1024u), (make_uint(address))/(1024u));
}
ivec4_scalar fetch_from_gpu_buffer_1i(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return texelFetch(sGpuBufferI, uv, 0);
}
QuadHeader_scalar fetch_header(int32_t address) {
 ivec4_scalar header = fetch_from_gpu_buffer_1i(address);
 QuadHeader_scalar qh = QuadHeader_scalar((header).x, (header).y, (header).sel(Z,W));
 return qh;
}
Transform_scalar fetch_transform(int32_t id) {
 Transform_scalar transform;
 (transform).is_axis_aligned = ((id)>>(23))==(0);
 int32_t index = (id)&(4194303);
 ivec2_scalar uv = make_ivec2(make_int((8u)*((make_uint(index))%((1024u)/(8u)))), make_int((make_uint(index))/((1024u)/(8u))));
 ivec2_scalar uv0 = make_ivec2(((uv).x)+(0), (uv).y);
 auto sTransformPalette_uv0_fetch = texelFetchPtr(sTransformPalette, uv0, 0, 7, 0, 0);
 (transform).m[0] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 0, 0);
 (transform).m[1] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 1, 0);
 (transform).m[2] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 2, 0);
 (transform).m[3] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 3, 0);
 (transform).inv_m[0] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 4, 0);
 (transform).inv_m[1] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 5, 0);
 (transform).inv_m[2] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 6, 0);
 (transform).inv_m[3] = texelFetchUnchecked(sTransformPalette, sTransformPalette_uv0_fetch, 7, 0);
 return transform;
}
RenderTaskData_scalar fetch_render_task_data(int32_t index) {
 ivec2_scalar uv = make_ivec2(make_int((2u)*((make_uint(index))%((1024u)/(2u)))), make_int((make_uint(index))/((1024u)/(2u))));
 auto sRenderTasks_uv_fetch = texelFetchPtr(sRenderTasks, uv, 0, 1, 0, 0);
 vec4_scalar texel0 = texelFetchUnchecked(sRenderTasks, sRenderTasks_uv_fetch, 0, 0);
 vec4_scalar texel1 = texelFetchUnchecked(sRenderTasks, sRenderTasks_uv_fetch, 1, 0);
 RectWithEndpoint_scalar task_rect = RectWithEndpoint_scalar((texel0).sel(X,Y), (texel0).sel(Z,W));
 RenderTaskData_scalar data = RenderTaskData_scalar(task_rect, texel1);
 return data;
}
PictureTask_scalar fetch_picture_task(int32_t address) {
 RenderTaskData_scalar task_data = fetch_render_task_data(address);
 PictureTask_scalar task = PictureTask_scalar((task_data).task_rect, ((task_data).user_data).x, ((task_data).user_data).sel(Y,Z));
 return task;
}
Array<vec4_scalar,5> fetch_from_gpu_buffer_5f_direct(ivec2_scalar uv) {
 auto sGpuBufferF_uv_fetch = texelFetchPtr(sGpuBufferF, uv, 0, 4, 0, 0);
 return Array<vec4_scalar,5>{{texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 0, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 1, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 2, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 3, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 4, 0)}};
}
Array<vec4_scalar,5> fetch_from_gpu_buffer_5f(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return fetch_from_gpu_buffer_5f_direct(uv);
}
QuadPrimitive_scalar fetch_primitive(int32_t index) {
 QuadPrimitive_scalar prim;
 Array<vec4_scalar,5> texels = fetch_from_gpu_buffer_5f(index);
 (prim).bounds = RectWithEndpoint_scalar((texels[0]).sel(X,Y), (texels[0]).sel(Z,W));
 (prim).pattern_rect = RectWithEndpoint_scalar((texels[1]).sel(X,Y), (texels[1]).sel(Z,W));
 (prim).uv_rect = RectWithEndpoint_scalar((texels[2]).sel(X,Y), (texels[2]).sel(Z,W));
 (prim).pattern_scale_offset = texels[3];
 (prim).color = texels[4];
 return prim;
}
Array<vec4_scalar,2> fetch_from_gpu_buffer_2f_direct(ivec2_scalar uv) {
 auto sGpuBufferF_uv_fetch = texelFetchPtr(sGpuBufferF, uv, 0, 1, 0, 0);
 return Array<vec4_scalar,2>{{texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 0, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 1, 0)}};
}
Array<vec4_scalar,2> fetch_from_gpu_buffer_2f(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return fetch_from_gpu_buffer_2f_direct(uv);
}
QuadSegment_scalar fetch_segment(int32_t base, int32_t quad_flags, int32_t index) {
 QuadSegment_scalar seg;
 int32_t offset = ((quad_flags)&(32))!=(0) ? 7 : 5;
 Array<vec4_scalar,2> texels = fetch_from_gpu_buffer_2f(((base)+(offset))+((index)*(2)));
 (seg).rect = RectWithEndpoint_scalar((texels[0]).sel(X,Y), (texels[0]).sel(Z,W));
 (seg).uv_rect = RectWithEndpoint_scalar((texels[1]).sel(X,Y), (texels[1]).sel(Z,W));
 return seg;
}
vec2 rect_clamp(RectWithEndpoint_scalar rect, vec2 pt) {
 return clamp(pt, (rect).p0, (rect).p1);
}
VertexInfo write_vertex(vec2 local_pos, float z, Transform_scalar transform, vec2_scalar content_origin, RectWithEndpoint_scalar task_rect, int32_t quad_flags) {
 VertexInfo vi;
 vec4 transformed = ((transform).m)*(make_vec4(local_pos, 0.f, 1.f));
 vec2 device_pos = (transformed).sel(X,Y);
 Float w = (transformed).w;
 if (((quad_flags)&(2))!=(0)) {
  {
   RectWithEndpoint_scalar device_clip_rect = RectWithEndpoint_scalar(content_origin, ((content_origin)+((task_rect).p1))-((task_rect).p0));
   device_pos = rect_clamp(device_clip_rect, device_pos);
   (vi).local_pos = (((transform).inv_m)*(make_vec4(device_pos, 0.f, 1.f))).sel(X,Y);
  }
 } else  {
  (vi).local_pos = local_pos;
 }
 vec2_scalar final_offset = (-(content_origin))+((task_rect).p0);
 gl_Position = (uTransform)*(make_vec4((device_pos)+((final_offset)*(w)), (z)*(w), w));
 return vi;
}
vec2_scalar scale_offset_map_point(vec4_scalar scale_offset, vec2_scalar p) {
 return ((p)*((scale_offset).sel(X,Y)))+((scale_offset).sel(Z,W));
}
RectWithEndpoint_scalar scale_offset_map_rect(vec4_scalar scale_offset, RectWithEndpoint_scalar r) {
 vec2_scalar p0 = scale_offset_map_point(scale_offset, (r).p0);
 vec2_scalar p1 = scale_offset_map_point(scale_offset, (r).p1);
 return RectWithEndpoint_scalar(min(p0, p1), max(p0, p1));
}
vec2 scale_offset_map_point(vec4_scalar scale_offset, vec2 p) {
 return ((p)*((scale_offset).sel(X,Y)))+((scale_offset).sel(Z,W));
}
PrimitiveInfo quad_primive_info(void) {
 QuadInstance_scalar qi = decode_instance();
 QuadHeader_scalar qh = fetch_header((qi).prim_address_i);
 Transform_scalar transform = fetch_transform((qh).transform_id);
 PictureTask_scalar task = fetch_picture_task((qi).picture_task_address);
 QuadPrimitive_scalar prim = fetch_primitive((qi).prim_address_f);
 float z = make_float((qh).z_id);
 QuadSegment_scalar seg;
 if (((qi).segment_index)==(255)) {
  {
   (seg).rect = (prim).bounds;
   (seg).uv_rect = (prim).uv_rect;
  }
 } else  {
  seg = fetch_segment((qi).prim_address_f, (qi).quad_flags, (qi).segment_index);
 }
 RectWithEndpoint_scalar local_coverage_rect = (seg).rect;
 (local_coverage_rect).p0 = max((local_coverage_rect).p0, ((prim).bounds).p0);
 (local_coverage_rect).p1 = min((local_coverage_rect).p1, ((prim).bounds).p1);
 (local_coverage_rect).p1 = max((local_coverage_rect).p0, (local_coverage_rect).p1);
 float aa_left = (((qi).edge_flags)&(1))!=(0) ? 1.f : 0.f;
 float aa_top = (((qi).edge_flags)&(2))!=(0) ? 1.f : 0.f;
 float aa_right = (((qi).edge_flags)&(4))!=(0) ? 1.f : 0.f;
 float aa_bottom = (((qi).edge_flags)&(8))!=(0) ? 1.f : 0.f;
 switch ((qi).part_index) {
  case 1:
   ((local_coverage_rect).p1).x = (((local_coverage_rect).p0).x)+(2.f);
   swgl_antiAlias((1)|(((qi).edge_flags)&((2)|(8))));
   break;
  case 2:
   ((local_coverage_rect).p0).x += (aa_left)*(2.f);
   ((local_coverage_rect).p1).x -= (aa_right)*(2.f);
   ((local_coverage_rect).p1).y = (((local_coverage_rect).p0).y)+(2.f);
   swgl_antiAlias(2);
   break;
  case 3:
   ((local_coverage_rect).p0).x = (((local_coverage_rect).p1).x)-(2.f);
   swgl_antiAlias((4)|(((qi).edge_flags)&((2)|(8))));
   break;
  case 4:
   ((local_coverage_rect).p0).x += (aa_left)*(2.f);
   ((local_coverage_rect).p1).x -= (aa_right)*(2.f);
   ((local_coverage_rect).p0).y = (((local_coverage_rect).p1).y)-(2.f);
   swgl_antiAlias(8);
   break;
  case 0:
   ((local_coverage_rect).p0).x += (aa_left)*(2.f);
   ((local_coverage_rect).p1).x -= (aa_right)*(2.f);
   ((local_coverage_rect).p0).y += (aa_top)*(2.f);
   ((local_coverage_rect).p1).y -= (aa_bottom)*(2.f);
   break;
  case 5:
  default:
   swgl_antiAlias((qi).edge_flags);
   break;
 }
 vec2 local_pos = mix((local_coverage_rect).p0, (local_coverage_rect).p1, aPosition);
 VertexInfo vi = write_vertex(local_pos, z, transform, (task).content_origin, (task).task_rect, (qi).quad_flags);
 v_color = (prim).color;
 vec4_scalar pattern_tx = (prim).pattern_scale_offset;
 (seg).rect = scale_offset_map_rect(pattern_tx, (seg).rect);
 return PrimitiveInfo(scale_offset_map_point(pattern_tx, (vi).local_pos), scale_offset_map_rect(pattern_tx, (prim).pattern_rect), scale_offset_map_rect(pattern_tx, (prim).bounds), seg, (qi).edge_flags, (qi).quad_flags, (qh).pattern_input);
}
void antialiasing_vertex(PrimitiveInfo prim) {
}
ivec2 get_gpu_buffer_uv(I32 address) {
 return make_ivec2((make_uint(address))%(1024u), (make_uint(address))/(1024u));
}
Array<vec4,3> fetch_from_gpu_buffer_3f_direct(ivec2 uv) {
 auto sGpuBufferF_uv_fetch = texelFetchPtr(sGpuBufferF, uv, 0, 2, 0, 0);
 return Array<vec4,3>{{texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 0, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 1, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 2, 0)}};
}
Array<vec4,3> fetch_from_gpu_buffer_3f(I32 address) {
 ivec2 uv = get_gpu_buffer_uv(address);
 return fetch_from_gpu_buffer_3f_direct(uv);
}
YuvQuadData fetch_yuv_quad_data(I32 address) {
 Array<vec4,3> d = fetch_from_gpu_buffer_3f(address);
 Array<vec4,3> e = fetch_from_gpu_buffer_3f((address)+(3));
 YuvQuadData yuv;
 (yuv).uv_rect_u = RectWithEndpoint((d[0]).sel(X,Y), (d[0]).sel(Z,W));
 (yuv).uv_rect_v = RectWithEndpoint((d[1]).sel(X,Y), (d[1]).sel(Z,W));
 (yuv).ycbcr_bias = (d[2]).sel(X,Y,Z);
 (yuv).format = make_int((d[2]).w);
 (yuv).rgb_from_debiased_ycbcr = make_mat3((e[0]).sel(X,Y,Z), (e[1]).sel(X,Y,Z), (e[2]).sel(X,Y,Z));
 (yuv).rescale_factor = make_int((e[0]).w);
 return yuv;
}
vec2 rect_size(RectWithEndpoint rect) {
 return ((rect).p1)-((rect).p0);
}
void write_uv_rect(vec2 uv0, vec2 uv1, vec2 f, vec2_scalar texture_size, vec2& uv, vec4& uv_bounds) {
 uv = mix(uv0, uv1, f);
 uv_bounds = make_vec4((uv0)+(make_vec2(0.5f)), (uv1)-(make_vec2(0.5f)));
 uv /= texture_size;
 uv_bounds /= (texture_size).sel(X,Y,X,Y);
}
bool yuv_format_is_biplanar(int32_t format) {
 return ((((format)==(0))||((format)==(1)))||((format)==(2)))||((format)==(3));
}
void pattern_vertex(PrimitiveInfo info) {
 YuvQuadData yuv = fetch_yuv_quad_data(((info).pattern_input).x);
 vRescaleFactor = force_scalar((yuv).rescale_factor);
 vYcbcrBias = force_scalar((yuv).ycbcr_bias);
 vRgbFromDebiasedYcbcr = force_scalar((yuv).rgb_from_debiased_ycbcr);
 (vFormat).x = force_scalar((yuv).format);
 RectWithEndpoint rect = (info).pattern_rect;
 vec2 f = (((info).local_pos)-((rect).p0))/(rect_size(rect));
 RectWithEndpoint uv_rect_y = ((info).segment).uv_rect;
 if ((((vFormat).x)==(4))||(((vFormat).x)==(99))) {
  {
   { vec4 _arg5_ = vUvBounds_Y; write_uv_rect((uv_rect_y).p0, (uv_rect_y).p1, f, make_vec2((textureSize(sColor0, 0)).sel(X,Y)), vUv_Y, _arg5_); vUvBounds_Y = force_scalar(_arg5_); };
   { vec4 _arg5_ = vUvBounds_U; write_uv_rect(((yuv).uv_rect_u).p0, ((yuv).uv_rect_u).p1, f, make_vec2((textureSize(sColor1, 0)).sel(X,Y)), vUv_U, _arg5_); vUvBounds_U = force_scalar(_arg5_); };
   { vec4 _arg5_ = vUvBounds_V; write_uv_rect(((yuv).uv_rect_v).p0, ((yuv).uv_rect_v).p1, f, make_vec2((textureSize(sColor2, 0)).sel(X,Y)), vUv_V, _arg5_); vUvBounds_V = force_scalar(_arg5_); };
  }
 } else  if (yuv_format_is_biplanar((vFormat).x)) {
  {
   { vec4 _arg5_ = vUvBounds_Y; write_uv_rect((uv_rect_y).p0, (uv_rect_y).p1, f, make_vec2((textureSize(sColor0, 0)).sel(X,Y)), vUv_Y, _arg5_); vUvBounds_Y = force_scalar(_arg5_); };
   { vec4 _arg5_ = vUvBounds_U; write_uv_rect(((yuv).uv_rect_u).p0, ((yuv).uv_rect_u).p1, f, make_vec2((textureSize(sColor1, 0)).sel(X,Y)), vUv_U, _arg5_); vUvBounds_U = force_scalar(_arg5_); };
  }
 } else  if (((vFormat).x)==(5)) {
  {
   { vec4 _arg5_ = vUvBounds_Y; write_uv_rect((uv_rect_y).p0, (uv_rect_y).p1, f, make_vec2((textureSize(sColor0, 0)).sel(X,Y)), vUv_Y, _arg5_); vUvBounds_Y = force_scalar(_arg5_); };
  }
 }
}
ALWAYS_INLINE void main() {
 PrimitiveInfo prim = quad_primive_info();
 auto _c2_ = (((prim).quad_flags)&(16))!=(0);
 {
  if (_c2_[0]) { (v_flags).z = 1; };
 }
 {
  if (~(_c2_)[0]) { (v_flags).z = 0; };
 }
 antialiasing_vertex(prim);
 pattern_vertex(prim);
}
static void set_uniform_1i(VertexShaderImpl* impl, int index, int value) {
 Self* self = (Self*)impl;
 if (self->samplers.set_slot(index, value)) return;
 switch (index) {
 case 6:
  assert(0); // sColor0
  break;
 case 7:
  assert(0); // sColor1
  break;
 case 8:
  assert(0); // sColor2
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 2:
  assert(0); // sRenderTasks
  break;
 case 1:
  assert(0); // sTransformPalette
  break;
 case 5:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 6:
  assert(0); // sColor0
  break;
 case 7:
  assert(0); // sColor1
  break;
 case 8:
  assert(0); // sColor2
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 2:
  assert(0); // sRenderTasks
  break;
 case 1:
  assert(0); // sTransformPalette
  break;
 case 5:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_matrix4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 6:
  assert(0); // sColor0
  break;
 case 7:
  assert(0); // sColor1
  break;
 case 8:
  assert(0); // sColor2
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 2:
  assert(0); // sRenderTasks
  break;
 case 1:
  assert(0); // sTransformPalette
  break;
 case 5:
  self->uTransform = mat4_scalar::load_from_ptr(value);
  break;
 }
}
static void load_attribs(VertexShaderImpl* impl, VertexAttrib *attribs, uint32_t start, int instance, int count) {Self* self = (Self*)impl;
 load_attrib(self->aPosition, attribs[self->attrib_locations.aPosition], start, instance, count);
 load_flat_attrib(self->aData, attribs[self->attrib_locations.aData], start, instance, count);
}
public:
struct InterpOutputs {
vec2_scalar vUv_Y;
vec2_scalar vUv_U;
vec2_scalar vUv_V;
};
private:
ALWAYS_INLINE void store_interp_outputs(char* dest_ptr, size_t stride) {
  for(int n = 0; n < 4; n++) {
    auto* dest = reinterpret_cast<InterpOutputs*>(dest_ptr);
    dest->vUv_Y = get_nth(vUv_Y, n);
    dest->vUv_U = get_nth(vUv_U, n);
    dest->vUv_V = get_nth(vUv_V, n);
    dest_ptr += stride;
  }
}
static void run(VertexShaderImpl* impl, char* interps, size_t interp_stride) {
 Self* self = (Self*)impl;
 self->main();
 self->store_interp_outputs(interps, interp_stride);
}
static void init_batch(VertexShaderImpl* impl) {
 Self* self = (Self*)impl; self->bind_textures(); }
public:
ps_quad_yuv_TEXTURE_2D_vert() {
 set_uniform_1i_func = &set_uniform_1i;
 set_uniform_4fv_func = &set_uniform_4fv;
 set_uniform_matrix4fv_func = &set_uniform_matrix4fv;
 init_batch_func = &init_batch;
 load_attribs_func = &load_attribs;
 run_primitive_func = &run;
}
};

mat3_scalar constexpr ps_quad_yuv_TEXTURE_2D_vert::RgbFromYuv_Rec601;
mat3_scalar constexpr ps_quad_yuv_TEXTURE_2D_vert::RgbFromYuv_Rec709;
mat3_scalar constexpr ps_quad_yuv_TEXTURE_2D_vert::RgbFromYuv_Rec2020;
mat3_scalar constexpr ps_quad_yuv_TEXTURE_2D_vert::RgbFromYuv_GbrIdentity;

struct ps_quad_yuv_TEXTURE_2D_frag : FragmentShaderImpl, ps_quad_yuv_TEXTURE_2D_vert {
private:
typedef ps_quad_yuv_TEXTURE_2D_frag Self;
#define oFragColor gl_FragColor
// vec4 oFragColor;
// sampler2D sColor0;
// sampler2D sColor1;
// sampler2D sColor2;
struct RectWithSize_scalar {
vec2_scalar p0;
vec2_scalar size;
RectWithSize_scalar() = default;
RectWithSize_scalar(vec2_scalar p0, vec2_scalar size) : p0(p0), size(size){}
};
struct RectWithSize {
vec2 p0;
vec2 size;
RectWithSize() = default;
RectWithSize(vec2 p0, vec2 size) : p0(p0), size(size){}
RectWithSize(vec2_scalar p0, vec2_scalar size):p0(p0),size(size){
}
IMPLICIT RectWithSize(RectWithSize_scalar s):p0(s.p0),size(s.size){
}
friend RectWithSize if_then_else(I32 c, RectWithSize t, RectWithSize e) { return RectWithSize(
if_then_else(c, t.p0, e.p0), if_then_else(c, t.size, e.size));
}};
struct RectWithEndpoint_scalar {
vec2_scalar p0;
vec2_scalar p1;
RectWithEndpoint_scalar() = default;
RectWithEndpoint_scalar(vec2_scalar p0, vec2_scalar p1) : p0(p0), p1(p1){}
};
struct RectWithEndpoint {
vec2 p0;
vec2 p1;
RectWithEndpoint() = default;
RectWithEndpoint(vec2 p0, vec2 p1) : p0(p0), p1(p1){}
RectWithEndpoint(vec2_scalar p0, vec2_scalar p1):p0(p0),p1(p1){
}
IMPLICIT RectWithEndpoint(RectWithEndpoint_scalar s):p0(s.p0),p1(s.p1){
}
friend RectWithEndpoint if_then_else(I32 c, RectWithEndpoint t, RectWithEndpoint e) { return RectWithEndpoint(
if_then_else(c, t.p0, e.p0), if_then_else(c, t.p1, e.p1));
}};
// vec4_scalar vTransformBounds;
// sampler2D sGpuBufferF;
// isampler2D sGpuBufferI;
// vec4_scalar v_color;
// ivec4_scalar v_flags;
vec2 vUv_Y;
// vec4_scalar vUvBounds_Y;
vec2 vUv_U;
// vec4_scalar vUvBounds_U;
vec2 vUv_V;
// vec4_scalar vUvBounds_V;
// vec3_scalar vYcbcrBias;
// mat3_scalar vRgbFromDebiasedYcbcr;
// ivec2_scalar vFormat;
// int32_t vRescaleFactor;
float antialiasing_fragment() {
 float alpha = 1.f;
 return alpha;
}
bool yuv_format_is_biplanar(int32_t format) {
 return ((((format)==(0))||((format)==(1)))||((format)==(2)))||((format)==(3));
}
vec4 sample_yuv(int32_t format, vec3_scalar ycbcr_bias, mat3_scalar rgb_from_debiased_ycbrc, vec2 in_uv_y, vec2 in_uv_u, vec2 in_uv_v, vec4_scalar uv_bounds_y, vec4_scalar uv_bounds_u, vec4_scalar uv_bounds_v) {
 vec3 ycbcr_sample;
 if ((format)==(4)) {
  {
   vec2 uv_y = clamp(in_uv_y, (uv_bounds_y).sel(X,Y), (uv_bounds_y).sel(Z,W));
   vec2 uv_u = clamp(in_uv_u, (uv_bounds_u).sel(X,Y), (uv_bounds_u).sel(Z,W));
   vec2 uv_v = clamp(in_uv_v, (uv_bounds_v).sel(X,Y), (uv_bounds_v).sel(Z,W));
   (ycbcr_sample).x = (texture(sColor0, (uv_y).sel(X,Y))).x;
   (ycbcr_sample).y = (texture(sColor1, (uv_u).sel(X,Y))).x;
   (ycbcr_sample).z = (texture(sColor2, (uv_v).sel(X,Y))).x;
  }
 } else  if (yuv_format_is_biplanar(format)) {
  {
   vec2 uv_y = clamp(in_uv_y, (uv_bounds_y).sel(X,Y), (uv_bounds_y).sel(Z,W));
   vec2 uv_uv = clamp(in_uv_u, (uv_bounds_u).sel(X,Y), (uv_bounds_u).sel(Z,W));
   (ycbcr_sample).x = (texture(sColor0, (uv_y).sel(X,Y))).x;
   (ycbcr_sample).lsel(Y,Z) = (texture(sColor1, (uv_uv).sel(X,Y))).sel(R,G);
  }
 } else  if ((format)==(5)) {
  {
   vec2 uv_y = clamp(in_uv_y, (uv_bounds_y).sel(X,Y), (uv_bounds_y).sel(Z,W));
   ycbcr_sample = (texture(sColor0, (uv_y).sel(X,Y))).sel(G,B,R);
  }
 } else  {
  ycbcr_sample = make_vec3(0.f);
 }
 vec3 rgb = (rgb_from_debiased_ycbrc)*((ycbcr_sample)-(ycbcr_bias));
 return make_vec4(rgb, 1.f);
}
vec4 pattern_fragment(vec4_scalar color) {
 vec4 yuv_color = sample_yuv((vFormat).x, vYcbcrBias, vRgbFromDebiasedYcbcr, vUv_Y, vUv_U, vUv_V, vUvBounds_Y, vUvBounds_U, vUvBounds_V);
 return (color)*(yuv_color);
}
ALWAYS_INLINE void main() {
 vec4_scalar base_color = v_color;
 base_color *= antialiasing_fragment();
 vec4 output_color = pattern_fragment(base_color);
 if (((v_flags).z)!=(0)) {
  {
   output_color = (output_color).sel(R,R,R,R);
  }
 }
 oFragColor = output_color;
}
void swgl_drawSpanRGBA8() {
 if (((vFormat).x)==(4)) {
  {
   swgl_commitTextureLinearYUV(sColor0, vUv_Y, vUvBounds_Y, sColor1, vUv_U, vUvBounds_U, sColor2, vUv_V, vUvBounds_V, vYcbcrBias, vRgbFromDebiasedYcbcr, vRescaleFactor);
  }
 } else  if (yuv_format_is_biplanar((vFormat).x)) {
  {
   swgl_commitTextureLinearYUV(sColor0, vUv_Y, vUvBounds_Y, sColor1, vUv_U, vUvBounds_U, vYcbcrBias, vRgbFromDebiasedYcbcr, vRescaleFactor);
  }
 } else  if (((vFormat).x)==(5)) {
  {
   swgl_commitTextureLinearYUV(sColor0, vUv_Y, vUvBounds_Y, vYcbcrBias, vRgbFromDebiasedYcbcr, vRescaleFactor);
  }
 }
}
typedef ps_quad_yuv_TEXTURE_2D_vert::InterpOutputs InterpInputs;
InterpInputs interp_step;
struct InterpPerspective {
vec2 vUv_Y;
vec2 vUv_U;
vec2 vUv_V;
};
InterpPerspective interp_perspective;
static void read_interp_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  self->vUv_Y = init_interp(init->vUv_Y, step->vUv_Y);
  self->interp_step.vUv_Y = step->vUv_Y * 4.0f;
  self->vUv_U = init_interp(init->vUv_U, step->vUv_U);
  self->interp_step.vUv_U = step->vUv_U * 4.0f;
  self->vUv_V = init_interp(init->vUv_V, step->vUv_V);
  self->interp_step.vUv_V = step->vUv_V * 4.0f;
}
static void read_perspective_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  Float w = 1.0f / self->gl_FragCoord.w;
  self->interp_perspective.vUv_Y = init_interp(init->vUv_Y, step->vUv_Y);
  self->vUv_Y = self->interp_perspective.vUv_Y * w;
  self->interp_step.vUv_Y = step->vUv_Y * 4.0f;
  self->interp_perspective.vUv_U = init_interp(init->vUv_U, step->vUv_U);
  self->vUv_U = self->interp_perspective.vUv_U * w;
  self->interp_step.vUv_U = step->vUv_U * 4.0f;
  self->interp_perspective.vUv_V = init_interp(init->vUv_V, step->vUv_V);
  self->vUv_V = self->interp_perspective.vUv_V * w;
  self->interp_step.vUv_V = step->vUv_V * 4.0f;
}
ALWAYS_INLINE void step_interp_inputs(int steps = 4) {
  float chunks = steps * 0.25f;
  vUv_Y += interp_step.vUv_Y * chunks;
  vUv_U += interp_step.vUv_U * chunks;
  vUv_V += interp_step.vUv_V * chunks;
}
ALWAYS_INLINE void step_perspective_inputs(int steps = 4) {
  step_perspective(steps);
  float chunks = steps * 0.25f;
  Float w = 1.0f / gl_FragCoord.w;
  interp_perspective.vUv_Y += interp_step.vUv_Y * chunks;
  vUv_Y = w * interp_perspective.vUv_Y;
  interp_perspective.vUv_U += interp_step.vUv_U * chunks;
  vUv_U = w * interp_perspective.vUv_U;
  interp_perspective.vUv_V += interp_step.vUv_V * chunks;
  vUv_V = w * interp_perspective.vUv_V;
}
static void run(FragmentShaderImpl* impl) {
 Self* self = (Self*)impl;
 self->main();
 self->step_interp_inputs();
}
static void skip(FragmentShaderImpl* impl, int steps) {
 Self* self = (Self*)impl;
 self->step_interp_inputs(steps);
}
static void run_perspective(FragmentShaderImpl* impl) {
 Self* self = (Self*)impl;
 self->main();
 self->step_perspective_inputs();
}
static void skip_perspective(FragmentShaderImpl* impl, int steps) {
 Self* self = (Self*)impl;
 self->step_perspective_inputs(steps);
}
static int draw_span_RGBA8(FragmentShaderImpl* impl) {
 Self* self = (Self*)impl; DISPATCH_DRAW_SPAN(self, RGBA8); }
public:
ps_quad_yuv_TEXTURE_2D_frag() {
 init_span_func = &read_interp_inputs;
 run_func = &run;
 skip_func = &skip;
 draw_span_RGBA8_func = &draw_span_RGBA8;
 enable_perspective();
 init_span_w_func = &read_perspective_inputs;
 run_w_func = &run_perspective;
 skip_w_func = &skip_perspective;
}
};

struct ps_quad_yuv_TEXTURE_2D_program : ProgramImpl, ps_quad_yuv_TEXTURE_2D_frag {
int get_uniform(const char *name) const override {
 if (strcmp("sColor0", name) == 0) { return 6; }
 if (strcmp("sColor1", name) == 0) { return 7; }
 if (strcmp("sColor2", name) == 0) { return 8; }
 if (strcmp("sGpuBufferF", name) == 0) { return 3; }
 if (strcmp("sGpuBufferI", name) == 0) { return 4; }
 if (strcmp("sRenderTasks", name) == 0) { return 2; }
 if (strcmp("sTransformPalette", name) == 0) { return 1; }
 if (strcmp("uTransform", name) == 0) { return 5; }
 return -1;
}
void bind_attrib(const char* name, int index) override {
 attrib_locations.bind_loc(name, index);
}
int get_attrib(const char* name) const override {
 return attrib_locations.get_loc(name);
}
size_t interpolants_size() const override { return sizeof(InterpOutputs); }
VertexShaderImpl* get_vertex_shader() override {
 return this;
}
FragmentShaderImpl* get_fragment_shader() override {
 return this;
}
const char* get_name() const override { return "ps_quad_yuv_TEXTURE_2D"; }
static ProgramImpl* loader() { return new ps_quad_yuv_TEXTURE_2D_program; }
};

