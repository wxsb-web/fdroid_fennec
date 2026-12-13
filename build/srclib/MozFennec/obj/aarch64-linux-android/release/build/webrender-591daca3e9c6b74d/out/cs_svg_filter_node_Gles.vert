#version 300 es
// cs_svg_filter_node
// features: []

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp sampler2D sColor0;
uniform lowp sampler2D sColor1;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sGpuBufferF;
out highp vec2 vInput1Uv;
out highp vec2 vInput2Uv;
flat out highp vec4 vInput1UvRect;
flat out highp vec4 vInput2UvRect;
flat out mediump ivec4 vData;
flat out mediump vec4 vFilterData0;
flat out mediump ivec2 vFilterInputCountFilterKindVec;
flat out mediump vec2 vFloat0;
flat out mediump mat4 vColorMat;
in highp vec4 aFilterTargetRect;
in highp vec4 aFilterInput1ContentScaleAndOffset;
in highp vec4 aFilterInput2ContentScaleAndOffset;
in highp int aFilterInput1TaskAddress;
in highp int aFilterInput2TaskAddress;
in highp uvec2 aFilterKindAndInputCount;
in highp int aFilterExtraDataAddress;
void main ()
{
  int tmpvar_1;
  tmpvar_1 = int(aFilterKindAndInputCount.x);
  int tmpvar_2;
  tmpvar_2 = int(aFilterKindAndInputCount.y);
  vec2 tmpvar_3;
  tmpvar_3 = mix (aFilterTargetRect.xy, aFilterTargetRect.zw, aPosition);
  if ((0 < tmpvar_2)) {
    vec2 tmpvar_4;
    tmpvar_4 = vec2(textureSize (sColor0, 0));
    ivec2 tmpvar_5;
    tmpvar_5.x = int((2u * (
      uint(aFilterInput1TaskAddress)
     % 512u)));
    tmpvar_5.y = int((uint(aFilterInput1TaskAddress) / 512u));
    vec4 tmpvar_6;
    tmpvar_6 = texelFetch (sRenderTasks, tmpvar_5, 0);
    vec4 tmpvar_7;
    tmpvar_7.xy = (tmpvar_6.xy + vec2(0.5, 0.5));
    tmpvar_7.zw = (tmpvar_6.zw - vec2(0.5, 0.5));
    vInput1UvRect = (tmpvar_7 / tmpvar_4.xyxy);
    vInput1Uv = (((tmpvar_6.xy + aFilterInput1ContentScaleAndOffset.zw) + (aFilterInput1ContentScaleAndOffset.xy * aPosition)) / tmpvar_4);
  };
  if ((1 < tmpvar_2)) {
    vec2 tmpvar_8;
    tmpvar_8 = vec2(textureSize (sColor1, 0));
    ivec2 tmpvar_9;
    tmpvar_9.x = int((2u * (
      uint(aFilterInput2TaskAddress)
     % 512u)));
    tmpvar_9.y = int((uint(aFilterInput2TaskAddress) / 512u));
    vec4 tmpvar_10;
    tmpvar_10 = texelFetch (sRenderTasks, tmpvar_9, 0);
    vec4 tmpvar_11;
    tmpvar_11.xy = (tmpvar_10.xy + vec2(0.5, 0.5));
    tmpvar_11.zw = (tmpvar_10.zw - vec2(0.5, 0.5));
    vInput2UvRect = (tmpvar_11 / tmpvar_8.xyxy);
    vInput2Uv = (((tmpvar_10.xy + aFilterInput2ContentScaleAndOffset.zw) + (aFilterInput2ContentScaleAndOffset.xy * aPosition)) / tmpvar_8);
  };
  vFilterInputCountFilterKindVec.x = tmpvar_2;
  vFilterInputCountFilterKindVec.y = tmpvar_1;
  bool tmpvar_12;
  bool tmpvar_13;
  tmpvar_13 = bool(0);
  tmpvar_12 = (0 == tmpvar_1);
  tmpvar_12 = (tmpvar_12 || (1 == tmpvar_1));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (2 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (3 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    vFloat0.x = aFilterInput2ContentScaleAndOffset.x;
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (4 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (5 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (6 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (7 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (8 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (9 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (10 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (11 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (12 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (13 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (14 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (15 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (16 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (17 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (18 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (19 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (20 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (21 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (22 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (23 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (24 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (25 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (26 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (27 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (28 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (29 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (30 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (31 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (32 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (33 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (34 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (35 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (36 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (37 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (38 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (39 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    ivec2 tmpvar_14;
    tmpvar_14.x = int((uint(aFilterExtraDataAddress) % 1024u));
    tmpvar_14.y = int((uint(aFilterExtraDataAddress) / 1024u));
    mat4 tmpvar_15;
    tmpvar_15[uint(0)] = texelFetch (sGpuBufferF, tmpvar_14, 0);
    tmpvar_15[1u] = texelFetch (sGpuBufferF, (tmpvar_14 + ivec2(1, 0)), 0);
    tmpvar_15[2u] = texelFetch (sGpuBufferF, (tmpvar_14 + ivec2(2, 0)), 0);
    tmpvar_15[3u] = texelFetch (sGpuBufferF, (tmpvar_14 + ivec2(3, 0)), 0);
    vColorMat = tmpvar_15;
    vFilterData0 = texelFetch (sGpuBufferF, (tmpvar_14 + ivec2(4, 0)), 0);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (40 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (41 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    ivec2 tmpvar_16;
    tmpvar_16.x = int((uint(aFilterExtraDataAddress) % 1024u));
    tmpvar_16.y = int((uint(aFilterExtraDataAddress) / 1024u));
    ivec4 tmpvar_17;
    tmpvar_17.zw = ivec2(0, 0);
    tmpvar_17.xy = tmpvar_16;
    vData = tmpvar_17;
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (42 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (43 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    ivec2 tmpvar_18;
    tmpvar_18.x = int((uint(aFilterExtraDataAddress) % 1024u));
    tmpvar_18.y = int((uint(aFilterExtraDataAddress) / 1024u));
    vFilterData0 = texelFetch (sGpuBufferF, tmpvar_18, 0);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (44 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (45 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (46 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (47 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (48 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (49 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (50 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (51 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (52 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (53 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (54 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (55 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (56 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (57 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (58 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (59 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (60 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (61 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (62 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (63 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (64 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (65 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (66 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (67 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (68 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (69 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (70 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    ivec2 tmpvar_19;
    tmpvar_19.x = int((uint(aFilterExtraDataAddress) % 1024u));
    tmpvar_19.y = int((uint(aFilterExtraDataAddress) / 1024u));
    vec4 tmpvar_20;
    tmpvar_20 = texelFetch (sGpuBufferF, tmpvar_19, 0);
    vFilterData0.w = tmpvar_20.w;
    vFilterData0.xyz = (tmpvar_20.xyz * tmpvar_20.w);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (71 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    ivec2 tmpvar_21;
    tmpvar_21.x = int((uint(aFilterExtraDataAddress) % 1024u));
    tmpvar_21.y = int((uint(aFilterExtraDataAddress) / 1024u));
    vec4 tmpvar_22;
    tmpvar_22 = texelFetch (sGpuBufferF, tmpvar_21, 0);
    vFilterData0.w = tmpvar_22.w;
    vFilterData0.xyz = mix ((tmpvar_22.xyz * vec3(0.07739938, 0.07739938, 0.07739938)), pow ((
      (tmpvar_22.xyz * vec3(0.9478673, 0.9478673, 0.9478673))
     + vec3(0.0521327, 0.0521327, 0.0521327)), vec3(2.4, 2.4, 2.4)), vec3(greaterThanEqual (tmpvar_22.xyz, vec3(0.04045, 0.04045, 0.04045))));
    vFilterData0.xyz = (vFilterData0.xyz * tmpvar_22.w);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (72 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    vFilterData0.w = aFilterInput2ContentScaleAndOffset.w;
    vFilterData0.xyz = (aFilterInput2ContentScaleAndOffset.xyz * aFilterInput2ContentScaleAndOffset.w);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (73 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    vFilterData0.w = aFilterInput2ContentScaleAndOffset.w;
    vFilterData0.xyz = mix ((aFilterInput2ContentScaleAndOffset.xyz * vec3(0.07739938, 0.07739938, 0.07739938)), pow ((
      (aFilterInput2ContentScaleAndOffset.xyz * vec3(0.9478673, 0.9478673, 0.9478673))
     + vec3(0.0521327, 0.0521327, 0.0521327)), vec3(2.4, 2.4, 2.4)), vec3(greaterThanEqual (aFilterInput2ContentScaleAndOffset.xyz, vec3(0.04045, 0.04045, 0.04045))));
    vFilterData0.xyz = (vFilterData0.xyz * aFilterInput2ContentScaleAndOffset.w);
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (74 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (75 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (76 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (77 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (80 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (81 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (82 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (83 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    vFilterData0 = aFilterInput2ContentScaleAndOffset;
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (86 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (87 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (88 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (89 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (90 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (91 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (92 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (93 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = (tmpvar_12 || (94 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (95 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (96 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (97 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (98 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (99 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (100 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 || (101 == tmpvar_1));
  tmpvar_12 = (tmpvar_12 && !(tmpvar_13));
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  tmpvar_12 = !(tmpvar_13);
  if (tmpvar_12) {
    tmpvar_13 = bool(1);
  };
  vec4 tmpvar_23;
  tmpvar_23.zw = vec2(0.0, 1.0);
  tmpvar_23.xy = tmpvar_3;
  gl_Position = (uTransform * tmpvar_23);
}

