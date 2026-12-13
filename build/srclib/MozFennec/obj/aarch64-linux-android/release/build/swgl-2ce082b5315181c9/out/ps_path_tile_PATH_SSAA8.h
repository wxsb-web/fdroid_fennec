struct ps_path_tile_PATH_SSAA8_common {
struct Samplers {
 sampler2D_impl sGpuBufferF_impl;
 int sGpuBufferF_slot;
 isampler2D_impl sGpuBufferI_impl;
 int sGpuBufferI_slot;
 sampler2D_impl sPathEdges_impl;
 int sPathEdges_slot;
 sampler2D_impl sRenderTasks_impl;
 int sRenderTasks_slot;
 bool set_slot(int index, int value) {
  switch (index) {
  case 2:
   sGpuBufferF_slot = value;
   return true;
  case 3:
   sGpuBufferI_slot = value;
   return true;
  case 5:
   sPathEdges_slot = value;
   return true;
  case 1:
   sRenderTasks_slot = value;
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
ivec4_scalar vTileData;
vec4_scalar vColor;
sampler2D sGpuBufferF;
isampler2D sGpuBufferI;
sampler2D sPathEdges;
sampler2D sRenderTasks;
mat4_scalar uTransform;
void bind_textures() {
 sGpuBufferF = lookup_sampler(&samplers.sGpuBufferF_impl, samplers.sGpuBufferF_slot);
 sGpuBufferI = lookup_isampler(&samplers.sGpuBufferI_impl, samplers.sGpuBufferI_slot);
 sPathEdges = lookup_sampler(&samplers.sPathEdges_impl, samplers.sPathEdges_slot);
 sRenderTasks = lookup_sampler(&samplers.sRenderTasks_impl, samplers.sRenderTasks_slot);
}
};
struct ps_path_tile_PATH_SSAA8_vert : VertexShaderImpl, ps_path_tile_PATH_SSAA8_common {
private:
typedef ps_path_tile_PATH_SSAA8_vert Self;
// mat4_scalar uTransform;
vec2 aPosition;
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
// sampler2D sGpuBufferF;
// isampler2D sGpuBufferI;
// sampler2D sPathEdges;
struct PathTile_scalar {
vec4_scalar rect;
ivec2_scalar edges;
int32_t backdrop;
int32_t path_address;
PathTile_scalar() = default;
PathTile_scalar(vec4_scalar rect, ivec2_scalar edges, int32_t backdrop, int32_t path_address) : rect(rect), edges(edges), backdrop(backdrop), path_address(path_address){}
};
struct PathTile {
vec4 rect;
ivec2 edges;
I32 backdrop;
I32 path_address;
PathTile() = default;
PathTile(vec4 rect, ivec2 edges, I32 backdrop, I32 path_address) : rect(rect), edges(edges), backdrop(backdrop), path_address(path_address){}
PathTile(vec4_scalar rect, ivec2_scalar edges, int32_t backdrop, int32_t path_address):rect(rect),edges(edges),backdrop(backdrop),path_address(path_address){
}
IMPLICIT PathTile(PathTile_scalar s):rect(s.rect),edges(s.edges),backdrop(s.backdrop),path_address(s.path_address){
}
friend PathTile if_then_else(I32 c, PathTile t, PathTile e) { return PathTile(
if_then_else(c, t.rect, e.rect), if_then_else(c, t.edges, e.edges), if_then_else(c, t.backdrop, e.backdrop), if_then_else(c, t.path_address, e.path_address));
}};
struct PathInfo_scalar {
int32_t render_task_address;
int32_t fill_rule;
float opacity;
PathInfo_scalar() = default;
PathInfo_scalar(int32_t render_task_address, int32_t fill_rule, float opacity) : render_task_address(render_task_address), fill_rule(fill_rule), opacity(opacity){}
};
struct PathInfo {
I32 render_task_address;
I32 fill_rule;
Float opacity;
PathInfo() = default;
PathInfo(I32 render_task_address, I32 fill_rule, Float opacity) : render_task_address(render_task_address), fill_rule(fill_rule), opacity(opacity){}
PathInfo(int32_t render_task_address, int32_t fill_rule, float opacity):render_task_address(render_task_address),fill_rule(fill_rule),opacity(opacity){
}
IMPLICIT PathInfo(PathInfo_scalar s):render_task_address(s.render_task_address),fill_rule(s.fill_rule),opacity(s.opacity){
}
friend PathInfo if_then_else(I32 c, PathInfo t, PathInfo e) { return PathInfo(
if_then_else(c, t.render_task_address, e.render_task_address), if_then_else(c, t.fill_rule, e.fill_rule), if_then_else(c, t.opacity, e.opacity));
}};
struct PathPrimInfo_scalar {
int32_t z_id;
vec4_scalar color;
vec4_scalar scissor;
PathPrimInfo_scalar() = default;
PathPrimInfo_scalar(int32_t z_id, vec4_scalar color, vec4_scalar scissor) : z_id(z_id), color(color), scissor(scissor){}
};
struct PathPrimInfo {
I32 z_id;
vec4 color;
vec4 scissor;
PathPrimInfo() = default;
PathPrimInfo(I32 z_id, vec4 color, vec4 scissor) : z_id(z_id), color(color), scissor(scissor){}
PathPrimInfo(int32_t z_id, vec4_scalar color, vec4_scalar scissor):z_id(z_id),color(color),scissor(scissor){
}
IMPLICIT PathPrimInfo(PathPrimInfo_scalar s):z_id(s.z_id),color(s.color),scissor(s.scissor){
}
friend PathPrimInfo if_then_else(I32 c, PathPrimInfo t, PathPrimInfo e) { return PathPrimInfo(
if_then_else(c, t.z_id, e.z_id), if_then_else(c, t.color, e.color), if_then_else(c, t.scissor, e.scissor));
}};
vec2 vUv;
// ivec4_scalar vTileData;
// vec4_scalar vColor;
ivec4_scalar aData;
PathTile_scalar decode_path_tile(ivec4_scalar data) {
 PathTile_scalar tile;
 vec2_scalar offset = make_vec2(make_float((((data).x)>>(10))&(1023)), make_float(((data).x)&(1023)));
 float extend_x = make_float((((data).x)>>(20))&(1023));
 (tile).rect = (make_vec4((offset).x, (offset).y, (((offset).x)+(1.f))+(extend_x), ((offset).y)+(1.f)))*(16.f);
 int32_t edge_count = (((data).z)>>(16))&(65535);
 (tile).edges = make_ivec2((data).y, ((data).y)+(edge_count));
 (tile).backdrop = (((data).z)&(65535))-(128);
 (tile).path_address = (data).w;
 return tile;
}
ivec2_scalar get_gpu_buffer_uv(int32_t address) {
 return make_ivec2((make_uint(address))%(1024u), (make_uint(address))/(1024u));
}
ivec4_scalar fetch_from_gpu_buffer_1i(int32_t address) {
 ivec2_scalar uv = get_gpu_buffer_uv(address);
 return texelFetch(sGpuBufferI, uv, 0);
}
PathInfo_scalar fetch_path_info(int32_t address) {
 ivec4_scalar data = fetch_from_gpu_buffer_1i(address);
 PathInfo_scalar path;
 (path).render_task_address = (data).x;
 (path).fill_rule = (data).y;
 (path).opacity = (make_float((data).z))/(65535.f);
 return path;
}
PathPrimInfo_scalar fetch_path_prim_info(int32_t address) {
 ivec4_scalar data = fetch_from_gpu_buffer_1i((address)+(1));
 ivec4_scalar scissor = fetch_from_gpu_buffer_1i((address)+(2));
 PathPrimInfo_scalar prim;
 (prim).z_id = (data).x;
 (prim).color = (make_vec4(make_float((((data).y)>>(16))&(65535)), make_float(((data).y)&(65535)), make_float((((data).z)>>(16))&(65535)), make_float(((data).z)&(65535))))/(65535.f);
 (prim).scissor = make_vec4(scissor);
 return prim;
}
RectWithEndpoint_scalar fetch_render_task_rect(int32_t index) {
 ivec2_scalar uv = make_ivec2(make_int((2u)*((make_uint(index))%((1024u)/(2u)))), make_int((make_uint(index))/((1024u)/(2u))));
 auto sRenderTasks_uv_fetch = texelFetchPtr(sRenderTasks, uv, 0, 1, 0, 0);
 vec4_scalar texel0 = texelFetchUnchecked(sRenderTasks, sRenderTasks_uv_fetch, 0, 0);
 vec4_scalar texel1 = texelFetchUnchecked(sRenderTasks, sRenderTasks_uv_fetch, 1, 0);
 RectWithEndpoint_scalar task_rect = RectWithEndpoint_scalar((texel0).sel(X,Y), (texel0).sel(Z,W));
 return task_rect;
}
ALWAYS_INLINE void main(void) {
 PathTile_scalar tile = decode_path_tile(aData);
 PathInfo_scalar path = fetch_path_info((tile).path_address);
 PathPrimInfo_scalar prim = fetch_path_prim_info((tile).path_address);
 RectWithEndpoint_scalar task_rect = fetch_render_task_rect((path).render_task_address);
 vec2_scalar p0 = clamp(((tile).rect).sel(X,Y), ((prim).scissor).sel(X,Y), ((prim).scissor).sel(Z,W));
 vec2_scalar p1 = clamp(((tile).rect).sel(Z,W), ((prim).scissor).sel(X,Y), ((prim).scissor).sel(Z,W));
 vec2 pos = mix(p0, p1, (aPosition).sel(X,Y));
 vUv = (pos)-(((tile).rect).sel(X,Y));
 vTileData = make_ivec4((tile).edges, (tile).backdrop, (path).fill_rule);
 vColor = (prim).color;
 gl_Position = (uTransform)*(make_vec4(((task_rect).p0)+(pos), make_float((prim).z_id), 1.f));
}
static void set_uniform_1i(VertexShaderImpl* impl, int index, int value) {
 Self* self = (Self*)impl;
 if (self->samplers.set_slot(index, value)) return;
 switch (index) {
 case 2:
  assert(0); // sGpuBufferF
  break;
 case 3:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPathEdges
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 4:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 2:
  assert(0); // sGpuBufferF
  break;
 case 3:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPathEdges
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 4:
  assert(0); // uTransform
  break;
 }
}
static void set_uniform_matrix4fv(VertexShaderImpl* impl, int index, const float *value) {
 Self* self = (Self*)impl;
 switch (index) {
 case 2:
  assert(0); // sGpuBufferF
  break;
 case 3:
  assert(0); // sGpuBufferI
  break;
 case 5:
  assert(0); // sPathEdges
  break;
 case 1:
  assert(0); // sRenderTasks
  break;
 case 4:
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
vec2_scalar vUv;
};
private:
ALWAYS_INLINE void store_interp_outputs(char* dest_ptr, size_t stride) {
  for(int n = 0; n < 4; n++) {
    auto* dest = reinterpret_cast<InterpOutputs*>(dest_ptr);
    dest->vUv = get_nth(vUv, n);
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
ps_path_tile_PATH_SSAA8_vert() {
 set_uniform_1i_func = &set_uniform_1i;
 set_uniform_4fv_func = &set_uniform_4fv;
 set_uniform_matrix4fv_func = &set_uniform_matrix4fv;
 init_batch_func = &init_batch;
 load_attribs_func = &load_attribs;
 run_primitive_func = &run;
}
};


struct ps_path_tile_PATH_SSAA8_frag : FragmentShaderImpl, ps_path_tile_PATH_SSAA8_vert {
private:
typedef ps_path_tile_PATH_SSAA8_frag Self;
#define oFragColor gl_FragColor
// vec4 oFragColor;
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
// sampler2D sGpuBufferF;
// isampler2D sGpuBufferI;
// sampler2D sPathEdges;
vec2 vUv;
// ivec4_scalar vTileData;
// vec4_scalar vColor;
Float ssaa_sample(vec2_scalar offset, vec2 edge, Float cross_at_origin, Float y_min, Float y_max, float winding) {
 Bool in_y_range = ((y_min)<=((offset).y))&&((y_max)>=((offset).y));
 Float cross = ((cross_at_origin)+(((edge).x)*((offset).y)))-(((edge).y)*((offset).x));
 return if_then_else((in_y_range)&&((cross)>=(0.f)), winding, 0.f);
}
Float path_even_odd(Float winding_number) {
 return (1.f)-(abs((mod(abs(winding_number), 2.f))-(1.f)));
}
Float path_non_zero(Float winding_number) {
 return min(abs(winding_number), 1.f);
}
Float path_tile_coverage(vec2 uv, ivec2_scalar edges, int32_t backdrop, int32_t fill_rule) {
 vec4 wn0 = make_vec4(make_float(backdrop));
 vec4 wn1 = make_vec4(make_float(backdrop));
 int32_t end = min((edges).y, ((edges).x)+(512));
 for ( int32_t edge_idx = (edges).x;
(edge_idx)<(end); edge_idx++)  {
  ivec2_scalar edge_uv = make_ivec2(make_int((make_uint(edge_idx))%(1024u)), make_int((make_uint(edge_idx))/(1024u)));
  vec4_scalar edge = (texelFetch(sPathEdges, edge_uv, 0))*((255.f)/(15.f));
  vec2_scalar p0 = (edge).sel(X,Y);
  vec2_scalar p1 = (edge).sel(Z,W);
  if (((p0).y)==((p1).y)) {
   {
    continue;
   }
  }
  bool downwards = ((p1).y)>((p0).y);
  float s = downwards ? 1.f : -(1.f);
  vec2 upper = (downwards ? p0 : p1)-(uv);
  vec2 lower = (downwards ? p1 : p0)-(uv);
  Float y_min = -((lower).y);
  Float y_max = -((upper).y);
  auto _c2_ = ((y_min)<=((7.f)/(16.f)))&&((y_max)>=((-(7.f))/(16.f)));
  {
   vec2_scalar const a = make_vec2((7.f)/(16.f), (-(7.f))/(16.f));
   vec2_scalar const b = make_vec2((-(3.f))/(16.f), (-(5.f))/(16.f));
   vec2_scalar const c = make_vec2((1.f)/(16.f), (-(3.f))/(16.f));
   vec2_scalar const d = make_vec2((-(7.f))/(16.f), (-(1.f))/(16.f));
   vec2_scalar const e = make_vec2((5.f)/(16.f), (1.f)/(16.f));
   vec2_scalar const f = make_vec2((-(1.f))/(16.f), (3.f)/(16.f));
   vec2_scalar const g = make_vec2((-(5.f))/(16.f), (5.f)/(16.f));
   vec2_scalar const h = make_vec2((3.f)/(16.f), (7.f)/(16.f));
   vec2 v = (lower)-(upper);
   Float cross_at_origin = (((v).x)*((upper).y))-(((upper).x)*((v).y));
   (wn0).x = if_then_else(_c2_,(wn0).x+ssaa_sample(a, v, cross_at_origin, y_min, y_max, s),(wn0).x);
   (wn0).y = if_then_else(_c2_,(wn0).y+ssaa_sample(b, v, cross_at_origin, y_min, y_max, s),(wn0).y);
   (wn0).z = if_then_else(_c2_,(wn0).z+ssaa_sample(c, v, cross_at_origin, y_min, y_max, s),(wn0).z);
   (wn0).w = if_then_else(_c2_,(wn0).w+ssaa_sample(d, v, cross_at_origin, y_min, y_max, s),(wn0).w);
   (wn1).x = if_then_else(_c2_,(wn1).x+ssaa_sample(e, v, cross_at_origin, y_min, y_max, s),(wn1).x);
   (wn1).y = if_then_else(_c2_,(wn1).y+ssaa_sample(f, v, cross_at_origin, y_min, y_max, s),(wn1).y);
   (wn1).z = if_then_else(_c2_,(wn1).z+ssaa_sample(g, v, cross_at_origin, y_min, y_max, s),(wn1).z);
   (wn1).w = if_then_else(_c2_,(wn1).w+ssaa_sample(h, v, cross_at_origin, y_min, y_max, s),(wn1).w);
  }
 }
 Float mask;
 if (((fill_rule)&(1))==(0)) {
  {
   mask = (((((((path_even_odd((wn0).x))+(path_even_odd((wn0).y)))+(path_even_odd((wn0).z)))+(path_even_odd((wn0).w)))+(path_even_odd((wn1).x)))+(path_even_odd((wn1).y)))+(path_even_odd((wn1).z)))+(path_even_odd((wn1).w));
  }
 } else  {
  mask = (((((((path_non_zero((wn0).x))+(path_non_zero((wn0).y)))+(path_non_zero((wn0).z)))+(path_non_zero((wn0).w)))+(path_non_zero((wn1).x)))+(path_non_zero((wn1).y)))+(path_non_zero((wn1).z)))+(path_non_zero((wn1).w));
 }
 mask *= 0.125f;
 if (((fill_rule)&(2))!=(0)) {
  {
   mask = (1.f)-(mask);
  }
 }
 return mask;
}
ALWAYS_INLINE void main(void) {
 Float coverage = path_tile_coverage(vUv, (vTileData).sel(X,Y), (vTileData).z, (vTileData).w);
 oFragColor = (vColor)*(coverage);
}
typedef ps_path_tile_PATH_SSAA8_vert::InterpOutputs InterpInputs;
InterpInputs interp_step;
struct InterpPerspective {
vec2 vUv;
};
InterpPerspective interp_perspective;
static void read_interp_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  self->vUv = init_interp(init->vUv, step->vUv);
  self->interp_step.vUv = step->vUv * 4.0f;
}
static void read_perspective_inputs(FragmentShaderImpl* impl, const void* init_, const void* step_) {Self* self = (Self*)impl;const InterpInputs* init = (const InterpInputs*)init_;const InterpInputs* step = (const InterpInputs*)step_;
  Float w = 1.0f / self->gl_FragCoord.w;
  self->interp_perspective.vUv = init_interp(init->vUv, step->vUv);
  self->vUv = self->interp_perspective.vUv * w;
  self->interp_step.vUv = step->vUv * 4.0f;
}
ALWAYS_INLINE void step_interp_inputs(int steps = 4) {
  float chunks = steps * 0.25f;
  vUv += interp_step.vUv * chunks;
}
ALWAYS_INLINE void step_perspective_inputs(int steps = 4) {
  step_perspective(steps);
  float chunks = steps * 0.25f;
  Float w = 1.0f / gl_FragCoord.w;
  interp_perspective.vUv += interp_step.vUv * chunks;
  vUv = w * interp_perspective.vUv;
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
ps_path_tile_PATH_SSAA8_frag() {
 init_span_func = &read_interp_inputs;
 run_func = &run;
 skip_func = &skip;
 enable_perspective();
 init_span_w_func = &read_perspective_inputs;
 run_w_func = &run_perspective;
 skip_w_func = &skip_perspective;
}
};

struct ps_path_tile_PATH_SSAA8_program : ProgramImpl, ps_path_tile_PATH_SSAA8_frag {
int get_uniform(const char *name) const override {
 if (strcmp("sGpuBufferF", name) == 0) { return 2; }
 if (strcmp("sGpuBufferI", name) == 0) { return 3; }
 if (strcmp("sPathEdges", name) == 0) { return 5; }
 if (strcmp("sRenderTasks", name) == 0) { return 1; }
 if (strcmp("uTransform", name) == 0) { return 4; }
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
const char* get_name() const override { return "ps_path_tile_PATH_SSAA8"; }
static ProgramImpl* loader() { return new ps_path_tile_PATH_SSAA8_program; }
};

