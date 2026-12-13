#version 300 es
// ps_split_composite
// features: []

struct RectWithEndpoint {
  vec2 p0;
  vec2 p1;
};
struct RenderTaskData {
  RectWithEndpoint task_rect;
  vec4 user_data;
};
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp sampler2D sColor0;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sTransformPalette;
uniform highp sampler2D sGpuBufferF;
flat out mediump vec4 vClipMaskUvBounds;
out highp vec2 vClipMaskUv;
uniform highp sampler2D sPrimitiveHeadersF;
uniform highp isampler2D sPrimitiveHeadersI;
in highp ivec4 aData;
out highp vec2 vUv;
flat out mediump vec2 vPerspective;
flat out highp vec4 vUvSampleBounds;
void main ()
{
  float ci_z_1;
  ci_z_1 = float(aData.z);
  ivec2 tmpvar_2;
  tmpvar_2.x = int((uint(aData.y) % 1024u));
  tmpvar_2.y = int((uint(aData.y) / 1024u));
  vec4 tmpvar_3;
  vec4 tmpvar_4;
  tmpvar_3 = texelFetch (sGpuBufferF, tmpvar_2, 0);
  tmpvar_4 = texelFetch (sGpuBufferF, (tmpvar_2 + ivec2(1, 0)), 0);
  ivec2 tmpvar_5;
  tmpvar_5.x = int((2u * (
    uint(aData.x)
   % 512u)));
  tmpvar_5.y = int((uint(aData.x) / 512u));
  vec4 tmpvar_6;
  tmpvar_6 = texelFetch (sPrimitiveHeadersF, tmpvar_5, 0);
  ivec2 tmpvar_7;
  tmpvar_7.x = int((2u * (
    uint(aData.x)
   % 512u)));
  tmpvar_7.y = int((uint(aData.x) / 512u));
  ivec4 tmpvar_8;
  tmpvar_8 = texelFetch (sPrimitiveHeadersI, (tmpvar_7 + ivec2(1, 0)), 0);
  ivec2 tmpvar_9;
  tmpvar_9.x = int((2u * (
    uint(aData.w)
   % 512u)));
  tmpvar_9.y = int((uint(aData.w) / 512u));
  vec4 tmpvar_10;
  tmpvar_10 = texelFetch (sRenderTasks, tmpvar_9, 0);
  vec4 tmpvar_11;
  tmpvar_11 = texelFetch (sRenderTasks, (tmpvar_9 + ivec2(1, 0)), 0);
  mat4 transform_m_12;
  int tmpvar_13;
  tmpvar_13 = (texelFetch (sPrimitiveHeadersI, tmpvar_7, 0).z & 4194303);
  ivec2 tmpvar_14;
  tmpvar_14.x = int((8u * (
    uint(tmpvar_13)
   % 128u)));
  tmpvar_14.y = int((uint(tmpvar_13) / 128u));
  transform_m_12[0] = texelFetch (sTransformPalette, tmpvar_14, 0);
  transform_m_12[1] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(1, 0)), 0);
  transform_m_12[2] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(2, 0)), 0);
  transform_m_12[3] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(3, 0)), 0);
  ivec2 tmpvar_15;
  tmpvar_15.x = int((uint(tmpvar_8.x) % 1024u));
  tmpvar_15.y = int((uint(tmpvar_8.x) / 1024u));
  vec4 tmpvar_16;
  tmpvar_16 = texelFetch (sGpuBufferF, tmpvar_15, 0);
  RenderTaskData task_data_17;
  if ((tmpvar_8.w >= 2147483647)) {
    task_data_17 = RenderTaskData(RectWithEndpoint(vec2(0.0, 0.0), vec2(0.0, 0.0)), vec4(0.0, 0.0, 0.0, 0.0));
  } else {
    RectWithEndpoint task_rect_18;
    ivec2 tmpvar_19;
    tmpvar_19.x = int((2u * (
      uint(tmpvar_8.w)
     % 512u)));
    tmpvar_19.y = int((uint(tmpvar_8.w) / 512u));
    vec4 tmpvar_20;
    tmpvar_20 = texelFetch (sRenderTasks, tmpvar_19, 0);
    task_rect_18.p0 = tmpvar_20.xy;
    task_rect_18.p1 = tmpvar_20.zw;
    task_data_17.task_rect = task_rect_18;
    task_data_17.user_data = texelFetch (sRenderTasks, (tmpvar_19 + ivec2(1, 0)), 0);
  };
  RectWithEndpoint tmpvar_21;
  tmpvar_21 = task_data_17.task_rect;
  vec2 tmpvar_22;
  tmpvar_22 = mix (mix (tmpvar_3.xy, tmpvar_3.zw, aPosition.x), mix (tmpvar_4.zw, tmpvar_4.xy, aPosition.x), aPosition.y);
  vec4 tmpvar_23;
  tmpvar_23.zw = vec2(0.0, 1.0);
  tmpvar_23.xy = tmpvar_22;
  vec4 tmpvar_24;
  tmpvar_24 = (transform_m_12 * tmpvar_23);
  vec4 tmpvar_25;
  tmpvar_25.xy = (((tmpvar_10.xy - tmpvar_11.yz) * tmpvar_24.w) + (tmpvar_24.xy * tmpvar_11.x));
  tmpvar_25.z = (tmpvar_24.w * ci_z_1);
  tmpvar_25.w = tmpvar_24.w;
  vec4 tmpvar_26;
  tmpvar_26.xy = tmpvar_21.p0;
  tmpvar_26.zw = tmpvar_21.p1;
  vClipMaskUvBounds = tmpvar_26;
  vClipMaskUv = ((tmpvar_24.xy * task_data_17.user_data.x) + (tmpvar_24.w * (tmpvar_21.p0 - task_data_17.user_data.yz)));
  gl_Position = (uTransform * tmpvar_25);
  vec2 tmpvar_27;
  tmpvar_27 = vec2(textureSize (sColor0, 0));
  vec4 tmpvar_28;
  tmpvar_28.xy = (min (tmpvar_16.xy, tmpvar_16.zw) + vec2(0.5, 0.5));
  tmpvar_28.zw = (max (tmpvar_16.xy, tmpvar_16.zw) - vec2(0.5, 0.5));
  vUvSampleBounds = (tmpvar_28 / tmpvar_27.xyxy);
  vec2 tmpvar_29;
  tmpvar_29 = ((tmpvar_22 - tmpvar_6.xy) / (tmpvar_6.zw - tmpvar_6.xy));
  highp int tmpvar_30;
  tmpvar_30 = (tmpvar_8.x + 2);
  ivec2 tmpvar_31;
  tmpvar_31.x = int((uint(tmpvar_30) % 1024u));
  tmpvar_31.y = int((uint(tmpvar_30) / 1024u));
  vec4 tmpvar_32;
  tmpvar_32 = mix (mix (texelFetch (sGpuBufferF, tmpvar_31, 0), texelFetch (sGpuBufferF, (tmpvar_31 + ivec2(1, 0)), 0), tmpvar_29.x), mix (texelFetch (sGpuBufferF, (tmpvar_31 + ivec2(2, 0)), 0), texelFetch (sGpuBufferF, (tmpvar_31 + ivec2(3, 0)), 0), tmpvar_29.x), tmpvar_29.y);
  vUv = (mix (tmpvar_16.xy, tmpvar_16.zw, (tmpvar_32.xy / tmpvar_32.w)) / tmpvar_27);
  vPerspective.x = 1.0;
}

