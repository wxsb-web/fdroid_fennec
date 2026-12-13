struct ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_common {
struct Samplers {
 sampler2D_impl sClipMask_impl;
 int sClipMask_slot;
 sampler2D_impl sColor0_impl;
 int sColor0_slot;
 sampler2D_impl sGpuBufferF_impl;
 int sGpuBufferF_slot;
 isampler2D_impl sGpuBufferI_impl;
 int sGpuBufferI_slot;
 sampler2D_impl sPrimitiveHeadersF_impl;
 int sPrimitiveHeadersF_slot;
 isampler2D_impl sPrimitiveHeadersI_impl;
 int sPrimitiveHeadersI_slot;
 sampler2D_impl sRenderTasks_impl;
 int sRenderTasks_slot;
 sampler2D_impl sTransformPalette_impl;
 int sTransformPalette_slot;
 bool set_slot(int index, int value) {
  switch (index) {
  case 8:
   sClipMask_slot = value;
   return true;
  case 9:
   sColor0_slot = value;
   return true;
  case 3:
   sGpuBufferF_slot = value;
   return true;
  case 4:
   sGpuBufferI_slot = value;
   return true;
  case 5:
   sPrimitiveHeadersF_slot = value;
   return true;
  case 6:
   sPrimitiveHeadersI_slot = value;
   return true;
  case 1:
   sRenderTasks_slot = value;
   return true;
  case 2:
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
vec3_scalar v_mask_swizzle;
vec4_scalar v_uv_bounds;
sampler2D sClipMask;
sampler2D sColor0;
sampler2D sGpuBufferF;
isampler2D sGpuBufferI;
sampler2D sPrimitiveHeadersF;
isampler2D sPrimitiveHeadersI;
sampler2D sRenderTasks;
sampler2D sTransformPalette;
mat4_scalar uTransform;
void bind_textures() {
 sClipMask = lookup_sampler(&samplers.sClipMask_impl, samplers.sClipMask_slot);
 sColor0 = lookup_sampler(&samplers.sColor0_impl, samplers.sColor0_slot);
 sGpuBufferF = lookup_sampler(&samplers.sGpuBufferF_impl, samplers.sGpuBufferF_slot);
 sGpuBufferI = lookup_isampler(&samplers.sGpuBufferI_impl, samplers.sGpuBufferI_slot);
 sPrimitiveHeadersF = lookup_sampler(&samplers.sPrimitiveHeadersF_impl, samplers.sPrimitiveHeadersF_slot);
 sPrimitiveHeadersI = lookup_isampler(&samplers.sPrimitiveHeadersI_impl, samplers.sPrimitiveHeadersI_slot);
 sRenderTasks = lookup_sampler(&samplers.sRenderTasks_impl, samplers.sRenderTasks_slot);
 sTransformPalette = lookup_sampler(&samplers.sTransformPalette_impl, samplers.sTransformPalette_slot);
}
};
struct ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_vert : VertexShaderImpl, ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_common {
private:
typedef ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_vert Self;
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
// sampler2D sGpuBufferF;
// isampler2D sGpuBufferI;
struct ImageSource_scalar {
RectWithEndpoint_scalar uv_rect;
vec4_scalar user_data;
ImageSource_scalar() = default;
ImageSource_scalar(RectWithEndpoint_scalar uv_rect, vec4_scalar user_data) : uv_rect(uv_rect), user_data(user_data){}
};
struct ImageSource {
RectWithEndpoint uv_rect;
vec4 user_data;
ImageSource() = default;
ImageSource(RectWithEndpoint uv_rect, vec4 user_data) : uv_rect(uv_rect), user_data(user_data){}
ImageSource(RectWithEndpoint_scalar uv_rect, vec4_scalar user_data):uv_rect(uv_rect),user_data(user_data){
}
IMPLICIT ImageSource(ImageSource_scalar s):uv_rect(s.uv_rect),user_data(s.user_data){
}
friend ImageSource if_then_else(I32 c, ImageSource t, ImageSource e) { return ImageSource(
if_then_else(c, t.uv_rect, e.uv_rect), if_then_else(c, t.user_data, e.user_data));
}};
struct ImageSourceExtra_scalar {
vec4_scalar st_tl;
vec4_scalar st_tr;
vec4_scalar st_bl;
vec4_scalar st_br;
ImageSourceExtra_scalar() = default;
ImageSourceExtra_scalar(vec4_scalar st_tl, vec4_scalar st_tr, vec4_scalar st_bl, vec4_scalar st_br) : st_tl(st_tl), st_tr(st_tr), st_bl(st_bl), st_br(st_br){}
};
struct ImageSourceExtra {
vec4 st_tl;
vec4 st_tr;
vec4 st_bl;
vec4 st_br;
ImageSourceExtra() = default;
ImageSourceExtra(vec4 st_tl, vec4 st_tr, vec4 st_bl, vec4 st_br) : st_tl(st_tl), st_tr(st_tr), st_bl(st_bl), st_br(st_br){}
ImageSourceExtra(vec4_scalar st_tl, vec4_scalar st_tr, vec4_scalar st_bl, vec4_scalar st_br):st_tl(st_tl),st_tr(st_tr),st_bl(st_bl),st_br(st_br){
}
IMPLICIT ImageSourceExtra(ImageSourceExtra_scalar s):st_tl(s.st_tl),st_tr(s.st_tr),st_bl(s.st_bl),st_br(s.st_br){
}
friend ImageSourceExtra if_then_else(I32 c, ImageSourceExtra t, ImageSourceExtra e) { return ImageSourceExtra(
if_then_else(c, t.st_tl, e.st_tl), if_then_else(c, t.st_tr, e.st_tr), if_then_else(c, t.st_bl, e.st_bl), if_then_else(c, t.st_br, e.st_br));
}};
// sampler2D sClipMask;
// sampler2D sPrimitiveHeadersF;
// isampler2D sPrimitiveHeadersI;
ivec4_scalar aData;
struct Instance_scalar {
int32_t prim_header_address;
int32_t clip_address;
int32_t segment_index;
int32_t flags;
int32_t resource_address;
int32_t brush_kind;
Instance_scalar() = default;
Instance_scalar(int32_t prim_header_address, int32_t clip_address, int32_t segment_index, int32_t flags, int32_t resource_address, int32_t brush_kind) : prim_header_address(prim_header_address), clip_address(clip_address), segment_index(segment_index), flags(flags), resource_address(resource_address), brush_kind(brush_kind){}
};
struct Instance {
I32 prim_header_address;
I32 clip_address;
I32 segment_index;
I32 flags;
I32 resource_address;
I32 brush_kind;
Instance() = default;
Instance(I32 prim_header_address, I32 clip_address, I32 segment_index, I32 flags, I32 resource_address, I32 brush_kind) : prim_header_address(prim_header_address), clip_address(clip_address), segment_index(segment_index), flags(flags), resource_address(resource_address), brush_kind(brush_kind){}
Instance(int32_t prim_header_address, int32_t clip_address, int32_t segment_index, int32_t flags, int32_t resource_address, int32_t brush_kind):prim_header_address(prim_header_address),clip_address(clip_address),segment_index(segment_index),flags(flags),resource_address(resource_address),brush_kind(brush_kind){
}
IMPLICIT Instance(Instance_scalar s):prim_header_address(s.prim_header_address),clip_address(s.clip_address),segment_index(s.segment_index),flags(s.flags),resource_address(s.resource_address),brush_kind(s.brush_kind){
}
friend Instance if_then_else(I32 c, Instance t, Instance e) { return Instance(
if_then_else(c, t.prim_header_address, e.prim_header_address), if_then_else(c, t.clip_address, e.clip_address), if_then_else(c, t.segment_index, e.segment_index), if_then_else(c, t.flags, e.flags), if_then_else(c, t.resource_address, e.resource_address), if_then_else(c, t.brush_kind, e.brush_kind));
}};
struct PrimitiveHeader_scalar {
RectWithEndpoint_scalar pattern_rect;
RectWithEndpoint_scalar bounds;
float z;
int32_t specific_prim_address;
int32_t transform_id;
int32_t picture_task_address;
ivec4_scalar user_data;
PrimitiveHeader_scalar() = default;
PrimitiveHeader_scalar(RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar bounds, float z, int32_t specific_prim_address, int32_t transform_id, int32_t picture_task_address, ivec4_scalar user_data) : pattern_rect(pattern_rect), bounds(bounds), z(z), specific_prim_address(specific_prim_address), transform_id(transform_id), picture_task_address(picture_task_address), user_data(user_data){}
};
struct PrimitiveHeader {
RectWithEndpoint pattern_rect;
RectWithEndpoint bounds;
Float z;
I32 specific_prim_address;
I32 transform_id;
I32 picture_task_address;
ivec4 user_data;
PrimitiveHeader() = default;
PrimitiveHeader(RectWithEndpoint pattern_rect, RectWithEndpoint bounds, Float z, I32 specific_prim_address, I32 transform_id, I32 picture_task_address, ivec4 user_data) : pattern_rect(pattern_rect), bounds(bounds), z(z), specific_prim_address(specific_prim_address), transform_id(transform_id), picture_task_address(picture_task_address), user_data(user_data){}
PrimitiveHeader(RectWithEndpoint_scalar pattern_rect, RectWithEndpoint_scalar bounds, float z, int32_t specific_prim_address, int32_t transform_id, int32_t picture_task_address, ivec4_scalar user_data):pattern_rect(pattern_rect),bounds(bounds),z(z),specific_prim_address(specific_prim_address),transform_id(transform_id),picture_task_address(picture_task_address),user_data(user_data){
}
IMPLICIT PrimitiveHeader(PrimitiveHeader_scalar s):pattern_rect(s.pattern_rect),bounds(s.bounds),z(s.z),specific_prim_address(s.specific_prim_address),transform_id(s.transform_id),picture_task_address(s.picture_task_address),user_data(s.user_data){
}
friend PrimitiveHeader if_then_else(I32 c, PrimitiveHeader t, PrimitiveHeader e) { return PrimitiveHeader(
if_then_else(c, t.pattern_rect, e.pattern_rect), if_then_else(c, t.bounds, e.bounds), if_then_else(c, t.z, e.z), if_then_else(c, t.specific_prim_address, e.specific_prim_address), if_then_else(c, t.transform_id, e.transform_id), if_then_else(c, t.picture_task_address, e.picture_task_address), if_then_else(c, t.user_data, e.user_data));
}};
struct VertexInfo_scalar {
vec2_scalar local_pos;
vec4_scalar raster_pos;
VertexInfo_scalar() = default;
VertexInfo_scalar(vec2_scalar local_pos, vec4_scalar raster_pos) : local_pos(local_pos), raster_pos(raster_pos){}
};
struct VertexInfo {
vec2 local_pos;
vec4 raster_pos;
VertexInfo() = default;
VertexInfo(vec2 local_pos, vec4 raster_pos) : local_pos(local_pos), raster_pos(raster_pos){}
VertexInfo(vec2_scalar local_pos, vec4_scalar raster_pos):local_pos(local_pos),raster_pos(raster_pos){
}
IMPLICIT VertexInfo(VertexInfo_scalar s):local_pos(s.local_pos),raster_pos(s.raster_pos){
}
friend VertexInfo if_then_else(I32 c, VertexInfo t, VertexInfo e) { return VertexInfo(
if_then_else(c, t.local_pos, e.local_pos), if_then_else(c, t.raster_pos, e.raster_pos));
}};
// vec4_scalar v_color;
// vec3_scalar v_mask_swizzle;
// vec4_scalar v_uv_bounds;
vec2 v_uv;
struct Glyph_scalar {
vec2_scalar offset;
Glyph_scalar() = default;
explicit Glyph_scalar(vec2_scalar offset) : offset(offset){}
};
struct Glyph {
vec2 offset;
Glyph() = default;
explicit Glyph(vec2 offset) : offset(offset){}
explicit Glyph(vec2_scalar offset):offset(offset){
}
IMPLICIT Glyph(Glyph_scalar s):offset(s.offset){
}
friend Glyph if_then_else(I32 c, Glyph t, Glyph e) { return Glyph(
if_then_else(c, t.offset, e.offset));
}};
struct GlyphResource_scalar {
vec4_scalar uv_rect;
vec2_scalar offset;
float scale;
GlyphResource_scalar() = default;
GlyphResource_scalar(vec4_scalar uv_rect, vec2_scalar offset, float scale) : uv_rect(uv_rect), offset(offset), scale(scale){}
};
struct GlyphResource {
vec4 uv_rect;
vec2 offset;
Float scale;
GlyphResource() = default;
GlyphResource(vec4 uv_rect, vec2 offset, Float scale) : uv_rect(uv_rect), offset(offset), scale(scale){}
GlyphResource(vec4_scalar uv_rect, vec2_scalar offset, float scale):uv_rect(uv_rect),offset(offset),scale(scale){
}
IMPLICIT GlyphResource(GlyphResource_scalar s):uv_rect(s.uv_rect),offset(s.offset),scale(s.scale){
}
friend GlyphResource if_then_else(I32 c, GlyphResource t, GlyphResource e) { return GlyphResource(
if_then_else(c, t.uv_rect, e.uv_rect), if_then_else(c, t.offset, e.offset), if_then_else(c, t.scale, e.scale));
}};
struct TextRun_scalar {
vec4_scalar color;
TextRun_scalar() = default;
explicit TextRun_scalar(vec4_scalar color) : color(color){}
};
struct TextRun {
vec4 color;
TextRun() = default;
explicit TextRun(vec4 color) : color(color){}
explicit TextRun(vec4_scalar color):color(color){
}
IMPLICIT TextRun(TextRun_scalar s):color(s.color){
}
friend TextRun if_then_else(I32 c, TextRun t, TextRun e) { return TextRun(
if_then_else(c, t.color, e.color));
}};
Instance_scalar decode_instance_attributes() {
 Instance_scalar instance;
 (instance).prim_header_address = (aData).x;
 (instance).clip_address = (aData).y;
 (instance).segment_index = ((aData).z)&(65535);
 (instance).flags = ((aData).z)>>(16);
 (instance).resource_address = ((aData).w)&(16777215);
 (instance).brush_kind = ((aData).w)>>(24);
 return instance;
}
PrimitiveHeader_scalar fetch_prim_header(int32_t index) {
 PrimitiveHeader_scalar ph;
 ivec2_scalar uv_f = make_ivec2(make_int((2u)*((make_uint(index))%((1024u)/(2u)))), make_int((make_uint(index))/((1024u)/(2u))));
 auto sPrimitiveHeadersF_uv_f_fetch = texelFetchPtr(sPrimitiveHeadersF, uv_f, 0, 1, 0, 0);
 vec4_scalar pattern_rect = texelFetchUnchecked(sPrimitiveHeadersF, sPrimitiveHeadersF_uv_f_fetch, 0, 0);
 vec4_scalar bounds = texelFetchUnchecked(sPrimitiveHeadersF, sPrimitiveHeadersF_uv_f_fetch, 1, 0);
 (ph).pattern_rect = RectWithEndpoint_scalar((pattern_rect).sel(X,Y), (pattern_rect).sel(Z,W));
 (ph).bounds = RectWithEndpoint_scalar((bounds).sel(X,Y), (bounds).sel(Z,W));
 ivec2_scalar uv_i = make_ivec2(make_int((2u)*((make_uint(index))%((1024u)/(2u)))), make_int((make_uint(index))/((1024u)/(2u))));
 auto sPrimitiveHeadersI_uv_i_fetch = texelFetchPtr(sPrimitiveHeadersI, uv_i, 0, 1, 0, 0);
 ivec4_scalar data0 = texelFetchUnchecked(sPrimitiveHeadersI, sPrimitiveHeadersI_uv_i_fetch, 0, 0);
 ivec4_scalar data1 = texelFetchUnchecked(sPrimitiveHeadersI, sPrimitiveHeadersI_uv_i_fetch, 1, 0);
 (ph).z = make_float((data0).x);
 (ph).specific_prim_address = (data0).y;
 (ph).transform_id = (data0).z;
 (ph).picture_task_address = (data0).w;
 (ph).user_data = data1;
 return ph;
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
ClipArea_scalar fetch_clip_area(int32_t index) {
 RenderTaskData_scalar task_data;
 if ((index)>=(2147483647)) {
  {
   task_data = RenderTaskData_scalar(RectWithEndpoint_scalar(make_vec2(0.f), make_vec2(0.f)), make_vec4(0.f));
  }
 } else  {
  task_data = fetch_render_task_data(index);
 }
 return ClipArea_scalar((task_data).task_rect, ((task_data).user_data).x, ((task_data).user_data).sel(Y,Z));
}
PictureTask_scalar fetch_picture_task(int32_t address) {
 RenderTaskData_scalar task_data = fetch_render_task_data(address);
 PictureTask_scalar task = PictureTask_scalar((task_data).task_rect, ((task_data).user_data).x, ((task_data).user_data).sel(Y,Z));
 return task;
}
ivec2_scalar get_gpu_buffer_uv(int32_t address) {
 return make_ivec2((make_uint(address))%(1024u), (make_uint(address))/(1024u));
}
vec4_scalar fetch_from_gpu_buffer_1f(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return texelFetch(sGpuBufferF, uv, 0);
}
TextRun_scalar fetch_text_run(int32_t address) {
 vec4_scalar data = fetch_from_gpu_buffer_1f(address);
 return TextRun_scalar(data);
}
Glyph_scalar fetch_glyph(int32_t specific_prim_address, int32_t glyph_index) {
 int32_t glyph_address = ((specific_prim_address)+(1))+(make_int((make_uint(glyph_index))/(2u)));
 vec4_scalar data = fetch_from_gpu_buffer_1f(glyph_address);
 vec2_scalar glyph = mix((data).sel(X,Y), (data).sel(Z,W), make_bvec2(((make_uint(glyph_index))%(2u))==(1u)));
 return Glyph_scalar(glyph);
}
Array<vec4_scalar,2> fetch_from_gpu_buffer_2f_direct(ivec2_scalar uv) {
 auto sGpuBufferF_uv_fetch = texelFetchPtr(sGpuBufferF, uv, 0, 1, 0, 0);
 return Array<vec4_scalar,2>{{texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 0, 0), texelFetchUnchecked(sGpuBufferF, sGpuBufferF_uv_fetch, 1, 0)}};
}
Array<vec4_scalar,2> fetch_from_gpu_buffer_2f(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return fetch_from_gpu_buffer_2f_direct(uv);
}
GlyphResource_scalar fetch_glyph_resource(int32_t address) {
 Array<vec4_scalar,2> data = fetch_from_gpu_buffer_2f(address);
 return GlyphResource_scalar(data[0], (data[1]).sel(X,Y), (data[1]).z);
}
bool rect_inside_rect(RectWithEndpoint_scalar little, RectWithEndpoint_scalar big) {
 return all(lessThanEqual(make_vec4((big).p0, (little).p1), make_vec4((little).p0, (big).p1)));
}
vec2 rect_clamp(RectWithEndpoint_scalar rect, vec2 pt) {
 return clamp(pt, (rect).p0, (rect).p1);
}
VertexInfo write_vertex(vec2 local_pos, RectWithEndpoint_scalar local_clip_rect, float z, Transform_scalar transform, PictureTask_scalar task) {
 vec2 clamped_local_pos = rect_clamp(local_clip_rect, local_pos);
 vec4 raster_pos = ((transform).m)*(make_vec4(clamped_local_pos, 0.f, 1.f));
 vec2 device_pos = ((raster_pos).sel(X,Y))*((task).device_pixel_scale);
 vec2_scalar final_offset = (-((task).content_origin))+(((task).task_rect).p0);
 gl_Position = (uTransform)*(make_vec4((device_pos)+((final_offset)*((raster_pos).w)), (z)*((raster_pos).w), (raster_pos).w));
 VertexInfo vi = VertexInfo(clamped_local_pos, raster_pos);
 return vi;
}
vec2_scalar rect_size(RectWithEndpoint_scalar rect) {
 return ((rect).p1)-((rect).p0);
}
void write_clip(vec4 raster_pos, ClipArea_scalar area, PictureTask_scalar task) {
 swgl_clipMask(sClipMask, ((((task).task_rect).p0)-((task).content_origin))-((((area).task_rect).p0)-((area).screen_origin)), ((area).task_rect).p0, rect_size((area).task_rect));
}
ALWAYS_INLINE void main() {
 Instance_scalar instance = decode_instance_attributes();
 PrimitiveHeader_scalar ph = fetch_prim_header((instance).prim_header_address);
 Transform_scalar transform = fetch_transform((ph).transform_id);
 ClipArea_scalar clip_area = fetch_clip_area((instance).clip_address);
 PictureTask_scalar task = fetch_picture_task((ph).picture_task_address);
 int32_t glyph_index = (instance).segment_index;
 int32_t color_mode = ((instance).flags)&(15);
 int32_t subpx_offset_x = (((instance).flags)>>(4))&(3);
 int32_t subpx_offset_y = (((instance).flags)>>(6))&(3);
 int32_t subpx_dir = (((instance).flags)>>(8))&(3);
 int32_t is_packed_glyph = (((instance).flags)>>(10))&(1);
 int32_t is_bitmap_strike = (((instance).flags)>>(11))&(1);
 TextRun_scalar text = fetch_text_run((ph).specific_prim_address);
 Glyph_scalar glyph = fetch_glyph((ph).specific_prim_address, glyph_index);
 GlyphResource_scalar res = fetch_glyph_resource((instance).resource_address);
 if ((is_packed_glyph)!=(0)) {
  {
   int32_t variant_index;
   int32_t slot_count;
   if ((subpx_dir)==(3)) {
    {
     variant_index = ((subpx_offset_y)*(4))+(subpx_offset_x);
     slot_count = 16;
    }
   } else    {
    variant_index = (subpx_dir)==(1) ? subpx_offset_x : subpx_offset_y;
    slot_count = 4;
   }
   float slot_width = ((((res).uv_rect).z)-(((res).uv_rect).x))/(make_float(slot_count));
   ((res).uv_rect).x = (((res).uv_rect).x)+((make_float(variant_index))*(slot_width));
   ((res).uv_rect).z = (((res).uv_rect).x)+(slot_width);
  }
 }
 vec2_scalar snap_bias;
 if ((is_bitmap_strike)!=(0)) {
  {
   snap_bias = make_vec2(0.5f);
  }
 } else  if ((subpx_dir)==(1)) {
  {
   snap_bias = make_vec2(0.125f, 0.5f);
  }
 } else  if ((subpx_dir)==(2)) {
  {
   snap_bias = make_vec2(0.5f, 0.125f);
  }
 } else  if ((subpx_dir)==(3)) {
  {
   snap_bias = make_vec2(0.125f);
  }
 } else  {
  snap_bias = make_vec2(0.5f);
 }
 vec2_scalar device_pen = floor(((glyph).offset)+(snap_bias));
 float inv_dps = (1.f)/((task).device_pixel_scale);
 VertexInfo vi;
 vec2 f;
 vec2_scalar device_origin = (device_pen)+(((res).scale)*((res).offset));
 vec2_scalar device_size = ((res).scale)*((((res).uv_rect).sel(Z,W))-(((res).uv_rect).sel(X,Y)));
 vec2_scalar c0 = (((transform).inv_m)*(make_vec4((device_origin)*(inv_dps), 0.f, 1.f))).sel(X,Y);
 vec2_scalar c1 = (((transform).inv_m)*(make_vec4((make_vec2(((device_origin).x)+((device_size).x), (device_origin).y))*(inv_dps), 0.f, 1.f))).sel(X,Y);
 vec2_scalar c2 = (((transform).inv_m)*(make_vec4((make_vec2((device_origin).x, ((device_origin).y)+((device_size).y)))*(inv_dps), 0.f, 1.f))).sel(X,Y);
 vec2_scalar c3 = (((transform).inv_m)*(make_vec4(((device_origin)+(device_size))*(inv_dps), 0.f, 1.f))).sel(X,Y);
 RectWithEndpoint_scalar local_aabb = RectWithEndpoint_scalar(min(min(c0, c1), min(c2, c3)), max(max(c0, c1), max(c2, c3)));
 vec2 local_pos = mix((local_aabb).p0, (local_aabb).p1, (aPosition).sel(X,Y));
 if (rect_inside_rect(local_aabb, (ph).bounds)) {
  {
   vec2 device_corner = mix(device_origin, (device_origin)+(device_size), (aPosition).sel(X,Y));
   local_pos = (((transform).inv_m)*(make_vec4((device_corner)*(inv_dps), 0.f, 1.f))).sel(X,Y);
  }
 }
 vi = write_vertex(local_pos, (ph).bounds, (ph).z, transform, task);
 vec2 device_clamped = ((((transform).m)*(make_vec4((vi).local_pos, 0.f, 1.f))).sel(X,Y))*((task).device_pixel_scale);
 f = ((device_clamped)-(device_origin))/(device_size);
 gl_ClipDistance[0] = (f).x;
 gl_ClipDistance[1] = (f).y;
 gl_ClipDistance[2] = (1.f)-((f).x);
 gl_ClipDistance[3] = (1.f)-((f).y);
 write_clip((vi).raster_pos, clip_area, task);
 switch (color_mode) {
  case 0:
   v_mask_swizzle = make_vec3(0.f, 1.f, 1.f);
   v_color = (text).color;
   break;
  case 2:
   swgl_blendDropShadow((text).color);
   v_mask_swizzle = make_vec3(1.f, 0.f, 0.f);
   v_color = make_vec4(1.f);
   break;
  case 3:
   v_mask_swizzle = make_vec3(1.f, 0.f, 0.f);
   v_color = make_vec4(((text).color).w);
   break;
  case 1:
   swgl_blendSubpixelText((text).color);
   v_mask_swizzle = make_vec3(1.f, 0.f, 0.f);
   v_color = make_vec4(1.f);
   break;
  default:
   v_mask_swizzle = make_vec3(0.f, 0.f, 0.f);
   v_color = make_vec4(1.f);
 }
 vec2_scalar texture_size = make_vec2(textureSize(sColor0, 0));
 vec2_scalar st0 = (((res).uv_rect).sel(X,Y))/(texture_size);
 vec2_scalar st1 = (((res).uv_rect).sel(Z,W))/(texture_size);
 v_uv = mix(st0, st1, f);
 v_uv_bounds = (((res).uv_rect)+(make_vec4(0.5f, 0.5f, -(0.5f), -(0.5f))))/((texture_size).sel(X,Y,X,Y));
}
static void set_uniform_1i(VertexShaderImpl* impl, int index, int value) {
 Self* self = (Self*)impl;
 if (self->samplers.set_slot(index, value)) return;
 switch (index) {
 case 8:
  assert(0); // sClipMask
  break;
 case 9:
  assert(0); // sColor0
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPrimitiveHeadersF
  break;
 case 6:
  assert(0); // sPrimitiveHeadersI
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 2:
  assert(0); // sTransformPalette
  break;
 case 7:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 8:
  assert(0); // sClipMask
  break;
 case 9:
  assert(0); // sColor0
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPrimitiveHeadersF
  break;
 case 6:
  assert(0); // sPrimitiveHeadersI
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 2:
  assert(0); // sTransformPalette
  break;
 case 7:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_matrix4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 8:
  assert(0); // sClipMask
  break;
 case 9:
  assert(0); // sColor0
  break;
 case 3:
  assert(0); // sGpuBufferF
  break;
 case 4:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPrimitiveHeadersF
  break;
 case 6:
  assert(0); // sPrimitiveHeadersI
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 2:
  assert(0); // sTransformPalette
  break;
 case 7:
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
 Float swgl_ClipDistance;
vec2_scalar v_uv;
};
private:
ALWAYS_INLINE void store_interp_outputs(char* dest_ptr, size_t stride) {
  for(int n = 0; n < 4; n++) {
    auto* dest = reinterpret_cast<InterpOutputs*>(dest_ptr);
    dest->swgl_ClipDistance.x = get_nth(gl_ClipDistance[0], n);
    dest->swgl_ClipDistance.y = get_nth(gl_ClipDistance[1], n);
    dest->swgl_ClipDistance.z = get_nth(gl_ClipDistance[2], n);
    dest->swgl_ClipDistance.w = get_nth(gl_ClipDistance[3], n);
    dest->v_uv = get_nth(v_uv, n);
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
ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_vert() {
 set_uniform_1i_func = &set_uniform_1i;
 set_uniform_4fv_func = &set_uniform_4fv;
 set_uniform_matrix4fv_func = &set_uniform_matrix4fv;
 init_batch_func = &init_batch;
 load_attribs_func = &load_attribs;
 run_primitive_func = &run;
 enable_clip_distance();
}
};


struct ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_frag : FragmentShaderImpl, ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_vert {
private:
typedef ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_frag Self;
#define oFragColor gl_FragColor
// vec4 oFragColor;
#define oFragBlend gl_SecondaryFragColor
// vec4 oFragBlend;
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
// sampler2D sClipMask;
struct Fragment_scalar {
vec4_scalar color;
vec4_scalar blend;
Fragment_scalar() = default;
Fragment_scalar(vec4_scalar color, vec4_scalar blend) : color(color), blend(blend){}
};
struct Fragment {
vec4 color;
vec4 blend;
Fragment() = default;
Fragment(vec4 color, vec4 blend) : color(color), blend(blend){}
Fragment(vec4_scalar color, vec4_scalar blend):color(color),blend(blend){
}
IMPLICIT Fragment(Fragment_scalar s):color(s.color),blend(s.blend){
}
friend Fragment if_then_else(I32 c, Fragment t, Fragment e) { return Fragment(
if_then_else(c, t.color, e.color), if_then_else(c, t.blend, e.blend));
}};
// vec4_scalar v_color;
// vec3_scalar v_mask_swizzle;
// vec4_scalar v_uv_bounds;
vec2 v_uv;
Fragment text_fs(void) {
 Fragment frag;
 vec2 tc = clamp(v_uv, (v_uv_bounds).sel(X,Y), (v_uv_bounds).sel(Z,W));
 vec4 mask = texture(sColor0, tc);
 mask = mix(mask, (mask).sel(R,R,R,R), make_bvec4(((v_mask_swizzle).z)!=(0.f)));
 (frag).color = (v_color)*(mask);
 return frag;
}
float do_clip() {
 return 1.f;
}
void write_output(vec4 color) {
 oFragColor = color;
}
ALWAYS_INLINE void main() {
 Fragment frag = text_fs();
 float clip_mask = do_clip();
 (frag).color *= clip_mask;
 write_output((frag).color);
}
void swgl_drawSpanRGBA8() {
 if ((((v_mask_swizzle).x)!=(0.f))&&(((v_mask_swizzle).x)!=(1.f))) {
  {
   return;
  }
 }
 swgl_commitTextureLinearRGBA8(sColor0, v_uv, v_uv_bounds);
}
typedef ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_vert::InterpOutputs InterpInputs;
InterpInputs interp_step;
struct InterpPerspective {
vec2 v_uv;
};
InterpPerspective interp_perspective;
static void read_interp_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  self->v_uv = init_interp(init->v_uv, step->v_uv);
  self->interp_step.v_uv = step->v_uv * 4.0f;
}
static void read_perspective_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  Float w = 1.0f / self->gl_FragCoord.w;
  self->interp_perspective.v_uv = init_interp(init->v_uv, step->v_uv);
  self->v_uv = self->interp_perspective.v_uv * w;
  self->interp_step.v_uv = step->v_uv * 4.0f;
}
ALWAYS_INLINE void step_interp_inputs(int steps = 4) {
  float chunks = steps * 0.25f;
  v_uv += interp_step.v_uv * chunks;
}
ALWAYS_INLINE void step_perspective_inputs(int steps = 4) {
  step_perspective(steps);
  float chunks = steps * 0.25f;
  Float w = 1.0f / gl_FragCoord.w;
  interp_perspective.v_uv += interp_step.v_uv * chunks;
  v_uv = w * interp_perspective.v_uv;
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
ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_frag() {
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

struct ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_program : ProgramImpl, ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_frag {
int get_uniform(const char *name) const override {
 if (strcmp("sClipMask", name) == 0) { return 8; }
 if (strcmp("sColor0", name) == 0) { return 9; }
 if (strcmp("sGpuBufferF", name) == 0) { return 3; }
 if (strcmp("sGpuBufferI", name) == 0) { return 4; }
 if (strcmp("sPrimitiveHeadersF", name) == 0) { return 5; }
 if (strcmp("sPrimitiveHeadersI", name) == 0) { return 6; }
 if (strcmp("sRenderTasks", name) == 0) { return 1; }
 if (strcmp("sTransformPalette", name) == 0) { return 2; }
 if (strcmp("uTransform", name) == 0) { return 7; }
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
const char* get_name() const override { return "ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D"; }
static ProgramImpl* loader() { return new ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_program; }
};

