#version 300 es
// ps_quad_mask
// features: []

uniform highp mat4 uTransform;
in highp vec2 aPosition;
flat out highp vec4 vTransformBounds;
uniform highp sampler2D sTransformPalette;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sGpuBufferF;
uniform highp isampler2D sGpuBufferI;
flat out mediump vec4 v_color;
flat out lowp ivec4 v_flags;
out highp vec2 vLocalPos;
in highp ivec4 aData;
out highp vec4 vClipLocalPos;
flat out highp vec4 vClipCenter_Radius_TL;
flat out highp vec4 vClipCenter_Radius_TR;
flat out highp vec4 vClipCenter_Radius_BR;
flat out highp vec4 vClipCenter_Radius_BL;
flat out highp vec4 vClipPlane_A;
flat out highp vec4 vClipPlane_B;
flat out highp vec4 vClipPlane_C;
flat out highp vec2 vClipMode;
in highp ivec4 aClipData;
void main ()
{
  vec2 local_coverage_rect_p0_1;
  vec2 local_coverage_rect_p1_2;
  vec2 seg_rect_p0_3;
  vec2 seg_rect_p1_4;
  int tmpvar_5;
  int tmpvar_6;
  int tmpvar_7;
  int tmpvar_8;
  tmpvar_5 = ((aData.z >> 24) & 255);
  tmpvar_6 = ((aData.z >> 16) & 255);
  tmpvar_7 = ((aData.z >> 8) & 255);
  tmpvar_8 = (aData.z & 255);
  ivec2 tmpvar_9;
  tmpvar_9.x = int((uint(aData.x) % 1024u));
  tmpvar_9.y = int((uint(aData.x) / 1024u));
  ivec4 tmpvar_10;
  tmpvar_10 = texelFetch (sGpuBufferI, tmpvar_9, 0);
  mat4 transform_m_11;
  mat4 transform_inv_m_12;
  int tmpvar_13;
  tmpvar_13 = (tmpvar_10.x & 4194303);
  ivec2 tmpvar_14;
  tmpvar_14.x = int((8u * (
    uint(tmpvar_13)
   % 128u)));
  tmpvar_14.y = int((uint(tmpvar_13) / 128u));
  transform_m_11[0] = texelFetch (sTransformPalette, tmpvar_14, 0);
  transform_m_11[1] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(1, 0)), 0);
  transform_m_11[2] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(2, 0)), 0);
  transform_m_11[3] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(3, 0)), 0);
  transform_inv_m_12[0] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(4, 0)), 0);
  transform_inv_m_12[1] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(5, 0)), 0);
  transform_inv_m_12[2] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(6, 0)), 0);
  transform_inv_m_12[3] = texelFetch (sTransformPalette, (tmpvar_14 + ivec2(7, 0)), 0);
  ivec2 tmpvar_15;
  tmpvar_15.x = int((2u * (
    uint(aData.w)
   % 512u)));
  tmpvar_15.y = int((uint(aData.w) / 512u));
  vec4 tmpvar_16;
  tmpvar_16 = texelFetch (sRenderTasks, tmpvar_15, 0);
  vec4 tmpvar_17;
  tmpvar_17 = texelFetch (sRenderTasks, (tmpvar_15 + ivec2(1, 0)), 0);
  ivec2 tmpvar_18;
  tmpvar_18.x = int((uint(aData.y) % 1024u));
  tmpvar_18.y = int((uint(aData.y) / 1024u));
  vec4 tmpvar_19;
  vec4 tmpvar_20;
  vec4 tmpvar_21;
  tmpvar_19 = texelFetch (sGpuBufferF, tmpvar_18, 0);
  tmpvar_20 = texelFetch (sGpuBufferF, (tmpvar_18 + ivec2(3, 0)), 0);
  tmpvar_21 = texelFetch (sGpuBufferF, (tmpvar_18 + ivec2(4, 0)), 0);
  vec2 tmpvar_22;
  vec2 tmpvar_23;
  tmpvar_22 = tmpvar_19.xy;
  tmpvar_23 = tmpvar_19.zw;
  float tmpvar_24;
  tmpvar_24 = float(tmpvar_10.y);
  if ((tmpvar_8 == 255)) {
    seg_rect_p0_3 = tmpvar_22;
    seg_rect_p1_4 = tmpvar_23;
  } else {
    int tmpvar_25;
    if (((tmpvar_5 & 32) != 0)) {
      tmpvar_25 = 7;
    } else {
      tmpvar_25 = 5;
    };
    highp int tmpvar_26;
    tmpvar_26 = ((aData.y + tmpvar_25) + (tmpvar_8 * 2));
    ivec2 tmpvar_27;
    tmpvar_27.x = int((uint(tmpvar_26) % 1024u));
    tmpvar_27.y = int((uint(tmpvar_26) / 1024u));
    vec4 tmpvar_28;
    tmpvar_28 = texelFetch (sGpuBufferF, tmpvar_27, 0);
    seg_rect_p0_3 = tmpvar_28.xy;
    seg_rect_p1_4 = tmpvar_28.zw;
  };
  vec2 tmpvar_29;
  tmpvar_29 = max (seg_rect_p0_3, tmpvar_19.xy);
  local_coverage_rect_p0_1 = tmpvar_29;
  vec2 tmpvar_30;
  tmpvar_30 = max (tmpvar_29, min (seg_rect_p1_4, tmpvar_19.zw));
  local_coverage_rect_p1_2 = tmpvar_30;
  float tmpvar_31;
  if (((tmpvar_6 & 1) != 0)) {
    tmpvar_31 = 1.0;
  } else {
    tmpvar_31 = 0.0;
  };
  float tmpvar_32;
  if (((tmpvar_6 & 2) != 0)) {
    tmpvar_32 = 1.0;
  } else {
    tmpvar_32 = 0.0;
  };
  float tmpvar_33;
  if (((tmpvar_6 & 4) != 0)) {
    tmpvar_33 = 1.0;
  } else {
    tmpvar_33 = 0.0;
  };
  float tmpvar_34;
  if (((tmpvar_6 & 8) != 0)) {
    tmpvar_34 = 1.0;
  } else {
    tmpvar_34 = 0.0;
  };
  bool tmpvar_35;
  bool tmpvar_36;
  tmpvar_36 = bool(0);
  tmpvar_35 = (1 == tmpvar_7);
  if (tmpvar_35) {
    local_coverage_rect_p1_2.x = (tmpvar_29.x + 2.0);
    local_coverage_rect_p0_1.x = (tmpvar_29.x - 2.0);
    local_coverage_rect_p0_1.y = (tmpvar_29.y - (tmpvar_32 * 2.0));
    local_coverage_rect_p1_2.y = (tmpvar_30.y + (tmpvar_34 * 2.0));
    tmpvar_36 = bool(1);
  };
  tmpvar_35 = (tmpvar_35 || (2 == tmpvar_7));
  tmpvar_35 = (tmpvar_35 && !(tmpvar_36));
  if (tmpvar_35) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_31 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_33 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p0_1.y + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - 2.0);
    tmpvar_36 = bool(1);
  };
  tmpvar_35 = (tmpvar_35 || (3 == tmpvar_7));
  tmpvar_35 = (tmpvar_35 && !(tmpvar_36));
  if (tmpvar_35) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p1_2.x - 2.0);
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_32 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_34 * 2.0));
    tmpvar_36 = bool(1);
  };
  tmpvar_35 = (tmpvar_35 || (4 == tmpvar_7));
  tmpvar_35 = (tmpvar_35 && !(tmpvar_36));
  if (tmpvar_35) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_31 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_33 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p1_2.y - 2.0);
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + 2.0);
    tmpvar_36 = bool(1);
  };
  tmpvar_35 = (tmpvar_35 || (0 == tmpvar_7));
  tmpvar_35 = (tmpvar_35 && !(tmpvar_36));
  if (tmpvar_35) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_31 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_33 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y + (tmpvar_32 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y - (tmpvar_34 * 2.0));
    tmpvar_36 = bool(1);
  };
  tmpvar_35 = !(tmpvar_36);
  if (tmpvar_35) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x - (tmpvar_31 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + (tmpvar_33 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_32 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_34 * 2.0));
    tmpvar_36 = bool(1);
  };
  vec2 tmpvar_37;
  tmpvar_37 = mix (local_coverage_rect_p0_1, local_coverage_rect_p1_2, aPosition);
  highp vec2 device_pos_38;
  vec2 vi_local_pos_39;
  vec4 tmpvar_40;
  tmpvar_40.zw = vec2(0.0, 1.0);
  tmpvar_40.xy = tmpvar_37;
  vec4 tmpvar_41;
  tmpvar_41 = (transform_m_11 * tmpvar_40);
  device_pos_38 = tmpvar_41.xy;
  float tmpvar_42;
  tmpvar_42 = tmpvar_41.w;
  if (((tmpvar_5 & 2) != 0)) {
    vec2 tmpvar_43;
    tmpvar_43 = min (max (tmpvar_41.xy, tmpvar_17.yz), ((tmpvar_17.yz + tmpvar_16.zw) - tmpvar_16.xy));
    device_pos_38 = tmpvar_43;
    vec4 tmpvar_44;
    tmpvar_44.zw = vec2(0.0, 1.0);
    tmpvar_44.xy = tmpvar_43;
    vi_local_pos_39 = (transform_inv_m_12 * tmpvar_44).xy;
  } else {
    vi_local_pos_39 = tmpvar_37;
  };
  vec4 tmpvar_45;
  tmpvar_45.xy = (device_pos_38 + ((
    -(tmpvar_17.yz)
   + tmpvar_16.xy) * tmpvar_41.w));
  tmpvar_45.z = (tmpvar_24 * tmpvar_41.w);
  tmpvar_45.w = tmpvar_42;
  gl_Position = (uTransform * tmpvar_45);
  v_color = tmpvar_21;
  vec2 tmpvar_46;
  tmpvar_46 = ((seg_rect_p0_3 * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_47;
  tmpvar_47 = ((seg_rect_p1_4 * tmpvar_20.xy) + tmpvar_20.zw);
  seg_rect_p0_3 = min (tmpvar_46, tmpvar_47);
  seg_rect_p1_4 = max (tmpvar_46, tmpvar_47);
  vec2 tmpvar_48;
  tmpvar_48 = ((vi_local_pos_39 * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_49;
  vec2 tmpvar_50;
  vec2 tmpvar_51;
  tmpvar_51 = ((tmpvar_19.xy * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_52;
  tmpvar_52 = ((tmpvar_19.zw * tmpvar_20.xy) + tmpvar_20.zw);
  tmpvar_49 = min (tmpvar_51, tmpvar_52);
  tmpvar_50 = max (tmpvar_51, tmpvar_52);
  if (((tmpvar_5 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_53;
  vec2 xf_bounds_p1_54;
  xf_bounds_p0_53 = tmpvar_49;
  xf_bounds_p1_54 = tmpvar_50;
  float tmpvar_55;
  if (((tmpvar_6 & 1) != 0)) {
    tmpvar_55 = 0.0;
  } else {
    tmpvar_55 = 10.0;
  };
  xf_bounds_p0_53.x = (tmpvar_49.x - tmpvar_55);
  float tmpvar_56;
  if (((tmpvar_6 & 4) != 0)) {
    tmpvar_56 = 0.0;
  } else {
    tmpvar_56 = 10.0;
  };
  xf_bounds_p1_54.x = (tmpvar_50.x + tmpvar_56);
  float tmpvar_57;
  if (((tmpvar_6 & 2) != 0)) {
    tmpvar_57 = 0.0;
  } else {
    tmpvar_57 = 10.0;
  };
  xf_bounds_p0_53.y = (tmpvar_49.y - tmpvar_57);
  float tmpvar_58;
  if (((tmpvar_6 & 8) != 0)) {
    tmpvar_58 = 0.0;
  } else {
    tmpvar_58 = 10.0;
  };
  xf_bounds_p1_54.y = (tmpvar_50.y + tmpvar_58);
  vec4 tmpvar_59;
  tmpvar_59.xy = xf_bounds_p0_53;
  tmpvar_59.zw = xf_bounds_p1_54;
  vTransformBounds = tmpvar_59;
  vLocalPos = tmpvar_48;
  if ((tmpvar_6 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  ivec2 tmpvar_60;
  tmpvar_60.x = int((uint(aClipData.y) % 1024u));
  tmpvar_60.y = int((uint(aClipData.y) / 1024u));
  vec4 tmpvar_61;
  vec4 tmpvar_62;
  vec4 tmpvar_63;
  tmpvar_61 = texelFetch (sGpuBufferF, tmpvar_60, 0);
  tmpvar_62 = texelFetch (sGpuBufferF, (tmpvar_60 + ivec2(1, 0)), 0);
  tmpvar_63 = texelFetch (sGpuBufferF, (tmpvar_60 + ivec2(2, 0)), 0);
  vec2 tmpvar_64;
  vec2 tmpvar_65;
  tmpvar_64 = tmpvar_61.xy;
  tmpvar_65 = tmpvar_61.zw;
  mat4 transform_m_66;
  int tmpvar_67;
  tmpvar_67 = (aClipData.x & 4194303);
  ivec2 tmpvar_68;
  tmpvar_68.x = int((8u * (
    uint(tmpvar_67)
   % 128u)));
  tmpvar_68.y = int((uint(tmpvar_67) / 128u));
  transform_m_66[0] = texelFetch (sTransformPalette, tmpvar_68, 0);
  transform_m_66[1] = texelFetch (sTransformPalette, (tmpvar_68 + ivec2(1, 0)), 0);
  transform_m_66[2] = texelFetch (sTransformPalette, (tmpvar_68 + ivec2(2, 0)), 0);
  transform_m_66[3] = texelFetch (sTransformPalette, (tmpvar_68 + ivec2(3, 0)), 0);
  vec4 tmpvar_69;
  tmpvar_69.zw = vec2(0.0, 1.0);
  tmpvar_69.xy = tmpvar_48;
  vClipLocalPos = (transform_m_66 * tmpvar_69);
  vec4 tmpvar_70;
  tmpvar_70.xy = tmpvar_64;
  tmpvar_70.zw = tmpvar_65;
  vTransformBounds = tmpvar_70;
  vClipMode.x = texelFetch (sGpuBufferF, (tmpvar_60 + ivec2(3, 0)), 0).x;
  vec4 tmpvar_71;
  tmpvar_71.xy = (tmpvar_61.xy + tmpvar_62.xy);
  tmpvar_71.zw = (1.0/(max ((tmpvar_62.xy * tmpvar_62.xy), 1e-06)));
  vClipCenter_Radius_TL = tmpvar_71;
  vec4 tmpvar_72;
  tmpvar_72.x = (tmpvar_61.z - tmpvar_62.z);
  tmpvar_72.y = (tmpvar_61.y + tmpvar_62.w);
  tmpvar_72.zw = (1.0/(max ((tmpvar_62.zw * tmpvar_62.zw), 1e-06)));
  vClipCenter_Radius_TR = tmpvar_72;
  vec4 tmpvar_73;
  tmpvar_73.xy = (tmpvar_61.zw - tmpvar_63.zw);
  tmpvar_73.zw = (1.0/(max ((tmpvar_63.zw * tmpvar_63.zw), 1e-06)));
  vClipCenter_Radius_BR = tmpvar_73;
  vec4 tmpvar_74;
  tmpvar_74.x = (tmpvar_61.x + tmpvar_63.x);
  tmpvar_74.y = (tmpvar_61.w - tmpvar_63.y);
  tmpvar_74.zw = (1.0/(max ((tmpvar_63.xy * tmpvar_63.xy), 1e-06)));
  vClipCenter_Radius_BL = tmpvar_74;
  vec2 tmpvar_75;
  tmpvar_75 = -(tmpvar_62.yx);
  vec2 tmpvar_76;
  tmpvar_76.x = tmpvar_62.w;
  tmpvar_76.y = -(tmpvar_62.z);
  vec2 tmpvar_77;
  tmpvar_77.x = -(tmpvar_63.y);
  tmpvar_77.y = tmpvar_63.x;
  vec2 tmpvar_78;
  tmpvar_78.x = tmpvar_64.x;
  tmpvar_78.y = (tmpvar_61.y + tmpvar_62.y);
  vec3 tmpvar_79;
  tmpvar_79.xy = tmpvar_75;
  tmpvar_79.z = dot (tmpvar_75, tmpvar_78);
  vec2 tmpvar_80;
  tmpvar_80.x = (tmpvar_61.z - tmpvar_62.z);
  tmpvar_80.y = tmpvar_64.y;
  vec3 tmpvar_81;
  tmpvar_81.xy = tmpvar_76;
  tmpvar_81.z = dot (tmpvar_76, tmpvar_80);
  vec2 tmpvar_82;
  tmpvar_82.x = tmpvar_65.x;
  tmpvar_82.y = (tmpvar_61.w - tmpvar_63.w);
  vec3 tmpvar_83;
  tmpvar_83.xy = tmpvar_63.wz;
  tmpvar_83.z = dot (tmpvar_63.wz, tmpvar_82);
  vec2 tmpvar_84;
  tmpvar_84.x = (tmpvar_61.x + tmpvar_63.x);
  tmpvar_84.y = tmpvar_65.y;
  vec3 tmpvar_85;
  tmpvar_85.xy = tmpvar_77;
  tmpvar_85.z = dot (tmpvar_77, tmpvar_84);
  vec4 tmpvar_86;
  tmpvar_86.xyz = tmpvar_79;
  tmpvar_86.w = tmpvar_81.x;
  vClipPlane_A = tmpvar_86;
  vec4 tmpvar_87;
  tmpvar_87.x = tmpvar_81.y;
  tmpvar_87.y = tmpvar_81.z;
  tmpvar_87.z = tmpvar_83.x;
  tmpvar_87.w = tmpvar_83.y;
  vClipPlane_B = tmpvar_87;
  vec4 tmpvar_88;
  tmpvar_88.x = tmpvar_83.z;
  tmpvar_88.y = tmpvar_85.x;
  tmpvar_88.z = tmpvar_85.y;
  tmpvar_88.w = tmpvar_85.z;
  vClipPlane_C = tmpvar_88;
}

