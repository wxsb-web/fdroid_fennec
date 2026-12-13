#version 300 es
// ps_quad_textured
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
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
flat out highp vec4 v_uv0_sample_bounds;
out highp vec2 v_uv0;
void main ()
{
  vec2 local_coverage_rect_p0_1;
  vec2 local_coverage_rect_p1_2;
  vec2 seg_rect_p0_3;
  vec2 seg_rect_p1_4;
  vec2 seg_uv_rect_p0_5;
  vec2 seg_uv_rect_p1_6;
  int tmpvar_7;
  int tmpvar_8;
  int tmpvar_9;
  int tmpvar_10;
  tmpvar_7 = ((aData.z >> 24) & 255);
  tmpvar_8 = ((aData.z >> 16) & 255);
  tmpvar_9 = ((aData.z >> 8) & 255);
  tmpvar_10 = (aData.z & 255);
  ivec2 tmpvar_11;
  tmpvar_11.x = int((uint(aData.x) % 1024u));
  tmpvar_11.y = int((uint(aData.x) / 1024u));
  ivec4 tmpvar_12;
  tmpvar_12 = texelFetch (sGpuBufferI, tmpvar_11, 0);
  ivec2 tmpvar_13;
  tmpvar_13 = tmpvar_12.zw;
  mat4 transform_m_14;
  mat4 transform_inv_m_15;
  int tmpvar_16;
  tmpvar_16 = (tmpvar_12.x & 4194303);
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
  ivec2 tmpvar_18;
  tmpvar_18.x = int((2u * (
    uint(aData.w)
   % 512u)));
  tmpvar_18.y = int((uint(aData.w) / 512u));
  vec4 tmpvar_19;
  tmpvar_19 = texelFetch (sRenderTasks, tmpvar_18, 0);
  vec4 tmpvar_20;
  tmpvar_20 = texelFetch (sRenderTasks, (tmpvar_18 + ivec2(1, 0)), 0);
  ivec2 tmpvar_21;
  tmpvar_21.x = int((uint(aData.y) % 1024u));
  tmpvar_21.y = int((uint(aData.y) / 1024u));
  vec4 tmpvar_22;
  vec4 tmpvar_23;
  vec4 tmpvar_24;
  vec4 tmpvar_25;
  vec4 tmpvar_26;
  tmpvar_22 = texelFetch (sGpuBufferF, tmpvar_21, 0);
  tmpvar_23 = texelFetch (sGpuBufferF, (tmpvar_21 + ivec2(1, 0)), 0);
  tmpvar_24 = texelFetch (sGpuBufferF, (tmpvar_21 + ivec2(2, 0)), 0);
  tmpvar_25 = texelFetch (sGpuBufferF, (tmpvar_21 + ivec2(3, 0)), 0);
  tmpvar_26 = texelFetch (sGpuBufferF, (tmpvar_21 + ivec2(4, 0)), 0);
  vec2 tmpvar_27;
  vec2 tmpvar_28;
  tmpvar_27 = tmpvar_22.xy;
  tmpvar_28 = tmpvar_22.zw;
  vec2 tmpvar_29;
  vec2 tmpvar_30;
  tmpvar_29 = tmpvar_24.xy;
  tmpvar_30 = tmpvar_24.zw;
  float tmpvar_31;
  tmpvar_31 = float(tmpvar_12.y);
  if ((tmpvar_10 == 255)) {
    seg_rect_p0_3 = tmpvar_27;
    seg_rect_p1_4 = tmpvar_28;
    seg_uv_rect_p0_5 = tmpvar_29;
    seg_uv_rect_p1_6 = tmpvar_30;
  } else {
    int tmpvar_32;
    if (((tmpvar_7 & 32) != 0)) {
      tmpvar_32 = 7;
    } else {
      tmpvar_32 = 5;
    };
    highp int tmpvar_33;
    tmpvar_33 = ((aData.y + tmpvar_32) + (tmpvar_10 * 2));
    ivec2 tmpvar_34;
    tmpvar_34.x = int((uint(tmpvar_33) % 1024u));
    tmpvar_34.y = int((uint(tmpvar_33) / 1024u));
    vec4 tmpvar_35;
    vec4 tmpvar_36;
    tmpvar_35 = texelFetch (sGpuBufferF, tmpvar_34, 0);
    tmpvar_36 = texelFetch (sGpuBufferF, (tmpvar_34 + ivec2(1, 0)), 0);
    seg_rect_p0_3 = tmpvar_35.xy;
    seg_rect_p1_4 = tmpvar_35.zw;
    seg_uv_rect_p0_5 = tmpvar_36.xy;
    seg_uv_rect_p1_6 = tmpvar_36.zw;
  };
  vec2 tmpvar_37;
  tmpvar_37 = max (seg_rect_p0_3, tmpvar_22.xy);
  local_coverage_rect_p0_1 = tmpvar_37;
  vec2 tmpvar_38;
  tmpvar_38 = max (tmpvar_37, min (seg_rect_p1_4, tmpvar_22.zw));
  local_coverage_rect_p1_2 = tmpvar_38;
  float tmpvar_39;
  if (((tmpvar_8 & 1) != 0)) {
    tmpvar_39 = 1.0;
  } else {
    tmpvar_39 = 0.0;
  };
  float tmpvar_40;
  if (((tmpvar_8 & 2) != 0)) {
    tmpvar_40 = 1.0;
  } else {
    tmpvar_40 = 0.0;
  };
  float tmpvar_41;
  if (((tmpvar_8 & 4) != 0)) {
    tmpvar_41 = 1.0;
  } else {
    tmpvar_41 = 0.0;
  };
  float tmpvar_42;
  if (((tmpvar_8 & 8) != 0)) {
    tmpvar_42 = 1.0;
  } else {
    tmpvar_42 = 0.0;
  };
  bool tmpvar_43;
  bool tmpvar_44;
  tmpvar_44 = bool(0);
  tmpvar_43 = (1 == tmpvar_9);
  if (tmpvar_43) {
    local_coverage_rect_p1_2.x = (tmpvar_37.x + 2.0);
    local_coverage_rect_p0_1.x = (tmpvar_37.x - 2.0);
    local_coverage_rect_p0_1.y = (tmpvar_37.y - (tmpvar_40 * 2.0));
    local_coverage_rect_p1_2.y = (tmpvar_38.y + (tmpvar_42 * 2.0));
    tmpvar_44 = bool(1);
  };
  tmpvar_43 = (tmpvar_43 || (2 == tmpvar_9));
  tmpvar_43 = (tmpvar_43 && !(tmpvar_44));
  if (tmpvar_43) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_41 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p0_1.y + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - 2.0);
    tmpvar_44 = bool(1);
  };
  tmpvar_43 = (tmpvar_43 || (3 == tmpvar_9));
  tmpvar_43 = (tmpvar_43 && !(tmpvar_44));
  if (tmpvar_43) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p1_2.x - 2.0);
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_40 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_42 * 2.0));
    tmpvar_44 = bool(1);
  };
  tmpvar_43 = (tmpvar_43 || (4 == tmpvar_9));
  tmpvar_43 = (tmpvar_43 && !(tmpvar_44));
  if (tmpvar_43) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_41 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p1_2.y - 2.0);
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + 2.0);
    tmpvar_44 = bool(1);
  };
  tmpvar_43 = (tmpvar_43 || (0 == tmpvar_9));
  tmpvar_43 = (tmpvar_43 && !(tmpvar_44));
  if (tmpvar_43) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_41 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y + (tmpvar_40 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y - (tmpvar_42 * 2.0));
    tmpvar_44 = bool(1);
  };
  tmpvar_43 = !(tmpvar_44);
  if (tmpvar_43) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x - (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + (tmpvar_41 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_40 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_42 * 2.0));
    tmpvar_44 = bool(1);
  };
  vec2 tmpvar_45;
  tmpvar_45 = mix (local_coverage_rect_p0_1, local_coverage_rect_p1_2, aPosition);
  highp vec2 device_pos_46;
  vec2 vi_local_pos_47;
  vec4 tmpvar_48;
  tmpvar_48.zw = vec2(0.0, 1.0);
  tmpvar_48.xy = tmpvar_45;
  vec4 tmpvar_49;
  tmpvar_49 = (transform_m_14 * tmpvar_48);
  device_pos_46 = tmpvar_49.xy;
  float tmpvar_50;
  tmpvar_50 = tmpvar_49.w;
  if (((tmpvar_7 & 2) != 0)) {
    vec2 tmpvar_51;
    tmpvar_51 = min (max (tmpvar_49.xy, tmpvar_20.yz), ((tmpvar_20.yz + tmpvar_19.zw) - tmpvar_19.xy));
    device_pos_46 = tmpvar_51;
    vec4 tmpvar_52;
    tmpvar_52.zw = vec2(0.0, 1.0);
    tmpvar_52.xy = tmpvar_51;
    vi_local_pos_47 = (transform_inv_m_15 * tmpvar_52).xy;
  } else {
    vi_local_pos_47 = tmpvar_45;
  };
  vec4 tmpvar_53;
  tmpvar_53.xy = (device_pos_46 + ((
    -(tmpvar_20.yz)
   + tmpvar_19.xy) * tmpvar_49.w));
  tmpvar_53.z = (tmpvar_31 * tmpvar_49.w);
  tmpvar_53.w = tmpvar_50;
  gl_Position = (uTransform * tmpvar_53);
  v_color = tmpvar_26;
  if (((tmpvar_7 & 32) != 0)) {
    highp int tmpvar_54;
    tmpvar_54 = (aData.y + 5);
    ivec2 tmpvar_55;
    tmpvar_55.x = int((uint(tmpvar_54) % 1024u));
    tmpvar_55.y = int((uint(tmpvar_54) / 1024u));
    vec4 tmpvar_56;
    vec4 tmpvar_57;
    tmpvar_56 = texelFetch (sGpuBufferF, tmpvar_55, 0);
    tmpvar_57 = texelFetch (sGpuBufferF, (tmpvar_55 + ivec2(1, 0)), 0);
    vec2 tmpvar_58;
    tmpvar_58 = (0.5 * (tmpvar_56.zw - tmpvar_56.xy));
    vec4 tmpvar_59;
    tmpvar_59.xy = (((tmpvar_56.xy + tmpvar_58) - tmpvar_20.yz) + tmpvar_19.xy);
    tmpvar_59.zw = (tmpvar_58 - tmpvar_57.x);
    v_rounded_clip = tmpvar_59;
    vec2 tmpvar_60;
    tmpvar_60.y = 1.0;
    tmpvar_60.x = tmpvar_57.x;
    v_rounded_clip_radius = tmpvar_60;
  } else {
    v_rounded_clip = vec4(0.0, 0.0, 0.0, 0.0);
    v_rounded_clip_radius = vec2(0.0, 0.0);
  };
  vec2 tmpvar_61;
  vec2 tmpvar_62;
  vec2 tmpvar_63;
  tmpvar_63 = ((seg_rect_p0_3 * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_64;
  tmpvar_64 = ((seg_rect_p1_4 * tmpvar_25.xy) + tmpvar_25.zw);
  tmpvar_61 = min (tmpvar_63, tmpvar_64);
  tmpvar_62 = max (tmpvar_63, tmpvar_64);
  seg_rect_p0_3 = tmpvar_61;
  seg_rect_p1_4 = tmpvar_62;
  vec2 tmpvar_65;
  tmpvar_65 = ((vi_local_pos_47 * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_66;
  vec2 tmpvar_67;
  vec2 tmpvar_68;
  tmpvar_68 = ((tmpvar_23.xy * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_69;
  tmpvar_69 = ((tmpvar_23.zw * tmpvar_25.xy) + tmpvar_25.zw);
  tmpvar_66 = min (tmpvar_68, tmpvar_69);
  tmpvar_67 = max (tmpvar_68, tmpvar_69);
  vec2 tmpvar_70;
  vec2 tmpvar_71;
  vec2 tmpvar_72;
  tmpvar_72 = ((tmpvar_22.xy * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_73;
  tmpvar_73 = ((tmpvar_22.zw * tmpvar_25.xy) + tmpvar_25.zw);
  tmpvar_70 = min (tmpvar_72, tmpvar_73);
  tmpvar_71 = max (tmpvar_72, tmpvar_73);
  if (((tmpvar_7 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_74;
  vec2 xf_bounds_p1_75;
  xf_bounds_p0_74 = tmpvar_70;
  xf_bounds_p1_75 = tmpvar_71;
  float tmpvar_76;
  if (((tmpvar_8 & 1) != 0)) {
    tmpvar_76 = 0.0;
  } else {
    tmpvar_76 = 10.0;
  };
  xf_bounds_p0_74.x = (tmpvar_70.x - tmpvar_76);
  float tmpvar_77;
  if (((tmpvar_8 & 4) != 0)) {
    tmpvar_77 = 0.0;
  } else {
    tmpvar_77 = 10.0;
  };
  xf_bounds_p1_75.x = (tmpvar_71.x + tmpvar_77);
  float tmpvar_78;
  if (((tmpvar_8 & 2) != 0)) {
    tmpvar_78 = 0.0;
  } else {
    tmpvar_78 = 10.0;
  };
  xf_bounds_p0_74.y = (tmpvar_70.y - tmpvar_78);
  float tmpvar_79;
  if (((tmpvar_8 & 8) != 0)) {
    tmpvar_79 = 0.0;
  } else {
    tmpvar_79 = 10.0;
  };
  xf_bounds_p1_75.y = (tmpvar_71.y + tmpvar_79);
  vec4 tmpvar_80;
  tmpvar_80.xy = xf_bounds_p0_74;
  tmpvar_80.zw = xf_bounds_p1_75;
  vTransformBounds = tmpvar_80;
  vLocalPos = tmpvar_65;
  if ((tmpvar_8 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  if ((tmpvar_12.z != 0)) {
    vec2 pattern_rect_p0_81;
    vec2 pattern_rect_p1_82;
    pattern_rect_p0_81 = tmpvar_66;
    pattern_rect_p1_82 = tmpvar_67;
    if ((tmpvar_12.w == 1)) {
      pattern_rect_p0_81 = tmpvar_61;
      pattern_rect_p1_82 = tmpvar_62;
    };
    vec2 tmpvar_83;
    tmpvar_83 = mix (seg_uv_rect_p0_5, seg_uv_rect_p1_6, ((tmpvar_65 - pattern_rect_p0_81) / (pattern_rect_p1_82 - pattern_rect_p0_81)));
    ivec2 tmpvar_84;
    if (u_mali_workaround_dummy) {
      tmpvar_84 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_84 = textureSize (sColor0, 0);
    };
    vec2 tmpvar_85;
    tmpvar_85 = vec2(tmpvar_84);
    v_uv0 = (tmpvar_83 / tmpvar_85);
    vec4 tmpvar_86;
    tmpvar_86.xy = (min (seg_uv_rect_p0_5, seg_uv_rect_p1_6) + vec2(0.5, 0.5));
    tmpvar_86.zw = (max (seg_uv_rect_p0_5, seg_uv_rect_p1_6) - vec2(0.5, 0.5));
    v_uv0_sample_bounds = (tmpvar_86 / tmpvar_85.xyxy);
  };
  v_flags.x = tmpvar_13.x;
}

