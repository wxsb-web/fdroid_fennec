#version 300 es
// ps_text_run
// features: ["DEBUG_OVERDRAW", "DUAL_SOURCE_BLENDING", "TEXTURE_2D"]

#extension GL_EXT_blend_func_extended : enable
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
flat out mediump vec4 v_color;
flat out mediump vec3 v_mask_swizzle;
flat out highp vec4 v_uv_bounds;
out highp vec2 v_uv;
void main ()
{
  highp vec2 f_1;
  vec4 vi_raster_pos_2;
  highp vec2 snap_bias_3;
  vec4 res_uv_rect_4;
  int instance_segment_index_5;
  int instance_flags_6;
  int instance_resource_address_7;
  instance_segment_index_5 = (aData.z & 65535);
  instance_flags_6 = (aData.z >> 16);
  instance_resource_address_7 = (aData.w & 16777215);
  float ph_z_8;
  ivec2 tmpvar_9;
  tmpvar_9.x = int((2u * (
    uint(aData.x)
   % 512u)));
  tmpvar_9.y = int((uint(aData.x) / 512u));
  vec4 tmpvar_10;
  tmpvar_10 = texelFetch (sPrimitiveHeadersF, (tmpvar_9 + ivec2(1, 0)), 0);
  ivec2 tmpvar_11;
  tmpvar_11.x = int((2u * (
    uint(aData.x)
   % 512u)));
  tmpvar_11.y = int((uint(aData.x) / 512u));
  ivec4 tmpvar_12;
  tmpvar_12 = texelFetch (sPrimitiveHeadersI, tmpvar_11, 0);
  ivec4 tmpvar_13;
  tmpvar_13 = texelFetch (sPrimitiveHeadersI, (tmpvar_11 + ivec2(1, 0)), 0);
  ph_z_8 = float(tmpvar_12.x);
  mat4 transform_m_14;
  mat4 transform_inv_m_15;
  int tmpvar_16;
  tmpvar_16 = (tmpvar_12.z & 4194303);
  ivec2 tmpvar_17;
  tmpvar_17.x = int((8u * (
    uint(tmpvar_16)
   % 128u)));
  tmpvar_17.y = int((uint(tmpvar_16) / 128u));
  transform_m_14[0] = texelFetch (sTransformPalette, tmpvar_17, 0);
  transform_m_14[1] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(1, 0)), 0);
  transform_m_14[2] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(2, 0)), 0);
  transform_m_14[3] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(3, 0)), 0);
  transform_inv_m_15[0] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(4, 0)), 0);
  transform_inv_m_15[1] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(5, 0)), 0);
  transform_inv_m_15[2] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(6, 0)), 0);
  transform_inv_m_15[3] = texelFetch (sTransformPalette, (tmpvar_17 + ivec2(7, 0)), 0);
  RenderTaskData task_data_18;
  if ((aData.y >= 2147483647)) {
    task_data_18 = RenderTaskData(RectWithEndpoint(vec2(0.0, 0.0), vec2(0.0, 0.0)), vec4(0.0, 0.0, 0.0, 0.0));
  } else {
    RectWithEndpoint task_rect_19;
    ivec2 tmpvar_20;
    tmpvar_20.x = int((2u * (
      uint(aData.y)
     % 512u)));
    tmpvar_20.y = int((uint(aData.y) / 512u));
    vec4 tmpvar_21;
    tmpvar_21 = texelFetch (sRenderTasks, tmpvar_20, 0);
    task_rect_19.p0 = tmpvar_21.xy;
    task_rect_19.p1 = tmpvar_21.zw;
    task_data_18.task_rect = task_rect_19;
    task_data_18.user_data = texelFetch (sRenderTasks, (tmpvar_20 + ivec2(1, 0)), 0);
  };
  RectWithEndpoint tmpvar_22;
  float tmpvar_23;
  vec2 tmpvar_24;
  tmpvar_22 = task_data_18.task_rect;
  tmpvar_23 = task_data_18.user_data.x;
  tmpvar_24 = task_data_18.user_data.yz;
  ivec2 tmpvar_25;
  tmpvar_25.x = int((2u * (
    uint(tmpvar_12.w)
   % 512u)));
  tmpvar_25.y = int((uint(tmpvar_12.w) / 512u));
  vec4 tmpvar_26;
  tmpvar_26 = texelFetch (sRenderTasks, tmpvar_25, 0);
  vec4 tmpvar_27;
  tmpvar_27 = texelFetch (sRenderTasks, (tmpvar_25 + ivec2(1, 0)), 0);
  int tmpvar_28;
  tmpvar_28 = (instance_flags_6 & 15);
  int tmpvar_29;
  tmpvar_29 = ((instance_flags_6 >> 4) & 3);
  int tmpvar_30;
  tmpvar_30 = ((instance_flags_6 >> 6) & 3);
  int tmpvar_31;
  tmpvar_31 = ((instance_flags_6 >> 8) & 3);
  int tmpvar_32;
  tmpvar_32 = ((instance_flags_6 >> 10) & 1);
  int tmpvar_33;
  tmpvar_33 = ((instance_flags_6 >> 11) & 1);
  ivec2 tmpvar_34;
  tmpvar_34.x = int((uint(tmpvar_12.y) % 1024u));
  tmpvar_34.y = int((uint(tmpvar_12.y) / 1024u));
  vec4 tmpvar_35;
  tmpvar_35 = texelFetch (sGpuBufferF, tmpvar_34, 0);
  int tmpvar_36;
  tmpvar_36 = ((tmpvar_12.y + 1) + int((
    uint(instance_segment_index_5)
   / 2u)));
  ivec2 tmpvar_37;
  tmpvar_37.x = int((uint(tmpvar_36) % 1024u));
  tmpvar_37.y = int((uint(tmpvar_36) / 1024u));
  vec4 tmpvar_38;
  tmpvar_38 = texelFetch (sGpuBufferF, tmpvar_37, 0);
  vec2 tmpvar_39;
  tmpvar_39 = mix(tmpvar_38.xy, tmpvar_38.zw, bvec2(((
    uint(instance_segment_index_5)
   % 2u) == 1u)));
  ivec2 tmpvar_40;
  tmpvar_40.x = int((uint(instance_resource_address_7) % 1024u));
  tmpvar_40.y = int((uint(instance_resource_address_7) / 1024u));
  vec4 tmpvar_41;
  vec4 tmpvar_42;
  tmpvar_41 = texelFetch (sGpuBufferF, tmpvar_40, 0);
  tmpvar_42 = texelFetch (sGpuBufferF, (tmpvar_40 + ivec2(1, 0)), 0);
  res_uv_rect_4 = tmpvar_41;
  if ((tmpvar_32 != 0)) {
    highp int slot_count_43;
    highp int variant_index_44;
    if ((tmpvar_31 == 3)) {
      variant_index_44 = ((tmpvar_30 * 4) + tmpvar_29);
      slot_count_43 = 16;
    } else {
      int tmpvar_45;
      if ((tmpvar_31 == 1)) {
        tmpvar_45 = tmpvar_29;
      } else {
        tmpvar_45 = tmpvar_30;
      };
      variant_index_44 = tmpvar_45;
      slot_count_43 = 4;
    };
    float tmpvar_46;
    tmpvar_46 = ((tmpvar_41.z - tmpvar_41.x) / float(slot_count_43));
    res_uv_rect_4.x = (tmpvar_41.x + (float(variant_index_44) * tmpvar_46));
    res_uv_rect_4.z = (res_uv_rect_4.x + tmpvar_46);
  };
  if ((tmpvar_33 != 0)) {
    snap_bias_3 = vec2(0.5, 0.5);
  } else {
    if ((tmpvar_31 == 1)) {
      snap_bias_3 = vec2(0.125, 0.5);
    } else {
      if ((tmpvar_31 == 2)) {
        snap_bias_3 = vec2(0.5, 0.125);
      } else {
        if ((tmpvar_31 == 3)) {
          snap_bias_3 = vec2(0.125, 0.125);
        } else {
          snap_bias_3 = vec2(0.5, 0.5);
        };
      };
    };
  };
  vec2 tmpvar_47;
  tmpvar_47 = floor((tmpvar_39 + snap_bias_3));
  float tmpvar_48;
  tmpvar_48 = (1.0/(tmpvar_27.x));
  if ((tmpvar_13.y == 0)) {
    vec2 tmpvar_49;
    tmpvar_49 = (tmpvar_47 + (tmpvar_42.z * tmpvar_42.xy));
    vec2 tmpvar_50;
    tmpvar_50 = (tmpvar_42.z * (res_uv_rect_4.zw - res_uv_rect_4.xy));
    vec4 tmpvar_51;
    tmpvar_51.zw = vec2(0.0, 1.0);
    tmpvar_51.xy = (mix (tmpvar_49, (tmpvar_49 + tmpvar_50), aPosition) * tmpvar_48);
    vec2 tmpvar_52;
    tmpvar_52 = min (max ((transform_inv_m_15 * tmpvar_51).xy, tmpvar_10.xy), tmpvar_10.zw);
    vec4 tmpvar_53;
    tmpvar_53.zw = vec2(0.0, 1.0);
    tmpvar_53.xy = tmpvar_52;
    vec4 tmpvar_54;
    tmpvar_54 = (transform_m_14 * tmpvar_53);
    vec4 tmpvar_55;
    tmpvar_55.xy = ((tmpvar_54.xy * tmpvar_27.x) + ((
      -(tmpvar_27.yz)
     + tmpvar_26.xy) * tmpvar_54.w));
    tmpvar_55.z = (ph_z_8 * tmpvar_54.w);
    tmpvar_55.w = tmpvar_54.w;
    gl_Position = (uTransform * tmpvar_55);
    vi_raster_pos_2 = tmpvar_54;
    vec4 tmpvar_56;
    tmpvar_56.zw = vec2(0.0, 1.0);
    tmpvar_56.xy = tmpvar_52;
    f_1 = (((
      (transform_m_14 * tmpvar_56)
    .xy * tmpvar_27.x) - tmpvar_49) / tmpvar_50);
  } else {
    float tmpvar_57;
    tmpvar_57 = (tmpvar_42.z / ((
      float(tmpvar_13.x)
     / 65535.0) * tmpvar_27.x));
    vec2 tmpvar_58;
    tmpvar_58 = (tmpvar_57 * (tmpvar_42.xy + (tmpvar_39 / tmpvar_42.z)));
    vec2 tmpvar_59;
    tmpvar_59 = (tmpvar_58 + (tmpvar_57 * (res_uv_rect_4.zw - res_uv_rect_4.xy)));
    vec2 tmpvar_60;
    tmpvar_60 = min (max (mix (tmpvar_58, tmpvar_59, aPosition), tmpvar_10.xy), tmpvar_10.zw);
    vec4 tmpvar_61;
    tmpvar_61.zw = vec2(0.0, 1.0);
    tmpvar_61.xy = tmpvar_60;
    vec4 tmpvar_62;
    tmpvar_62 = (transform_m_14 * tmpvar_61);
    vec4 tmpvar_63;
    tmpvar_63.xy = ((tmpvar_62.xy * tmpvar_27.x) + ((
      -(tmpvar_27.yz)
     + tmpvar_26.xy) * tmpvar_62.w));
    tmpvar_63.z = (ph_z_8 * tmpvar_62.w);
    tmpvar_63.w = tmpvar_62.w;
    gl_Position = (uTransform * tmpvar_63);
    vi_raster_pos_2 = tmpvar_62;
    f_1 = ((tmpvar_60 - tmpvar_58) / (tmpvar_59 - tmpvar_58));
  };
  vec4 tmpvar_64;
  tmpvar_64.xy = tmpvar_22.p0;
  tmpvar_64.zw = tmpvar_22.p1;
  vClipMaskUvBounds = tmpvar_64;
  vClipMaskUv = ((vi_raster_pos_2.xy * tmpvar_23) + (vi_raster_pos_2.w * (tmpvar_22.p0 - tmpvar_24)));
  bool tmpvar_65;
  bool tmpvar_66;
  tmpvar_66 = bool(0);
  tmpvar_65 = (0 == tmpvar_28);
  if (tmpvar_65) {
    v_mask_swizzle = vec3(0.0, 1.0, 1.0);
    v_color = tmpvar_35;
    tmpvar_66 = bool(1);
  };
  tmpvar_65 = (tmpvar_65 || (2 == tmpvar_28));
  tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
  if (tmpvar_65) {
    v_mask_swizzle = vec3(0.0, 1.0, 0.0);
    v_color = tmpvar_35;
    tmpvar_66 = bool(1);
  };
  tmpvar_65 = (tmpvar_65 || (3 == tmpvar_28));
  tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
  if (tmpvar_65) {
    v_mask_swizzle = vec3(1.0, 0.0, 0.0);
    v_color = tmpvar_35.wwww;
    tmpvar_66 = bool(1);
  };
  tmpvar_65 = (tmpvar_65 || (1 == tmpvar_28));
  tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
  if (tmpvar_65) {
    vec3 tmpvar_67;
    tmpvar_67.yz = vec2(0.0, 0.0);
    tmpvar_67.x = tmpvar_35.w;
    v_mask_swizzle = tmpvar_67;
    v_color = tmpvar_35;
    tmpvar_66 = bool(1);
  };
  tmpvar_65 = !(tmpvar_66);
  if (tmpvar_65) {
    v_mask_swizzle = vec3(0.0, 0.0, 0.0);
    v_color = vec4(1.0, 1.0, 1.0, 1.0);
  };
  vec2 tmpvar_68;
  tmpvar_68 = vec2(textureSize (sColor0, 0));
  v_uv = mix ((res_uv_rect_4.xy / tmpvar_68), (res_uv_rect_4.zw / tmpvar_68), f_1);
  v_uv_bounds = ((res_uv_rect_4 + vec4(0.5, 0.5, -0.5, -0.5)) / tmpvar_68.xyxy);
}

