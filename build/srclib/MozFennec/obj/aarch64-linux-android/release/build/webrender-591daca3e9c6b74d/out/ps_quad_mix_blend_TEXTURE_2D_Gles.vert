#version 300 es
// ps_quad_mix_blend
// features: ["TEXTURE_2D"]

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp sampler2D sColor0;
uniform lowp sampler2D sColor1;
flat out highp vec4 vTransformBounds;
uniform highp sampler2D sTransformPalette;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sGpuBufferF;
uniform highp isampler2D sGpuBufferI;
flat out mediump vec4 v_color;
flat out lowp ivec4 v_flags;
out highp vec2 vLocalPos;
in highp ivec4 aData;
out highp vec2 v_backdrop_uv;
flat out highp vec4 v_backdrop_uv_bounds;
out highp vec2 v_src_uv;
flat out highp vec4 v_src_uv_bounds;
flat out mediump ivec2 v_op;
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
  vec2 tmpvar_54;
  tmpvar_54 = ((seg_rect_p0_3 * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_55;
  tmpvar_55 = ((seg_rect_p1_4 * tmpvar_25.xy) + tmpvar_25.zw);
  seg_rect_p0_3 = min (tmpvar_54, tmpvar_55);
  seg_rect_p1_4 = max (tmpvar_54, tmpvar_55);
  vec2 tmpvar_56;
  tmpvar_56 = ((vi_local_pos_47 * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_57;
  vec2 tmpvar_58;
  vec2 tmpvar_59;
  tmpvar_59 = ((tmpvar_23.xy * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_60;
  tmpvar_60 = ((tmpvar_23.zw * tmpvar_25.xy) + tmpvar_25.zw);
  tmpvar_57 = min (tmpvar_59, tmpvar_60);
  tmpvar_58 = max (tmpvar_59, tmpvar_60);
  vec2 tmpvar_61;
  vec2 tmpvar_62;
  vec2 tmpvar_63;
  tmpvar_63 = ((tmpvar_22.xy * tmpvar_25.xy) + tmpvar_25.zw);
  vec2 tmpvar_64;
  tmpvar_64 = ((tmpvar_22.zw * tmpvar_25.xy) + tmpvar_25.zw);
  tmpvar_61 = min (tmpvar_63, tmpvar_64);
  tmpvar_62 = max (tmpvar_63, tmpvar_64);
  if (((tmpvar_7 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_65;
  vec2 xf_bounds_p1_66;
  xf_bounds_p0_65 = tmpvar_61;
  xf_bounds_p1_66 = tmpvar_62;
  float tmpvar_67;
  if (((tmpvar_8 & 1) != 0)) {
    tmpvar_67 = 0.0;
  } else {
    tmpvar_67 = 10.0;
  };
  xf_bounds_p0_65.x = (tmpvar_61.x - tmpvar_67);
  float tmpvar_68;
  if (((tmpvar_8 & 4) != 0)) {
    tmpvar_68 = 0.0;
  } else {
    tmpvar_68 = 10.0;
  };
  xf_bounds_p1_66.x = (tmpvar_62.x + tmpvar_68);
  float tmpvar_69;
  if (((tmpvar_8 & 2) != 0)) {
    tmpvar_69 = 0.0;
  } else {
    tmpvar_69 = 10.0;
  };
  xf_bounds_p0_65.y = (tmpvar_61.y - tmpvar_69);
  float tmpvar_70;
  if (((tmpvar_8 & 8) != 0)) {
    tmpvar_70 = 0.0;
  } else {
    tmpvar_70 = 10.0;
  };
  xf_bounds_p1_66.y = (tmpvar_62.y + tmpvar_70);
  vec4 tmpvar_71;
  tmpvar_71.xy = xf_bounds_p0_65;
  tmpvar_71.zw = xf_bounds_p1_66;
  vTransformBounds = tmpvar_71;
  vLocalPos = tmpvar_56;
  if ((tmpvar_8 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  ivec2 tmpvar_72;
  tmpvar_72.x = int((uint(tmpvar_12.z) % 1024u));
  tmpvar_72.y = int((uint(tmpvar_12.z) / 1024u));
  vec4 tmpvar_73;
  tmpvar_73 = texelFetch (sGpuBufferF, tmpvar_72, 0);
  v_op.x = tmpvar_13.y;
  vec2 tmpvar_74;
  tmpvar_74 = ((tmpvar_56 - tmpvar_57) / (tmpvar_58 - tmpvar_57));
  vec2 tmpvar_75;
  tmpvar_75 = vec2(textureSize (sColor0, 0));
  vec4 tmpvar_76;
  tmpvar_76.xy = (seg_uv_rect_p0_5 + vec2(0.5, 0.5));
  tmpvar_76.zw = (seg_uv_rect_p1_6 - vec2(0.5, 0.5));
  v_backdrop_uv = (mix (seg_uv_rect_p0_5, seg_uv_rect_p1_6, tmpvar_74) / tmpvar_75);
  v_backdrop_uv_bounds = (tmpvar_76 / tmpvar_75.xyxy);
  vec2 tmpvar_77;
  tmpvar_77 = vec2(textureSize (sColor1, 0));
  vec4 tmpvar_78;
  tmpvar_78.xy = (tmpvar_73.xy + vec2(0.5, 0.5));
  tmpvar_78.zw = (tmpvar_73.zw - vec2(0.5, 0.5));
  v_src_uv = (mix (tmpvar_73.xy, tmpvar_73.zw, tmpvar_74) / tmpvar_77);
  v_src_uv_bounds = (tmpvar_78 / tmpvar_77.xyxy);
}

