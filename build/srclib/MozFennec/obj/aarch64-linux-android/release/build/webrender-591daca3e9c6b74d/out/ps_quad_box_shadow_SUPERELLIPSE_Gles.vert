#version 300 es
// ps_quad_box_shadow
// features: ["SUPERELLIPSE"]

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp sampler2D sColor0;
flat out highp vec4 vTransformBounds;
uniform highp sampler2D sTransformPalette;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sGpuBufferF;
uniform highp isampler2D sGpuBufferI;
flat out mediump vec4 v_color;
flat out lowp ivec4 v_flags;
out highp vec2 vLocalPos;
in highp ivec4 aData;
out highp vec4 v_shadow_pos_local_pos;
flat out highp vec4 v_uv_scale_inset;
flat out highp vec4 v_edge;
flat out highp vec4 v_uv_rect;
flat out highp vec4 v_uv_bounds;
flat out highp vec4 vElemCenter_Radius_TL;
flat out highp vec4 vElemCenter_Radius_TR;
flat out highp vec4 vElemCenter_Radius_BR;
flat out highp vec4 vElemCenter_Radius_BL;
flat out highp vec4 vElemShape;
void main ()
{
  vec2 local_coverage_rect_p0_1;
  vec2 local_coverage_rect_p1_2;
  vec2 seg_rect_p0_3;
  vec2 seg_rect_p1_4;
  vec2 seg_uv_rect_p0_5;
  int tmpvar_6;
  int tmpvar_7;
  int tmpvar_8;
  int tmpvar_9;
  tmpvar_6 = ((aData.z >> 24) & 255);
  tmpvar_7 = ((aData.z >> 16) & 255);
  tmpvar_8 = ((aData.z >> 8) & 255);
  tmpvar_9 = (aData.z & 255);
  ivec2 tmpvar_10;
  tmpvar_10.x = int((uint(aData.x) % 1024u));
  tmpvar_10.y = int((uint(aData.x) / 1024u));
  ivec4 tmpvar_11;
  tmpvar_11 = texelFetch (sGpuBufferI, tmpvar_10, 0);
  mat4 transform_m_12;
  mat4 transform_inv_m_13;
  int tmpvar_14;
  tmpvar_14 = (tmpvar_11.x & 4194303);
  ivec2 tmpvar_15;
  tmpvar_15.x = int((8u * (
    uint(tmpvar_14)
   % 128u)));
  tmpvar_15.y = int((uint(tmpvar_14) / 128u));
  transform_m_12[0] = texelFetch (sTransformPalette, tmpvar_15, 0);
  transform_m_12[1] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(1, 0)), 0);
  transform_m_12[2] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(2, 0)), 0);
  transform_m_12[3] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(3, 0)), 0);
  transform_inv_m_13[0] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(4, 0)), 0);
  transform_inv_m_13[1] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(5, 0)), 0);
  transform_inv_m_13[2] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(6, 0)), 0);
  transform_inv_m_13[3] = texelFetch (sTransformPalette, (tmpvar_15 + ivec2(7, 0)), 0);
  ivec2 tmpvar_16;
  tmpvar_16.x = int((2u * (
    uint(aData.w)
   % 512u)));
  tmpvar_16.y = int((uint(aData.w) / 512u));
  vec4 tmpvar_17;
  tmpvar_17 = texelFetch (sRenderTasks, tmpvar_16, 0);
  vec4 tmpvar_18;
  tmpvar_18 = texelFetch (sRenderTasks, (tmpvar_16 + ivec2(1, 0)), 0);
  ivec2 tmpvar_19;
  tmpvar_19.x = int((uint(aData.y) % 1024u));
  tmpvar_19.y = int((uint(aData.y) / 1024u));
  vec4 tmpvar_20;
  vec4 tmpvar_21;
  vec4 tmpvar_22;
  vec4 tmpvar_23;
  tmpvar_20 = texelFetch (sGpuBufferF, tmpvar_19, 0);
  tmpvar_21 = texelFetch (sGpuBufferF, (tmpvar_19 + ivec2(1, 0)), 0);
  tmpvar_22 = texelFetch (sGpuBufferF, (tmpvar_19 + ivec2(3, 0)), 0);
  tmpvar_23 = texelFetch (sGpuBufferF, (tmpvar_19 + ivec2(4, 0)), 0);
  vec2 tmpvar_24;
  vec2 tmpvar_25;
  tmpvar_24 = tmpvar_20.xy;
  tmpvar_25 = tmpvar_20.zw;
  vec2 tmpvar_26;
  tmpvar_26 = texelFetch (sGpuBufferF, (tmpvar_19 + ivec2(2, 0)), 0).xy;
  float tmpvar_27;
  tmpvar_27 = float(tmpvar_11.y);
  if ((tmpvar_9 == 255)) {
    seg_rect_p0_3 = tmpvar_24;
    seg_rect_p1_4 = tmpvar_25;
    seg_uv_rect_p0_5 = tmpvar_26;
  } else {
    int tmpvar_28;
    if (((tmpvar_6 & 32) != 0)) {
      tmpvar_28 = 7;
    } else {
      tmpvar_28 = 5;
    };
    highp int tmpvar_29;
    tmpvar_29 = ((aData.y + tmpvar_28) + (tmpvar_9 * 2));
    ivec2 tmpvar_30;
    tmpvar_30.x = int((uint(tmpvar_29) % 1024u));
    tmpvar_30.y = int((uint(tmpvar_29) / 1024u));
    vec4 tmpvar_31;
    tmpvar_31 = texelFetch (sGpuBufferF, tmpvar_30, 0);
    seg_rect_p0_3 = tmpvar_31.xy;
    seg_rect_p1_4 = tmpvar_31.zw;
    seg_uv_rect_p0_5 = texelFetch (sGpuBufferF, (tmpvar_30 + ivec2(1, 0)), 0).xy;
  };
  vec2 tmpvar_32;
  tmpvar_32 = max (seg_rect_p0_3, tmpvar_20.xy);
  local_coverage_rect_p0_1 = tmpvar_32;
  vec2 tmpvar_33;
  tmpvar_33 = max (tmpvar_32, min (seg_rect_p1_4, tmpvar_20.zw));
  local_coverage_rect_p1_2 = tmpvar_33;
  float tmpvar_34;
  if (((tmpvar_7 & 1) != 0)) {
    tmpvar_34 = 1.0;
  } else {
    tmpvar_34 = 0.0;
  };
  float tmpvar_35;
  if (((tmpvar_7 & 2) != 0)) {
    tmpvar_35 = 1.0;
  } else {
    tmpvar_35 = 0.0;
  };
  float tmpvar_36;
  if (((tmpvar_7 & 4) != 0)) {
    tmpvar_36 = 1.0;
  } else {
    tmpvar_36 = 0.0;
  };
  float tmpvar_37;
  if (((tmpvar_7 & 8) != 0)) {
    tmpvar_37 = 1.0;
  } else {
    tmpvar_37 = 0.0;
  };
  bool tmpvar_38;
  bool tmpvar_39;
  tmpvar_39 = bool(0);
  tmpvar_38 = (1 == tmpvar_8);
  if (tmpvar_38) {
    local_coverage_rect_p1_2.x = (tmpvar_32.x + 2.0);
    local_coverage_rect_p0_1.x = (tmpvar_32.x - 2.0);
    local_coverage_rect_p0_1.y = (tmpvar_32.y - (tmpvar_35 * 2.0));
    local_coverage_rect_p1_2.y = (tmpvar_33.y + (tmpvar_37 * 2.0));
    tmpvar_39 = bool(1);
  };
  tmpvar_38 = (tmpvar_38 || (2 == tmpvar_8));
  tmpvar_38 = (tmpvar_38 && !(tmpvar_39));
  if (tmpvar_38) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_34 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_36 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p0_1.y + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - 2.0);
    tmpvar_39 = bool(1);
  };
  tmpvar_38 = (tmpvar_38 || (3 == tmpvar_8));
  tmpvar_38 = (tmpvar_38 && !(tmpvar_39));
  if (tmpvar_38) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p1_2.x - 2.0);
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_35 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_37 * 2.0));
    tmpvar_39 = bool(1);
  };
  tmpvar_38 = (tmpvar_38 || (4 == tmpvar_8));
  tmpvar_38 = (tmpvar_38 && !(tmpvar_39));
  if (tmpvar_38) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_34 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_36 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p1_2.y - 2.0);
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + 2.0);
    tmpvar_39 = bool(1);
  };
  tmpvar_38 = (tmpvar_38 || (0 == tmpvar_8));
  tmpvar_38 = (tmpvar_38 && !(tmpvar_39));
  if (tmpvar_38) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_34 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_36 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y + (tmpvar_35 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y - (tmpvar_37 * 2.0));
    tmpvar_39 = bool(1);
  };
  tmpvar_38 = !(tmpvar_39);
  if (tmpvar_38) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x - (tmpvar_34 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + (tmpvar_36 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_35 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_37 * 2.0));
    tmpvar_39 = bool(1);
  };
  vec2 tmpvar_40;
  tmpvar_40 = mix (local_coverage_rect_p0_1, local_coverage_rect_p1_2, aPosition);
  highp vec2 device_pos_41;
  vec2 vi_local_pos_42;
  vec4 tmpvar_43;
  tmpvar_43.zw = vec2(0.0, 1.0);
  tmpvar_43.xy = tmpvar_40;
  vec4 tmpvar_44;
  tmpvar_44 = (transform_m_12 * tmpvar_43);
  device_pos_41 = tmpvar_44.xy;
  float tmpvar_45;
  tmpvar_45 = tmpvar_44.w;
  if (((tmpvar_6 & 2) != 0)) {
    vec2 tmpvar_46;
    tmpvar_46 = min (max (tmpvar_44.xy, tmpvar_18.yz), ((tmpvar_18.yz + tmpvar_17.zw) - tmpvar_17.xy));
    device_pos_41 = tmpvar_46;
    vec4 tmpvar_47;
    tmpvar_47.zw = vec2(0.0, 1.0);
    tmpvar_47.xy = tmpvar_46;
    vi_local_pos_42 = (transform_inv_m_13 * tmpvar_47).xy;
  } else {
    vi_local_pos_42 = tmpvar_40;
  };
  vec4 tmpvar_48;
  tmpvar_48.xy = (device_pos_41 + ((
    -(tmpvar_18.yz)
   + tmpvar_17.xy) * tmpvar_44.w));
  tmpvar_48.z = (tmpvar_27 * tmpvar_44.w);
  tmpvar_48.w = tmpvar_45;
  gl_Position = (uTransform * tmpvar_48);
  v_color = tmpvar_23;
  vec2 tmpvar_49;
  tmpvar_49 = ((seg_rect_p0_3 * tmpvar_22.xy) + tmpvar_22.zw);
  vec2 tmpvar_50;
  tmpvar_50 = ((seg_rect_p1_4 * tmpvar_22.xy) + tmpvar_22.zw);
  seg_rect_p0_3 = min (tmpvar_49, tmpvar_50);
  seg_rect_p1_4 = max (tmpvar_49, tmpvar_50);
  vec2 tmpvar_51;
  tmpvar_51 = ((vi_local_pos_42 * tmpvar_22.xy) + tmpvar_22.zw);
  vec2 tmpvar_52;
  tmpvar_52 = min (((tmpvar_21.xy * tmpvar_22.xy) + tmpvar_22.zw), ((tmpvar_21.zw * tmpvar_22.xy) + tmpvar_22.zw));
  vec2 tmpvar_53;
  vec2 tmpvar_54;
  vec2 tmpvar_55;
  tmpvar_55 = ((tmpvar_20.xy * tmpvar_22.xy) + tmpvar_22.zw);
  vec2 tmpvar_56;
  tmpvar_56 = ((tmpvar_20.zw * tmpvar_22.xy) + tmpvar_22.zw);
  tmpvar_53 = min (tmpvar_55, tmpvar_56);
  tmpvar_54 = max (tmpvar_55, tmpvar_56);
  if (((tmpvar_6 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_57;
  vec2 xf_bounds_p1_58;
  xf_bounds_p0_57 = tmpvar_53;
  xf_bounds_p1_58 = tmpvar_54;
  float tmpvar_59;
  if (((tmpvar_7 & 1) != 0)) {
    tmpvar_59 = 0.0;
  } else {
    tmpvar_59 = 10.0;
  };
  xf_bounds_p0_57.x = (tmpvar_53.x - tmpvar_59);
  float tmpvar_60;
  if (((tmpvar_7 & 4) != 0)) {
    tmpvar_60 = 0.0;
  } else {
    tmpvar_60 = 10.0;
  };
  xf_bounds_p1_58.x = (tmpvar_54.x + tmpvar_60);
  float tmpvar_61;
  if (((tmpvar_7 & 2) != 0)) {
    tmpvar_61 = 0.0;
  } else {
    tmpvar_61 = 10.0;
  };
  xf_bounds_p0_57.y = (tmpvar_53.y - tmpvar_61);
  float tmpvar_62;
  if (((tmpvar_7 & 8) != 0)) {
    tmpvar_62 = 0.0;
  } else {
    tmpvar_62 = 10.0;
  };
  xf_bounds_p1_58.y = (tmpvar_54.y + tmpvar_62);
  vec4 tmpvar_63;
  tmpvar_63.xy = xf_bounds_p0_57;
  tmpvar_63.zw = xf_bounds_p1_58;
  vTransformBounds = tmpvar_63;
  vLocalPos = tmpvar_51;
  if ((tmpvar_7 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  ivec2 tmpvar_64;
  tmpvar_64.x = int((uint(tmpvar_11.z) % 1024u));
  tmpvar_64.y = int((uint(tmpvar_11.z) / 1024u));
  vec4 tmpvar_65;
  tmpvar_65 = texelFetch (sGpuBufferF, tmpvar_64, 0);
  highp int tmpvar_66;
  tmpvar_66 = (tmpvar_11.z + 1);
  ivec2 tmpvar_67;
  tmpvar_67.x = int((uint(tmpvar_66) % 1024u));
  tmpvar_67.y = int((uint(tmpvar_66) / 1024u));
  vec4 tmpvar_68;
  tmpvar_68 = texelFetch (sGpuBufferF, tmpvar_67, 0);
  highp int tmpvar_69;
  tmpvar_69 = (tmpvar_11.z + 2);
  ivec2 tmpvar_70;
  tmpvar_70.x = int((uint(tmpvar_69) % 1024u));
  tmpvar_70.y = int((uint(tmpvar_69) / 1024u));
  vec4 tmpvar_71;
  tmpvar_71 = texelFetch (sGpuBufferF, tmpvar_70, 0);
  highp int tmpvar_72;
  tmpvar_72 = (tmpvar_11.z + 3);
  ivec2 tmpvar_73;
  tmpvar_73.x = int((uint(tmpvar_72) % 1024u));
  tmpvar_73.y = int((uint(tmpvar_72) / 1024u));
  vec4 tmpvar_74;
  tmpvar_74 = texelFetch (sGpuBufferF, tmpvar_73, 0);
  highp int tmpvar_75;
  tmpvar_75 = (tmpvar_11.z + 4);
  ivec2 tmpvar_76;
  tmpvar_76.x = int((uint(tmpvar_75) % 1024u));
  tmpvar_76.y = int((uint(tmpvar_75) / 1024u));
  vec4 tmpvar_77;
  tmpvar_77 = texelFetch (sGpuBufferF, tmpvar_76, 0);
  highp int tmpvar_78;
  tmpvar_78 = (tmpvar_11.z + 5);
  ivec2 tmpvar_79;
  tmpvar_79.x = int((uint(tmpvar_78) % 1024u));
  tmpvar_79.y = int((uint(tmpvar_78) / 1024u));
  highp int tmpvar_80;
  tmpvar_80 = (tmpvar_11.z + 6);
  ivec2 tmpvar_81;
  tmpvar_81.x = int((uint(tmpvar_80) % 1024u));
  tmpvar_81.y = int((uint(tmpvar_80) / 1024u));
  vec4 tmpvar_82;
  tmpvar_82.w = 0.0;
  tmpvar_82.xy = (1.0/(tmpvar_65.xy));
  tmpvar_82.z = tmpvar_68.z;
  v_uv_scale_inset = tmpvar_82;
  vec4 tmpvar_83;
  tmpvar_83.xy = ((tmpvar_51 - tmpvar_52) - tmpvar_68.xy);
  tmpvar_83.zw = tmpvar_51;
  v_shadow_pos_local_pos = tmpvar_83;
  vec4 tmpvar_84;
  tmpvar_84.xy = vec2(0.5, 0.5);
  tmpvar_84.z = ((tmpvar_65.z / tmpvar_65.x) - 0.5);
  tmpvar_84.w = ((tmpvar_65.w / tmpvar_65.y) - 0.5);
  v_edge = tmpvar_84;
  vec2 tmpvar_85;
  tmpvar_85 = vec2(textureSize (sColor0, 0));
  vec2 tmpvar_86;
  tmpvar_86 = (seg_uv_rect_p0_5 + texelFetch (sGpuBufferF, tmpvar_79, 0).xy);
  vec4 tmpvar_87;
  tmpvar_87.xy = seg_uv_rect_p0_5;
  tmpvar_87.zw = tmpvar_86;
  v_uv_rect = (tmpvar_87 / tmpvar_85.xyxy);
  vec4 tmpvar_88;
  tmpvar_88.xy = (seg_uv_rect_p0_5 + vec2(0.5, 0.5));
  tmpvar_88.zw = (tmpvar_86 - vec2(0.5, 0.5));
  v_uv_bounds = (tmpvar_88 / tmpvar_85.xyxy);
  vec2 tmpvar_89;
  tmpvar_89 = (tmpvar_52 + tmpvar_71.xy);
  vec2 tmpvar_90;
  tmpvar_90 = (tmpvar_89 + tmpvar_71.zw);
  vec4 tmpvar_91;
  tmpvar_91.xy = (tmpvar_89 + tmpvar_74.xy);
  tmpvar_91.zw = tmpvar_74.xy;
  vElemCenter_Radius_TL = tmpvar_91;
  vec4 tmpvar_92;
  tmpvar_92.x = (tmpvar_90.x - tmpvar_74.z);
  tmpvar_92.y = (tmpvar_89.y + tmpvar_74.w);
  tmpvar_92.zw = tmpvar_74.zw;
  vElemCenter_Radius_TR = tmpvar_92;
  vec4 tmpvar_93;
  tmpvar_93.xy = (tmpvar_90 - tmpvar_77.xy);
  tmpvar_93.zw = tmpvar_77.xy;
  vElemCenter_Radius_BR = tmpvar_93;
  vec4 tmpvar_94;
  tmpvar_94.x = (tmpvar_89.x + tmpvar_77.z);
  tmpvar_94.y = (tmpvar_90.y - tmpvar_77.w);
  tmpvar_94.zw = tmpvar_77.zw;
  vElemCenter_Radius_BL = tmpvar_94;
  vElemShape = texelFetch (sGpuBufferF, tmpvar_81, 0);
}

