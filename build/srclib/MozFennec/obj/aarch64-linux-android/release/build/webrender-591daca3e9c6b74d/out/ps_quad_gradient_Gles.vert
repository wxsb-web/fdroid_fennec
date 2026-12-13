#version 300 es
// ps_quad_gradient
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
flat out highp vec4 v_rounded_clip;
flat out highp vec2 v_rounded_clip_radius;
in highp ivec4 aData;
flat out highp ivec4 v_gradient_header;
out highp vec4 v_interpolated_data;
flat out highp vec4 v_flat_data;
flat out mediump vec4 v_stop_offsets;
flat out mediump vec4 v_color0;
flat out mediump vec4 v_color1;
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
  if (((tmpvar_5 & 32) != 0)) {
    highp int tmpvar_46;
    tmpvar_46 = (aData.y + 5);
    ivec2 tmpvar_47;
    tmpvar_47.x = int((uint(tmpvar_46) % 1024u));
    tmpvar_47.y = int((uint(tmpvar_46) / 1024u));
    vec4 tmpvar_48;
    vec4 tmpvar_49;
    tmpvar_48 = texelFetch (sGpuBufferF, tmpvar_47, 0);
    tmpvar_49 = texelFetch (sGpuBufferF, (tmpvar_47 + ivec2(1, 0)), 0);
    vec2 tmpvar_50;
    tmpvar_50 = (0.5 * (tmpvar_48.zw - tmpvar_48.xy));
    vec4 tmpvar_51;
    tmpvar_51.xy = (((tmpvar_48.xy + tmpvar_50) - tmpvar_17.yz) + tmpvar_16.xy);
    tmpvar_51.zw = (tmpvar_50 - tmpvar_49.x);
    v_rounded_clip = tmpvar_51;
    vec2 tmpvar_52;
    tmpvar_52.y = 1.0;
    tmpvar_52.x = tmpvar_49.x;
    v_rounded_clip_radius = tmpvar_52;
  } else {
    v_rounded_clip = vec4(0.0, 0.0, 0.0, 0.0);
    v_rounded_clip_radius = vec2(0.0, 0.0);
  };
  vec2 tmpvar_53;
  tmpvar_53 = ((seg_rect_p0_3 * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_54;
  tmpvar_54 = ((seg_rect_p1_4 * tmpvar_20.xy) + tmpvar_20.zw);
  seg_rect_p0_3 = min (tmpvar_53, tmpvar_54);
  seg_rect_p1_4 = max (tmpvar_53, tmpvar_54);
  vec2 tmpvar_55;
  tmpvar_55 = ((vi_local_pos_39 * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_56;
  vec2 tmpvar_57;
  vec2 tmpvar_58;
  tmpvar_58 = ((tmpvar_19.xy * tmpvar_20.xy) + tmpvar_20.zw);
  vec2 tmpvar_59;
  tmpvar_59 = ((tmpvar_19.zw * tmpvar_20.xy) + tmpvar_20.zw);
  tmpvar_56 = min (tmpvar_58, tmpvar_59);
  tmpvar_57 = max (tmpvar_58, tmpvar_59);
  if (((tmpvar_5 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_60;
  vec2 xf_bounds_p1_61;
  xf_bounds_p0_60 = tmpvar_56;
  xf_bounds_p1_61 = tmpvar_57;
  float tmpvar_62;
  if (((tmpvar_6 & 1) != 0)) {
    tmpvar_62 = 0.0;
  } else {
    tmpvar_62 = 10.0;
  };
  xf_bounds_p0_60.x = (tmpvar_56.x - tmpvar_62);
  float tmpvar_63;
  if (((tmpvar_6 & 4) != 0)) {
    tmpvar_63 = 0.0;
  } else {
    tmpvar_63 = 10.0;
  };
  xf_bounds_p1_61.x = (tmpvar_57.x + tmpvar_63);
  float tmpvar_64;
  if (((tmpvar_6 & 2) != 0)) {
    tmpvar_64 = 0.0;
  } else {
    tmpvar_64 = 10.0;
  };
  xf_bounds_p0_60.y = (tmpvar_56.y - tmpvar_64);
  float tmpvar_65;
  if (((tmpvar_6 & 8) != 0)) {
    tmpvar_65 = 0.0;
  } else {
    tmpvar_65 = 10.0;
  };
  xf_bounds_p1_61.y = (tmpvar_57.y + tmpvar_65);
  vec4 tmpvar_66;
  tmpvar_66.xy = xf_bounds_p0_60;
  tmpvar_66.zw = xf_bounds_p1_61;
  vTransformBounds = tmpvar_66;
  vLocalPos = tmpvar_55;
  if ((tmpvar_6 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  ivec2 tmpvar_67;
  tmpvar_67.x = int((uint(tmpvar_10.z) % 1024u));
  tmpvar_67.y = int((uint(tmpvar_10.z) / 1024u));
  vec4 tmpvar_68;
  vec4 tmpvar_69;
  vec4 tmpvar_70;
  tmpvar_68 = texelFetch (sGpuBufferF, tmpvar_67, 0);
  tmpvar_69 = texelFetch (sGpuBufferF, (tmpvar_67 + ivec2(1, 0)), 0);
  tmpvar_70 = texelFetch (sGpuBufferF, (tmpvar_67 + ivec2(2, 0)), 0);
  ivec4 tmpvar_71;
  tmpvar_71.xyz = ivec3(tmpvar_70.xyz);
  tmpvar_71.w = (3 + tmpvar_10.z);
  bool tmpvar_72;
  bool tmpvar_73;
  tmpvar_73 = bool(0);
  tmpvar_72 = (0 == tmpvar_71.x);
  if (tmpvar_72) {
    highp vec2 dir_74;
    vec2 tmpvar_75;
    tmpvar_75 = (tmpvar_68.zw - tmpvar_68.xy);
    dir_74 = (tmpvar_75 / dot (tmpvar_75, tmpvar_75));
    vec4 tmpvar_76;
    tmpvar_76.zw = vec2(0.0, 0.0);
    tmpvar_76.xy = tmpvar_55;
    v_interpolated_data = tmpvar_76;
    vec4 tmpvar_77;
    tmpvar_77.w = 0.0;
    tmpvar_77.xy = dir_74;
    tmpvar_77.z = dot (tmpvar_68.xy, dir_74);
    v_flat_data = tmpvar_77;
    tmpvar_73 = bool(1);
  };
  tmpvar_72 = (tmpvar_72 || (1 == tmpvar_71.x));
  tmpvar_72 = (tmpvar_72 && !(tmpvar_73));
  if (tmpvar_72) {
    highp vec2 normalized_pos_78;
    highp float start_radius_79;
    start_radius_79 = tmpvar_69.x;
    float tmpvar_80;
    tmpvar_80 = (tmpvar_69.y - tmpvar_69.x);
    float tmpvar_81;
    if ((tmpvar_80 != 0.0)) {
      tmpvar_81 = (1.0/(tmpvar_80));
    } else {
      tmpvar_81 = 0.0;
    };
    start_radius_79 = (tmpvar_69.x * tmpvar_81);
    vec2 tmpvar_82;
    tmpvar_82 = ((tmpvar_55 - tmpvar_68.xy) * tmpvar_81);
    normalized_pos_78.x = tmpvar_82.x;
    normalized_pos_78.y = (tmpvar_82.y * tmpvar_69.z);
    vec4 tmpvar_83;
    tmpvar_83.zw = vec2(0.0, 0.0);
    tmpvar_83.xy = normalized_pos_78;
    v_interpolated_data = tmpvar_83;
    vec4 tmpvar_84;
    tmpvar_84.yzw = vec3(0.0, 0.0, 0.0);
    tmpvar_84.x = start_radius_79;
    v_flat_data = tmpvar_84;
    tmpvar_73 = bool(1);
  };
  tmpvar_72 = (tmpvar_72 || (2 == tmpvar_71.x));
  tmpvar_72 = (tmpvar_72 && !(tmpvar_73));
  if (tmpvar_72) {
    highp float start_offset_85;
    start_offset_85 = tmpvar_69.x;
    float tmpvar_86;
    tmpvar_86 = (1.570796 - tmpvar_69.z);
    float tmpvar_87;
    tmpvar_87 = (tmpvar_69.y - tmpvar_69.x);
    float tmpvar_88;
    if ((tmpvar_87 != 0.0)) {
      tmpvar_88 = (1.0/(tmpvar_87));
    } else {
      tmpvar_88 = 0.0;
    };
    start_offset_85 = (tmpvar_69.x * tmpvar_88);
    vec4 tmpvar_89;
    tmpvar_89.xy = (tmpvar_55 - tmpvar_68.xy);
    tmpvar_89.z = start_offset_85;
    tmpvar_89.w = tmpvar_88;
    v_interpolated_data = tmpvar_89;
    vec4 tmpvar_90;
    tmpvar_90.yzw = vec3(0.0, 0.0, 0.0);
    tmpvar_90.x = tmpvar_86;
    v_flat_data = tmpvar_90;
    tmpvar_73 = bool(1);
  };
  tmpvar_72 = !(tmpvar_73);
  if (tmpvar_72) {
    v_interpolated_data = vec4(0.0, 0.0, 0.0, 0.0);
    v_flat_data = vec4(0.0, 0.0, 0.0, 0.0);
    tmpvar_73 = bool(1);
  };
  v_flat_data.w = tmpvar_70.w;
  int tmpvar_91;
  tmpvar_91 = (tmpvar_71.w + tmpvar_71.y);
  ivec2 tmpvar_92;
  tmpvar_92.x = int((uint(tmpvar_91) % 1024u));
  tmpvar_92.y = int((uint(tmpvar_91) / 1024u));
  v_stop_offsets = texelFetch (sGpuBufferF, tmpvar_92, 0);
  v_gradient_header = tmpvar_71;
  if ((tmpvar_71.y == 2)) {
    ivec2 tmpvar_93;
    tmpvar_93.x = int((uint(tmpvar_71.w) % 1024u));
    tmpvar_93.y = int((uint(tmpvar_71.w) / 1024u));
    v_color0 = texelFetch (sGpuBufferF, tmpvar_93, 0);
    v_color1 = texelFetch (sGpuBufferF, (tmpvar_93 + ivec2(1, 0)), 0);
  };
}

