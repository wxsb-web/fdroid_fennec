#version 300 es
// ps_text_run
// features: ["ALPHA_PASS", "DUAL_SOURCE_BLENDING", "GLYPH_TRANSFORM", "TEXTURE_2D"]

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
out highp vec4 v_uv_clip;
void main ()
{
  highp vec2 local_pos_1;
  highp vec2 f_2;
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
  vec2 tmpvar_11;
  vec2 tmpvar_12;
  tmpvar_11 = tmpvar_10.xy;
  tmpvar_12 = tmpvar_10.zw;
  ivec2 tmpvar_13;
  tmpvar_13.x = int((2u * (
    uint(aData.x)
   % 512u)));
  tmpvar_13.y = int((uint(aData.x) / 512u));
  ivec4 tmpvar_14;
  tmpvar_14 = texelFetch (sPrimitiveHeadersI, tmpvar_13, 0);
  ph_z_8 = float(tmpvar_14.x);
  mat4 transform_m_15;
  mat4 transform_inv_m_16;
  int tmpvar_17;
  tmpvar_17 = (tmpvar_14.z & 4194303);
  ivec2 tmpvar_18;
  tmpvar_18.x = int((8u * (
    uint(tmpvar_17)
   % 128u)));
  tmpvar_18.y = int((uint(tmpvar_17) / 128u));
  transform_m_15[0] = texelFetch (sTransformPalette, tmpvar_18, 0);
  transform_m_15[1] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(1, 0)), 0);
  transform_m_15[2] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(2, 0)), 0);
  transform_m_15[3] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(3, 0)), 0);
  transform_inv_m_16[0] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(4, 0)), 0);
  transform_inv_m_16[1] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(5, 0)), 0);
  transform_inv_m_16[2] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(6, 0)), 0);
  transform_inv_m_16[3] = texelFetch (sTransformPalette, (tmpvar_18 + ivec2(7, 0)), 0);
  RenderTaskData task_data_19;
  if ((aData.y >= 2147483647)) {
    task_data_19 = RenderTaskData(RectWithEndpoint(vec2(0.0, 0.0), vec2(0.0, 0.0)), vec4(0.0, 0.0, 0.0, 0.0));
  } else {
    RectWithEndpoint task_rect_20;
    ivec2 tmpvar_21;
    tmpvar_21.x = int((2u * (
      uint(aData.y)
     % 512u)));
    tmpvar_21.y = int((uint(aData.y) / 512u));
    vec4 tmpvar_22;
    tmpvar_22 = texelFetch (sRenderTasks, tmpvar_21, 0);
    task_rect_20.p0 = tmpvar_22.xy;
    task_rect_20.p1 = tmpvar_22.zw;
    task_data_19.task_rect = task_rect_20;
    task_data_19.user_data = texelFetch (sRenderTasks, (tmpvar_21 + ivec2(1, 0)), 0);
  };
  RectWithEndpoint tmpvar_23;
  float tmpvar_24;
  vec2 tmpvar_25;
  tmpvar_23 = task_data_19.task_rect;
  tmpvar_24 = task_data_19.user_data.x;
  tmpvar_25 = task_data_19.user_data.yz;
  ivec2 tmpvar_26;
  tmpvar_26.x = int((2u * (
    uint(tmpvar_14.w)
   % 512u)));
  tmpvar_26.y = int((uint(tmpvar_14.w) / 512u));
  vec4 tmpvar_27;
  tmpvar_27 = texelFetch (sRenderTasks, tmpvar_26, 0);
  vec4 tmpvar_28;
  tmpvar_28 = texelFetch (sRenderTasks, (tmpvar_26 + ivec2(1, 0)), 0);
  int tmpvar_29;
  tmpvar_29 = (instance_flags_6 & 15);
  int tmpvar_30;
  tmpvar_30 = ((instance_flags_6 >> 4) & 3);
  int tmpvar_31;
  tmpvar_31 = ((instance_flags_6 >> 6) & 3);
  int tmpvar_32;
  tmpvar_32 = ((instance_flags_6 >> 8) & 3);
  int tmpvar_33;
  tmpvar_33 = ((instance_flags_6 >> 10) & 1);
  int tmpvar_34;
  tmpvar_34 = ((instance_flags_6 >> 11) & 1);
  ivec2 tmpvar_35;
  tmpvar_35.x = int((uint(tmpvar_14.y) % 1024u));
  tmpvar_35.y = int((uint(tmpvar_14.y) / 1024u));
  vec4 tmpvar_36;
  tmpvar_36 = texelFetch (sGpuBufferF, tmpvar_35, 0);
  int tmpvar_37;
  tmpvar_37 = ((tmpvar_14.y + 1) + int((
    uint(instance_segment_index_5)
   / 2u)));
  ivec2 tmpvar_38;
  tmpvar_38.x = int((uint(tmpvar_37) % 1024u));
  tmpvar_38.y = int((uint(tmpvar_37) / 1024u));
  vec4 tmpvar_39;
  tmpvar_39 = texelFetch (sGpuBufferF, tmpvar_38, 0);
  vec2 tmpvar_40;
  tmpvar_40 = mix(tmpvar_39.xy, tmpvar_39.zw, bvec2(((
    uint(instance_segment_index_5)
   % 2u) == 1u)));
  ivec2 tmpvar_41;
  tmpvar_41.x = int((uint(instance_resource_address_7) % 1024u));
  tmpvar_41.y = int((uint(instance_resource_address_7) / 1024u));
  vec4 tmpvar_42;
  vec4 tmpvar_43;
  tmpvar_42 = texelFetch (sGpuBufferF, tmpvar_41, 0);
  tmpvar_43 = texelFetch (sGpuBufferF, (tmpvar_41 + ivec2(1, 0)), 0);
  res_uv_rect_4 = tmpvar_42;
  if ((tmpvar_33 != 0)) {
    highp int slot_count_44;
    highp int variant_index_45;
    if ((tmpvar_32 == 3)) {
      variant_index_45 = ((tmpvar_31 * 4) + tmpvar_30);
      slot_count_44 = 16;
    } else {
      int tmpvar_46;
      if ((tmpvar_32 == 1)) {
        tmpvar_46 = tmpvar_30;
      } else {
        tmpvar_46 = tmpvar_31;
      };
      variant_index_45 = tmpvar_46;
      slot_count_44 = 4;
    };
    float tmpvar_47;
    tmpvar_47 = ((tmpvar_42.z - tmpvar_42.x) / float(slot_count_44));
    res_uv_rect_4.x = (tmpvar_42.x + (float(variant_index_45) * tmpvar_47));
    res_uv_rect_4.z = (res_uv_rect_4.x + tmpvar_47);
  };
  if ((tmpvar_34 != 0)) {
    snap_bias_3 = vec2(0.5, 0.5);
  } else {
    if ((tmpvar_32 == 1)) {
      snap_bias_3 = vec2(0.125, 0.5);
    } else {
      if ((tmpvar_32 == 2)) {
        snap_bias_3 = vec2(0.5, 0.125);
      } else {
        if ((tmpvar_32 == 3)) {
          snap_bias_3 = vec2(0.125, 0.125);
        } else {
          snap_bias_3 = vec2(0.5, 0.5);
        };
      };
    };
  };
  float tmpvar_48;
  tmpvar_48 = (1.0/(tmpvar_28.x));
  vec2 tmpvar_49;
  tmpvar_49 = (floor((tmpvar_40 + snap_bias_3)) + (tmpvar_43.z * tmpvar_43.xy));
  vec2 tmpvar_50;
  tmpvar_50 = (tmpvar_43.z * (res_uv_rect_4.zw - res_uv_rect_4.xy));
  vec4 tmpvar_51;
  tmpvar_51.zw = vec2(0.0, 1.0);
  tmpvar_51.xy = (tmpvar_49 * tmpvar_48);
  vec2 tmpvar_52;
  tmpvar_52 = (transform_inv_m_16 * tmpvar_51).xy;
  vec2 tmpvar_53;
  tmpvar_53.x = (tmpvar_49.x + tmpvar_50.x);
  tmpvar_53.y = tmpvar_49.y;
  vec4 tmpvar_54;
  tmpvar_54.zw = vec2(0.0, 1.0);
  tmpvar_54.xy = (tmpvar_53 * tmpvar_48);
  vec2 tmpvar_55;
  tmpvar_55 = (transform_inv_m_16 * tmpvar_54).xy;
  vec2 tmpvar_56;
  tmpvar_56.x = tmpvar_49.x;
  tmpvar_56.y = (tmpvar_49.y + tmpvar_50.y);
  vec4 tmpvar_57;
  tmpvar_57.zw = vec2(0.0, 1.0);
  tmpvar_57.xy = (tmpvar_56 * tmpvar_48);
  vec2 tmpvar_58;
  tmpvar_58 = (transform_inv_m_16 * tmpvar_57).xy;
  vec4 tmpvar_59;
  tmpvar_59.zw = vec2(0.0, 1.0);
  tmpvar_59.xy = ((tmpvar_49 + tmpvar_50) * tmpvar_48);
  vec2 tmpvar_60;
  tmpvar_60 = (transform_inv_m_16 * tmpvar_59).xy;
  vec2 tmpvar_61;
  tmpvar_61 = min (min (tmpvar_52, tmpvar_55), min (tmpvar_58, tmpvar_60));
  vec2 tmpvar_62;
  tmpvar_62 = max (max (tmpvar_52, tmpvar_55), max (tmpvar_58, tmpvar_60));
  local_pos_1 = mix (tmpvar_61, tmpvar_62, aPosition);
  vec4 tmpvar_63;
  tmpvar_63.xy = tmpvar_11;
  tmpvar_63.zw = tmpvar_62;
  vec4 tmpvar_64;
  tmpvar_64.xy = tmpvar_61;
  tmpvar_64.zw = tmpvar_12;
  if ((greaterThanEqual (tmpvar_64, tmpvar_63) == bvec4(1, 1, 1, 1))) {
    vec4 tmpvar_65;
    tmpvar_65.zw = vec2(0.0, 1.0);
    tmpvar_65.xy = (mix (tmpvar_49, (tmpvar_49 + tmpvar_50), aPosition) * tmpvar_48);
    local_pos_1 = (transform_inv_m_16 * tmpvar_65).xy;
  };
  vec2 tmpvar_66;
  tmpvar_66 = min (max (local_pos_1, tmpvar_10.xy), tmpvar_10.zw);
  vec4 tmpvar_67;
  tmpvar_67.zw = vec2(0.0, 1.0);
  tmpvar_67.xy = tmpvar_66;
  vec4 tmpvar_68;
  tmpvar_68 = (transform_m_15 * tmpvar_67);
  vec4 tmpvar_69;
  tmpvar_69.xy = ((tmpvar_68.xy * tmpvar_28.x) + ((
    -(tmpvar_28.yz)
   + tmpvar_27.xy) * tmpvar_68.w));
  tmpvar_69.z = (ph_z_8 * tmpvar_68.w);
  tmpvar_69.w = tmpvar_68.w;
  gl_Position = (uTransform * tmpvar_69);
  vec4 tmpvar_70;
  tmpvar_70.zw = vec2(0.0, 1.0);
  tmpvar_70.xy = tmpvar_66;
  f_2 = (((
    (transform_m_15 * tmpvar_70)
  .xy * tmpvar_28.x) - tmpvar_49) / tmpvar_50);
  vec4 tmpvar_71;
  tmpvar_71.xy = f_2;
  tmpvar_71.zw = (1.0 - f_2);
  v_uv_clip = tmpvar_71;
  vec4 tmpvar_72;
  tmpvar_72.xy = tmpvar_23.p0;
  tmpvar_72.zw = tmpvar_23.p1;
  vClipMaskUvBounds = tmpvar_72;
  vClipMaskUv = ((tmpvar_68.xy * tmpvar_24) + (tmpvar_68.w * (tmpvar_23.p0 - tmpvar_25)));
  bool tmpvar_73;
  bool tmpvar_74;
  tmpvar_74 = bool(0);
  tmpvar_73 = (0 == tmpvar_29);
  if (tmpvar_73) {
    v_mask_swizzle = vec3(0.0, 1.0, 1.0);
    v_color = tmpvar_36;
    tmpvar_74 = bool(1);
  };
  tmpvar_73 = (tmpvar_73 || (2 == tmpvar_29));
  tmpvar_73 = (tmpvar_73 && !(tmpvar_74));
  if (tmpvar_73) {
    v_mask_swizzle = vec3(0.0, 1.0, 0.0);
    v_color = tmpvar_36;
    tmpvar_74 = bool(1);
  };
  tmpvar_73 = (tmpvar_73 || (3 == tmpvar_29));
  tmpvar_73 = (tmpvar_73 && !(tmpvar_74));
  if (tmpvar_73) {
    v_mask_swizzle = vec3(1.0, 0.0, 0.0);
    v_color = tmpvar_36.wwww;
    tmpvar_74 = bool(1);
  };
  tmpvar_73 = (tmpvar_73 || (1 == tmpvar_29));
  tmpvar_73 = (tmpvar_73 && !(tmpvar_74));
  if (tmpvar_73) {
    vec3 tmpvar_75;
    tmpvar_75.yz = vec2(0.0, 0.0);
    tmpvar_75.x = tmpvar_36.w;
    v_mask_swizzle = tmpvar_75;
    v_color = tmpvar_36;
    tmpvar_74 = bool(1);
  };
  tmpvar_73 = !(tmpvar_74);
  if (tmpvar_73) {
    v_mask_swizzle = vec3(0.0, 0.0, 0.0);
    v_color = vec4(1.0, 1.0, 1.0, 1.0);
  };
  vec2 tmpvar_76;
  tmpvar_76 = vec2(textureSize (sColor0, 0));
  v_uv = mix ((res_uv_rect_4.xy / tmpvar_76), (res_uv_rect_4.zw / tmpvar_76), f_2);
  v_uv_bounds = ((res_uv_rect_4 + vec4(0.5, 0.5, -0.5, -0.5)) / tmpvar_76.xyxy);
}

