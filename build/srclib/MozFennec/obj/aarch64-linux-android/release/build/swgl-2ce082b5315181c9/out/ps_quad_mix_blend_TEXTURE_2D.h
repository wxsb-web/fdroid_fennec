struct ps_quad_mix_blend_TEXTURE_2D_common {
struct Samplers {
 sampler2D_impl sColor0_impl;
 int sColor0_slot;
 sampler2D_impl sColor1_impl;
 int sColor1_slot;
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
vec4_scalar v_backdrop_uv_bounds;
vec4_scalar v_src_uv_bounds;
ivec2_scalar v_op;
sampler2D sColor0;
sampler2D sColor1;
sampler2D sGpuBufferF;
isampler2D sGpuBufferI;
sampler2D sRenderTasks;
sampler2D sTransformPalette;
mat4_scalar uTransform;
void bind_textures() {
 sColor0 = lookup_sampler(&samplers.sColor0_impl, samplers.sColor0_slot);
 sColor1 = lookup_sampler(&samplers.sColor1_impl, samplers.sColor1_slot);
 sGpuBufferF = lookup_sampler(&samplers.sGpuBufferF_impl, samplers.sGpuBufferF_slot);
 sGpuBufferI = lookup_isampler(&samplers.sGpuBufferI_impl, samplers.sGpuBufferI_slot);
 sRenderTasks = lookup_sampler(&samplers.sRenderTasks_impl, samplers.sRenderTasks_slot);
 sTransformPalette = lookup_sampler(&samplers.sTransformPalette_impl, samplers.sTransformPalette_slot);
}
};
struct ps_quad_mix_blend_TEXTURE_2D_vert : VertexShaderImpl, ps_quad_mix_blend_TEXTURE_2D_common {
private:
typedef ps_quad_mix_blend_TEXTURE_2D_vert Self;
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
vec2 v_backdrop_uv;
// vec4_scalar v_backdrop_uv_bounds;
vec2 v_src_uv;
// vec4_scalar v_src_uv_bounds;
// ivec2_scalar v_op;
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
vec4 fetch_from_gpu_buffer_1f(I32 address) {
 ivec2 uv = get_gpu_buffer_uv(address);
 return texelFetch(sGpuBufferF, uv, 0);
}
vec2 rect_size(RectWithEndpoint rect) {
 return ((rect).p1)-((rect).p0);
}
void write_uv(vec2 f, RectWithEndpoint uv_rect, vec2_scalar texture_size, vec2& out_uv, vec4& out_bounds) {
 vec2 uv = mix((uv_rect).p0, (uv_rect).p1, f);
 out_uv = (uv)/(texture_size);
 out_bounds = (make_vec4(((uv_rect).p0)+(make_vec2(0.5f)), ((uv_rect).p1)-(make_vec2(0.5f))))/((texture_size).sel(X,Y,X,Y));
}
void pattern_vertex(PrimitiveInfo info) {
 vec4 src_uv_rect_raw = fetch_from_gpu_buffer_1f(((info).pattern_input).x);
 RectWithEndpoint src_uv_rect = RectWithEndpoint((src_uv_rect_raw).sel(X,Y), (src_uv_rect_raw).sel(Z,W));
 (v_op).x = force_scalar(((info).pattern_input).y);
 RectWithEndpoint rect = (info).pattern_rect;
 vec2 f = (((info).local_pos)-((rect).p0))/(rect_size(rect));
 { vec4 _arg4_ = v_backdrop_uv_bounds; write_uv(f, ((info).segment).uv_rect, make_vec2(textureSize(sColor0, 0)), v_backdrop_uv, _arg4_); v_backdrop_uv_bounds = force_scalar(_arg4_); };
 { vec4 _arg4_ = v_src_uv_bounds; write_uv(f, src_uv_rect, make_vec2(textureSize(sColor1, 0)), v_src_uv, _arg4_); v_src_uv_bounds = force_scalar(_arg4_); };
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
vec2_scalar v_backdrop_uv;
vec2_scalar v_src_uv;
};
private:
ALWAYS_INLINE void store_interp_outputs(char* dest_ptr, size_t stride) {
  for(int n = 0; n < 4; n++) {
    auto* dest = reinterpret_cast<InterpOutputs*>(dest_ptr);
    dest->v_backdrop_uv = get_nth(v_backdrop_uv, n);
    dest->v_src_uv = get_nth(v_src_uv, n);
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
ps_quad_mix_blend_TEXTURE_2D_vert() {
 set_uniform_1i_func = &set_uniform_1i;
 set_uniform_4fv_func = &set_uniform_4fv;
 set_uniform_matrix4fv_func = &set_uniform_matrix4fv;
 init_batch_func = &init_batch;
 load_attribs_func = &load_attribs;
 run_primitive_func = &run;
}
};


struct ps_quad_mix_blend_TEXTURE_2D_frag : FragmentShaderImpl, ps_quad_mix_blend_TEXTURE_2D_vert {
private:
typedef ps_quad_mix_blend_TEXTURE_2D_frag Self;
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
vec2 v_backdrop_uv;
// vec4_scalar v_backdrop_uv_bounds;
vec2 v_src_uv;
// vec4_scalar v_src_uv_bounds;
// ivec2_scalar v_op;
int32_t static constexpr MIX_BLEND_MULTIPLY = 1;
int32_t static constexpr MIX_BLEND_SCREEN = 2;
int32_t static constexpr MIX_BLEND_OVERLAY = 3;
int32_t static constexpr MIX_BLEND_DARKEN = 4;
int32_t static constexpr MIX_BLEND_LIGHTEN = 5;
int32_t static constexpr MIX_BLEND_COLOR_DODGE = 6;
int32_t static constexpr MIX_BLEND_COLOR_BURN = 7;
int32_t static constexpr MIX_BLEND_HARD_LIGHT = 8;
int32_t static constexpr MIX_BLEND_SOFT_LIGHT = 9;
int32_t static constexpr MIX_BLEND_DIFFERENCE = 10;
int32_t static constexpr MIX_BLEND_EXCLUSION = 11;
int32_t static constexpr MIX_BLEND_HUE = 12;
int32_t static constexpr MIX_BLEND_SAUTURATION = 13;
int32_t static constexpr MIX_BLEND_COLOR = 14;
int32_t static constexpr MIX_BLEND_lumINOSITY = 15;
int32_t static constexpr MIX_BLEND_PLUS_LIGHTER = 16;
float antialiasing_fragment() {
 float alpha = 1.f;
 return alpha;
}
vec3 multiply(vec3 cb, vec3 cs) {
 return (cb)*(cs);
}
vec3 screen(vec3 cb, vec3 cs) {
 return ((cb)+(cs))-((cb)*(cs));
}
vec3 hard_light(vec3 cb, vec3 cs) {
 vec3 m = multiply(cb, (2.f)*(cs));
 vec3 s = screen(cb, ((2.f)*(cs))-(1.f));
 vec3_scalar edge = make_vec3(0.5f, 0.5f, 0.5f);
 return mix(m, s, step(edge, cs));
}
Float color_dodge(Float cb, Float cs) {
 I32 ret_mask = ~0;
 Float ret;
 auto _c8_ = (cb)==(0.f);
 ret = 0.f;
 ret_mask = ~I32(_c8_);
 auto _c9_ = (cs)==(1.f);
 auto _c10_ = (~(_c8_))&(_c9_);
 ret = if_then_else(ret_mask & I32(_c10_), 1.f, ret);
 ret_mask &= ~I32(_c10_);
 _c9_ = (~(_c8_))&(~(_c9_));
 ret = if_then_else(ret_mask & I32(_c9_), min(1.f, (cb)/((1.f)-(cs))), ret);
 ret_mask &= ~I32(_c9_);
 return ret;
}
Float color_burn(Float cb, Float cs) {
 I32 ret_mask = ~0;
 Float ret;
 auto _c14_ = (cb)==(1.f);
 ret = 1.f;
 ret_mask = ~I32(_c14_);
 auto _c15_ = (cs)==(0.f);
 auto _c16_ = (~(_c14_))&(_c15_);
 ret = if_then_else(ret_mask & I32(_c16_), 0.f, ret);
 ret_mask &= ~I32(_c16_);
 _c15_ = (~(_c14_))&(~(_c15_));
 ret = if_then_else(ret_mask & I32(_c15_), (1.f)-(min(1.f, ((1.f)-(cb))/(cs))), ret);
 ret_mask &= ~I32(_c15_);
 return ret;
}
Float soft_light(Float cb, Float cs) {
 I32 ret_mask = ~0;
 Float ret;
 auto _c20_ = (cs)<=(0.5f);
 {
  ret = (cb)-((((1.f)-((2.f)*(cs)))*(cb))*((1.f)-(cb)));
  ret_mask = ~I32(_c20_);
 }
 {
  Float D;
  auto _c21_ = (cb)<=(0.25f);
  auto _c22_ = (~(_c20_))&(_c21_);
  D = if_then_else(_c22_,(((((16.f)*(cb))-(12.f))*(cb))+(4.f))*(cb),D);
  _c21_ = (~(_c20_))&(~(_c21_));
  D = if_then_else(_c21_,sqrt(cb),D);
  ret = if_then_else(ret_mask & I32(~(_c20_)), (cb)+((((2.f)*(cs))-(1.f))*((D)-(cb))), ret);
  ret_mask &= ~I32(~(_c20_));
 }
 return ret;
}
vec3 difference(vec3 cb, vec3 cs) {
 return abs((cb)-(cs));
}
Float lum(vec3 c) {
 vec3_scalar f = make_vec3(0.3f, 0.59f, 0.11f);
 return dot(c, f);
}
vec3 clip_color(vec3 C) {
 Float L = lum(C);
 Float n = min((C).x, min((C).y, (C).z));
 Float x = max((C).x, max((C).y, (C).z));
 auto _c25_ = ((n)<(0.f))&&((L)!=(n));
 C = if_then_else(_c25_,(L)+((((C)-(L))*(L))/((L)-(n))),C);
 auto _c26_ = ((x)>(1.f))&&((x)!=(L));
 C = if_then_else(_c26_,(L)+((((C)-(L))*((1.f)-(L)))/((x)-(L))),C);
 return C;
}
vec3 set_lum(vec3 C, Float l) {
 Float d = (l)-(lum(C));
 return clip_color((C)+(d));
}
void set_sat_inner(Float& Cmin, Float& Cmid, Float& Cmax, Float s, I32 _cond_mask_) {
 auto _c47_ = (Cmax)>(Cmin);
 auto _c48_ = (_cond_mask_)&(_c47_);
 {
  Cmid = if_then_else(_c48_,(((Cmid)-(Cmin))*(s))/((Cmax)-(Cmin)),Cmid);
  Cmax = if_then_else(_c48_,s,Cmax);
 }
 _c47_ = (_cond_mask_)&(~(_c47_));
 {
  Cmid = if_then_else(_c47_,0.f,Cmid);
  Cmax = if_then_else(_c47_,0.f,Cmax);
 }
 Cmin = if_then_else(_cond_mask_,0.f,Cmin);
}
vec3 set_sat(vec3 C, Float s) {
 auto _c36_ = ((C).x)<=((C).y);
 {
  auto _c37_ = ((C).y)<=((C).z);
  auto _c38_ = (_c36_)&(_c37_);
  {
   set_sat_inner((C).x, (C).y, (C).z, s, _c38_);
  }
  _c37_ = (_c36_)&(~(_c37_));
  {
   auto _c39_ = ((C).x)<=((C).z);
   auto _c40_ = (_c37_)&(_c39_);
   {
    set_sat_inner((C).x, (C).z, (C).y, s, _c40_);
   }
   _c39_ = (_c37_)&(~(_c39_));
   {
    set_sat_inner((C).z, (C).x, (C).y, s, _c39_);
   }
  }
 }
 {
  auto _c41_ = ((C).x)<=((C).z);
  auto _c42_ = (~(_c36_))&(_c41_);
  {
   set_sat_inner((C).y, (C).x, (C).z, s, _c42_);
  }
  _c41_ = (~(_c36_))&(~(_c41_));
  {
   auto _c43_ = ((C).y)<=((C).z);
   auto _c44_ = (_c41_)&(_c43_);
   {
    set_sat_inner((C).y, (C).z, (C).x, s, _c44_);
   }
   _c43_ = (_c41_)&(~(_c43_));
   {
    set_sat_inner((C).z, (C).y, (C).x, s, _c43_);
   }
  }
 }
 return C;
}
Float sat(vec3 c) {
 return (max((c).x, max((c).y, (c).z)))-(min((c).x, min((c).y, (c).z)));
}
vec3 hue(vec3 cb, vec3 cs) {
 return set_lum(set_sat(cs, sat(cb)), lum(cb));
}
vec3 saturation(vec3 cb, vec3 cs) {
 return set_lum(set_sat(cb, sat(cs)), lum(cb));
}
vec3 luminosity(vec3 cb, vec3 cs) {
 return set_lum(cb, lum(cs));
}
vec4 pattern_fragment(vec4_scalar base_color) {
 vec2 backdrop_uv = clamp(v_backdrop_uv, (v_backdrop_uv_bounds).sel(X,Y), (v_backdrop_uv_bounds).sel(Z,W));
 vec2 src_uv = clamp(v_src_uv, (v_src_uv_bounds).sel(X,Y), (v_src_uv_bounds).sel(Z,W));
 vec4 cb = texture(sColor0, backdrop_uv);
 vec4 cs = texture(sColor1, src_uv);
 auto _c3_ = ((cb).w)!=(0.f);
 {
  (cb).lsel(R,G,B) = if_then_else(_c3_,(cb).sel(R,G,B)/(cb).w,(cb).sel(R,G,B));
 }
 auto _c4_ = ((cs).w)!=(0.f);
 {
  (cs).lsel(R,G,B) = if_then_else(_c4_,(cs).sel(R,G,B)/(cs).w,(cs).sel(R,G,B));
 }
 (cb).lsel(R,G,B) = clamp((cb).sel(R,G,B), 0.f, 1.f);
 (cs).lsel(R,G,B) = clamp((cs).sel(R,G,B), 0.f, 1.f);
 vec4 result = make_vec4(1.f, 1.f, 0.f, 1.f);
 switch (((v_op).x)&(255)) {
  case MIX_BLEND_MULTIPLY:
   (result).lsel(R,G,B) = multiply((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_OVERLAY:
   (result).lsel(R,G,B) = hard_light((cs).sel(R,G,B), (cb).sel(R,G,B));
   break;
  case MIX_BLEND_DARKEN:
   (result).lsel(R,G,B) = min((cs).sel(R,G,B), (cb).sel(R,G,B));
   break;
  case MIX_BLEND_LIGHTEN:
   (result).lsel(R,G,B) = max((cs).sel(R,G,B), (cb).sel(R,G,B));
   break;
  case MIX_BLEND_COLOR_DODGE:
   (result).x = color_dodge((cb).x, (cs).x);
   (result).y = color_dodge((cb).y, (cs).y);
   (result).z = color_dodge((cb).z, (cs).z);
   break;
  case MIX_BLEND_COLOR_BURN:
   (result).x = color_burn((cb).x, (cs).x);
   (result).y = color_burn((cb).y, (cs).y);
   (result).z = color_burn((cb).z, (cs).z);
   break;
  case MIX_BLEND_HARD_LIGHT:
   (result).lsel(R,G,B) = hard_light((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_SOFT_LIGHT:
   (result).x = soft_light((cb).x, (cs).x);
   (result).y = soft_light((cb).y, (cs).y);
   (result).z = soft_light((cb).z, (cs).z);
   break;
  case MIX_BLEND_DIFFERENCE:
   (result).lsel(R,G,B) = difference((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_HUE:
   (result).lsel(R,G,B) = hue((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_SAUTURATION:
   (result).lsel(R,G,B) = saturation((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_COLOR:
   (result).lsel(R,G,B) = set_lum((cs).sel(R,G,B), lum((cb).sel(R,G,B)));
   break;
  case MIX_BLEND_lumINOSITY:
   (result).lsel(R,G,B) = luminosity((cb).sel(R,G,B), (cs).sel(R,G,B));
   break;
  case MIX_BLEND_SCREEN:
  case MIX_BLEND_EXCLUSION:
  case MIX_BLEND_PLUS_LIGHTER:
   break;
  default:
   break;
 }
 (result).lsel(R,G,B) = (((1.f)-((cb).w))*((cs).sel(R,G,B)))+(((cb).w)*((result).sel(R,G,B)));
 (result).w = (cs).w;
 (result).lsel(R,G,B) *= (result).w;
 return (base_color)*(result);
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
typedef ps_quad_mix_blend_TEXTURE_2D_vert::InterpOutputs InterpInputs;
InterpInputs interp_step;
struct InterpPerspective {
vec2 v_backdrop_uv;
vec2 v_src_uv;
};
InterpPerspective interp_perspective;
static void read_interp_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  self->v_backdrop_uv = init_interp(init->v_backdrop_uv, step->v_backdrop_uv);
  self->interp_step.v_backdrop_uv = step->v_backdrop_uv * 4.0f;
  self->v_src_uv = init_interp(init->v_src_uv, step->v_src_uv);
  self->interp_step.v_src_uv = step->v_src_uv * 4.0f;
}
static void read_perspective_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  Float w = 1.0f / self->gl_FragCoord.w;
  self->interp_perspective.v_backdrop_uv = init_interp(init->v_backdrop_uv, step->v_backdrop_uv);
  self->v_backdrop_uv = self->interp_perspective.v_backdrop_uv * w;
  self->interp_step.v_backdrop_uv = step->v_backdrop_uv * 4.0f;
  self->interp_perspective.v_src_uv = init_interp(init->v_src_uv, step->v_src_uv);
  self->v_src_uv = self->interp_perspective.v_src_uv * w;
  self->interp_step.v_src_uv = step->v_src_uv * 4.0f;
}
ALWAYS_INLINE void step_interp_inputs(int steps = 4) {
  float chunks = steps * 0.25f;
  v_backdrop_uv += interp_step.v_backdrop_uv * chunks;
  v_src_uv += interp_step.v_src_uv * chunks;
}
ALWAYS_INLINE void step_perspective_inputs(int steps = 4) {
  step_perspective(steps);
  float chunks = steps * 0.25f;
  Float w = 1.0f / gl_FragCoord.w;
  interp_perspective.v_backdrop_uv += interp_step.v_backdrop_uv * chunks;
  v_backdrop_uv = w * interp_perspective.v_backdrop_uv;
  interp_perspective.v_src_uv += interp_step.v_src_uv * chunks;
  v_src_uv = w * interp_perspective.v_src_uv;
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
public:
ps_quad_mix_blend_TEXTURE_2D_frag() {
 init_span_func = &read_interp_inputs;
 run_func = &run;
 skip_func = &skip;
 enable_perspective();
 init_span_w_func = &read_perspective_inputs;
 run_w_func = &run_perspective;
 skip_w_func = &skip_perspective;
}
};

struct ps_quad_mix_blend_TEXTURE_2D_program : ProgramImpl, ps_quad_mix_blend_TEXTURE_2D_frag {
int get_uniform(const char *name) const override {
 if (strcmp("sColor0", name) == 0) { return 6; }
 if (strcmp("sColor1", name) == 0) { return 7; }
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
const char* get_name() const override { return "ps_quad_mix_blend_TEXTURE_2D"; }
static ProgramImpl* loader() { return new ps_quad_mix_blend_TEXTURE_2D_program; }
};

int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_MULTIPLY;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_SCREEN;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_OVERLAY;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_DARKEN;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_LIGHTEN;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_COLOR_DODGE;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_COLOR_BURN;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_HARD_LIGHT;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_SOFT_LIGHT;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_DIFFERENCE;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_EXCLUSION;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_HUE;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_SAUTURATION;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_COLOR;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_lumINOSITY;
int32_t constexpr ps_quad_mix_blend_TEXTURE_2D_frag::MIX_BLEND_PLUS_LIGHTER;
