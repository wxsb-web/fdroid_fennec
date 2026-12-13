#version 300 es
// ps_quad_yuv
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
uniform lowp samplerExternalOES sColor1;
uniform lowp samplerExternalOES sColor2;
flat out highp vec4 vTransformBounds;
uniform highp sampler2D sTransformPalette;
uniform highp sampler2D sRenderTasks;
uniform highp sampler2D sGpuBufferF;
uniform highp isampler2D sGpuBufferI;
flat out mediump vec4 v_color;
flat out lowp ivec4 v_flags;
out highp vec2 vLocalPos;
in highp ivec4 aData;
out highp vec2 vUv_Y;
flat out highp vec4 vUvBounds_Y;
out highp vec2 vUv_U;
flat out highp vec4 vUvBounds_U;
out highp vec2 vUv_V;
flat out highp vec4 vUvBounds_V;
flat out highp vec3 vYcbcrBias;
flat out highp mat3 vRgbFromDebiasedYcbcr;
flat out mediump ivec2 vFormat;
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
  mat4 transform_m_13;
  mat4 transform_inv_m_14;
  int tmpvar_15;
  tmpvar_15 = (tmpvar_12.x & 4194303);
  ivec2 tmpvar_16;
  tmpvar_16.x = int((8u * (
    uint(tmpvar_15)
   % 128u)));
  tmpvar_16.y = int((uint(tmpvar_15) / 128u));
  transform_m_13[0] = texelFetch (sTransformPalette, tmpvar_16, 0);
  transform_m_13[1] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(1, 0)), 0);
  transform_m_13[2] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(2, 0)), 0);
  transform_m_13[3] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(3, 0)), 0);
  transform_inv_m_14[0] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(4, 0)), 0);
  transform_inv_m_14[1] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(5, 0)), 0);
  transform_inv_m_14[2] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(6, 0)), 0);
  transform_inv_m_14[3] = texelFetch (sTransformPalette, (tmpvar_16 + ivec2(7, 0)), 0);
  ivec2 tmpvar_17;
  tmpvar_17.x = int((2u * (
    uint(aData.w)
   % 512u)));
  tmpvar_17.y = int((uint(aData.w) / 512u));
  vec4 tmpvar_18;
  tmpvar_18 = texelFetch (sRenderTasks, tmpvar_17, 0);
  vec4 tmpvar_19;
  tmpvar_19 = texelFetch (sRenderTasks, (tmpvar_17 + ivec2(1, 0)), 0);
  ivec2 tmpvar_20;
  tmpvar_20.x = int((uint(aData.y) % 1024u));
  tmpvar_20.y = int((uint(aData.y) / 1024u));
  vec4 tmpvar_21;
  vec4 tmpvar_22;
  vec4 tmpvar_23;
  vec4 tmpvar_24;
  vec4 tmpvar_25;
  tmpvar_21 = texelFetch (sGpuBufferF, tmpvar_20, 0);
  tmpvar_22 = texelFetch (sGpuBufferF, (tmpvar_20 + ivec2(1, 0)), 0);
  tmpvar_23 = texelFetch (sGpuBufferF, (tmpvar_20 + ivec2(2, 0)), 0);
  tmpvar_24 = texelFetch (sGpuBufferF, (tmpvar_20 + ivec2(3, 0)), 0);
  tmpvar_25 = texelFetch (sGpuBufferF, (tmpvar_20 + ivec2(4, 0)), 0);
  vec2 tmpvar_26;
  vec2 tmpvar_27;
  tmpvar_26 = tmpvar_21.xy;
  tmpvar_27 = tmpvar_21.zw;
  vec2 tmpvar_28;
  vec2 tmpvar_29;
  tmpvar_28 = tmpvar_23.xy;
  tmpvar_29 = tmpvar_23.zw;
  float tmpvar_30;
  tmpvar_30 = float(tmpvar_12.y);
  if ((tmpvar_10 == 255)) {
    seg_rect_p0_3 = tmpvar_26;
    seg_rect_p1_4 = tmpvar_27;
    seg_uv_rect_p0_5 = tmpvar_28;
    seg_uv_rect_p1_6 = tmpvar_29;
  } else {
    int tmpvar_31;
    if (((tmpvar_7 & 32) != 0)) {
      tmpvar_31 = 7;
    } else {
      tmpvar_31 = 5;
    };
    highp int tmpvar_32;
    tmpvar_32 = ((aData.y + tmpvar_31) + (tmpvar_10 * 2));
    ivec2 tmpvar_33;
    tmpvar_33.x = int((uint(tmpvar_32) % 1024u));
    tmpvar_33.y = int((uint(tmpvar_32) / 1024u));
    vec4 tmpvar_34;
    vec4 tmpvar_35;
    tmpvar_34 = texelFetch (sGpuBufferF, tmpvar_33, 0);
    tmpvar_35 = texelFetch (sGpuBufferF, (tmpvar_33 + ivec2(1, 0)), 0);
    seg_rect_p0_3 = tmpvar_34.xy;
    seg_rect_p1_4 = tmpvar_34.zw;
    seg_uv_rect_p0_5 = tmpvar_35.xy;
    seg_uv_rect_p1_6 = tmpvar_35.zw;
  };
  vec2 tmpvar_36;
  tmpvar_36 = max (seg_rect_p0_3, tmpvar_21.xy);
  local_coverage_rect_p0_1 = tmpvar_36;
  vec2 tmpvar_37;
  tmpvar_37 = max (tmpvar_36, min (seg_rect_p1_4, tmpvar_21.zw));
  local_coverage_rect_p1_2 = tmpvar_37;
  float tmpvar_38;
  if (((tmpvar_8 & 1) != 0)) {
    tmpvar_38 = 1.0;
  } else {
    tmpvar_38 = 0.0;
  };
  float tmpvar_39;
  if (((tmpvar_8 & 2) != 0)) {
    tmpvar_39 = 1.0;
  } else {
    tmpvar_39 = 0.0;
  };
  float tmpvar_40;
  if (((tmpvar_8 & 4) != 0)) {
    tmpvar_40 = 1.0;
  } else {
    tmpvar_40 = 0.0;
  };
  float tmpvar_41;
  if (((tmpvar_8 & 8) != 0)) {
    tmpvar_41 = 1.0;
  } else {
    tmpvar_41 = 0.0;
  };
  bool tmpvar_42;
  bool tmpvar_43;
  tmpvar_43 = bool(0);
  tmpvar_42 = (1 == tmpvar_9);
  if (tmpvar_42) {
    local_coverage_rect_p1_2.x = (tmpvar_36.x + 2.0);
    local_coverage_rect_p0_1.x = (tmpvar_36.x - 2.0);
    local_coverage_rect_p0_1.y = (tmpvar_36.y - (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.y = (tmpvar_37.y + (tmpvar_41 * 2.0));
    tmpvar_43 = bool(1);
  };
  tmpvar_42 = (tmpvar_42 || (2 == tmpvar_9));
  tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
  if (tmpvar_42) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_38 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_40 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p0_1.y + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - 2.0);
    tmpvar_43 = bool(1);
  };
  tmpvar_42 = (tmpvar_42 || (3 == tmpvar_9));
  tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
  if (tmpvar_42) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p1_2.x - 2.0);
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + 2.0);
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_41 * 2.0));
    tmpvar_43 = bool(1);
  };
  tmpvar_42 = (tmpvar_42 || (4 == tmpvar_9));
  tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
  if (tmpvar_42) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_38 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_40 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p1_2.y - 2.0);
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + 2.0);
    tmpvar_43 = bool(1);
  };
  tmpvar_42 = (tmpvar_42 || (0 == tmpvar_9));
  tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
  if (tmpvar_42) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x + (tmpvar_38 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x - (tmpvar_40 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y + (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y - (tmpvar_41 * 2.0));
    tmpvar_43 = bool(1);
  };
  tmpvar_42 = !(tmpvar_43);
  if (tmpvar_42) {
    local_coverage_rect_p0_1.x = (local_coverage_rect_p0_1.x - (tmpvar_38 * 2.0));
    local_coverage_rect_p1_2.x = (local_coverage_rect_p1_2.x + (tmpvar_40 * 2.0));
    local_coverage_rect_p0_1.y = (local_coverage_rect_p0_1.y - (tmpvar_39 * 2.0));
    local_coverage_rect_p1_2.y = (local_coverage_rect_p1_2.y + (tmpvar_41 * 2.0));
    tmpvar_43 = bool(1);
  };
  vec2 tmpvar_44;
  tmpvar_44 = mix (local_coverage_rect_p0_1, local_coverage_rect_p1_2, aPosition);
  highp vec2 device_pos_45;
  vec2 vi_local_pos_46;
  vec4 tmpvar_47;
  tmpvar_47.zw = vec2(0.0, 1.0);
  tmpvar_47.xy = tmpvar_44;
  vec4 tmpvar_48;
  tmpvar_48 = (transform_m_13 * tmpvar_47);
  device_pos_45 = tmpvar_48.xy;
  float tmpvar_49;
  tmpvar_49 = tmpvar_48.w;
  if (((tmpvar_7 & 2) != 0)) {
    vec2 tmpvar_50;
    tmpvar_50 = min (max (tmpvar_48.xy, tmpvar_19.yz), ((tmpvar_19.yz + tmpvar_18.zw) - tmpvar_18.xy));
    device_pos_45 = tmpvar_50;
    vec4 tmpvar_51;
    tmpvar_51.zw = vec2(0.0, 1.0);
    tmpvar_51.xy = tmpvar_50;
    vi_local_pos_46 = (transform_inv_m_14 * tmpvar_51).xy;
  } else {
    vi_local_pos_46 = tmpvar_44;
  };
  vec4 tmpvar_52;
  tmpvar_52.xy = (device_pos_45 + ((
    -(tmpvar_19.yz)
   + tmpvar_18.xy) * tmpvar_48.w));
  tmpvar_52.z = (tmpvar_30 * tmpvar_48.w);
  tmpvar_52.w = tmpvar_49;
  gl_Position = (uTransform * tmpvar_52);
  v_color = tmpvar_25;
  vec2 tmpvar_53;
  tmpvar_53 = ((seg_rect_p0_3 * tmpvar_24.xy) + tmpvar_24.zw);
  vec2 tmpvar_54;
  tmpvar_54 = ((seg_rect_p1_4 * tmpvar_24.xy) + tmpvar_24.zw);
  seg_rect_p0_3 = min (tmpvar_53, tmpvar_54);
  seg_rect_p1_4 = max (tmpvar_53, tmpvar_54);
  vec2 tmpvar_55;
  tmpvar_55 = ((vi_local_pos_46 * tmpvar_24.xy) + tmpvar_24.zw);
  vec2 tmpvar_56;
  vec2 tmpvar_57;
  vec2 tmpvar_58;
  tmpvar_58 = ((tmpvar_22.xy * tmpvar_24.xy) + tmpvar_24.zw);
  vec2 tmpvar_59;
  tmpvar_59 = ((tmpvar_22.zw * tmpvar_24.xy) + tmpvar_24.zw);
  tmpvar_56 = min (tmpvar_58, tmpvar_59);
  tmpvar_57 = max (tmpvar_58, tmpvar_59);
  vec2 tmpvar_60;
  vec2 tmpvar_61;
  vec2 tmpvar_62;
  tmpvar_62 = ((tmpvar_21.xy * tmpvar_24.xy) + tmpvar_24.zw);
  vec2 tmpvar_63;
  tmpvar_63 = ((tmpvar_21.zw * tmpvar_24.xy) + tmpvar_24.zw);
  tmpvar_60 = min (tmpvar_62, tmpvar_63);
  tmpvar_61 = max (tmpvar_62, tmpvar_63);
  if (((tmpvar_7 & 16) != 0)) {
    v_flags.z = 1;
  } else {
    v_flags.z = 0;
  };
  vec2 xf_bounds_p0_64;
  vec2 xf_bounds_p1_65;
  xf_bounds_p0_64 = tmpvar_60;
  xf_bounds_p1_65 = tmpvar_61;
  float tmpvar_66;
  if (((tmpvar_8 & 1) != 0)) {
    tmpvar_66 = 0.0;
  } else {
    tmpvar_66 = 10.0;
  };
  xf_bounds_p0_64.x = (tmpvar_60.x - tmpvar_66);
  float tmpvar_67;
  if (((tmpvar_8 & 4) != 0)) {
    tmpvar_67 = 0.0;
  } else {
    tmpvar_67 = 10.0;
  };
  xf_bounds_p1_65.x = (tmpvar_61.x + tmpvar_67);
  float tmpvar_68;
  if (((tmpvar_8 & 2) != 0)) {
    tmpvar_68 = 0.0;
  } else {
    tmpvar_68 = 10.0;
  };
  xf_bounds_p0_64.y = (tmpvar_60.y - tmpvar_68);
  float tmpvar_69;
  if (((tmpvar_8 & 8) != 0)) {
    tmpvar_69 = 0.0;
  } else {
    tmpvar_69 = 10.0;
  };
  xf_bounds_p1_65.y = (tmpvar_61.y + tmpvar_69);
  vec4 tmpvar_70;
  tmpvar_70.xy = xf_bounds_p0_64;
  tmpvar_70.zw = xf_bounds_p1_65;
  vTransformBounds = tmpvar_70;
  vLocalPos = tmpvar_55;
  if ((tmpvar_8 == 0)) {
    v_flags.w = 0;
  } else {
    v_flags.w = 1;
  };
  ivec2 tmpvar_71;
  tmpvar_71.x = int((uint(tmpvar_12.z) % 1024u));
  tmpvar_71.y = int((uint(tmpvar_12.z) / 1024u));
  vec4 tmpvar_72;
  vec4 tmpvar_73;
  vec4 tmpvar_74;
  tmpvar_72 = texelFetch (sGpuBufferF, tmpvar_71, 0);
  tmpvar_73 = texelFetch (sGpuBufferF, (tmpvar_71 + ivec2(1, 0)), 0);
  tmpvar_74 = texelFetch (sGpuBufferF, (tmpvar_71 + ivec2(2, 0)), 0);
  highp int tmpvar_75;
  tmpvar_75 = (tmpvar_12.z + 3);
  ivec2 tmpvar_76;
  tmpvar_76.x = int((uint(tmpvar_75) % 1024u));
  tmpvar_76.y = int((uint(tmpvar_75) / 1024u));
  mat3 tmpvar_77;
  tmpvar_77[uint(0)] = texelFetch (sGpuBufferF, tmpvar_76, 0).xyz;
  tmpvar_77[1u] = texelFetch (sGpuBufferF, (tmpvar_76 + ivec2(1, 0)), 0).xyz;
  tmpvar_77[2u] = texelFetch (sGpuBufferF, (tmpvar_76 + ivec2(2, 0)), 0).xyz;
  vYcbcrBias = tmpvar_74.xyz;
  vRgbFromDebiasedYcbcr = tmpvar_77;
  vFormat.x = int(tmpvar_74.w);
  vec2 tmpvar_78;
  tmpvar_78 = ((tmpvar_55 - tmpvar_56) / (tmpvar_57 - tmpvar_56));
  if (((vFormat.x == 4) || (vFormat.x == 99))) {
    ivec2 tmpvar_79;
    if (u_mali_workaround_dummy) {
      tmpvar_79 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_79 = textureSize (sColor0, 0);
    };
    vec2 tmpvar_80;
    tmpvar_80 = vec2(tmpvar_79);
    vec4 tmpvar_81;
    tmpvar_81.xy = (seg_uv_rect_p0_5 + vec2(0.5, 0.5));
    tmpvar_81.zw = (seg_uv_rect_p1_6 - vec2(0.5, 0.5));
    vUv_Y = (mix (seg_uv_rect_p0_5, seg_uv_rect_p1_6, tmpvar_78) / tmpvar_80);
    vUvBounds_Y = (tmpvar_81 / tmpvar_80.xyxy);
    ivec2 tmpvar_82;
    if (u_mali_workaround_dummy) {
      tmpvar_82 = ivec2(texture (sColor1, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_82 = textureSize (sColor1, 0);
    };
    vec2 tmpvar_83;
    tmpvar_83 = vec2(tmpvar_82);
    vec4 tmpvar_84;
    tmpvar_84.xy = (tmpvar_72.xy + vec2(0.5, 0.5));
    tmpvar_84.zw = (tmpvar_72.zw - vec2(0.5, 0.5));
    vUv_U = (mix (tmpvar_72.xy, tmpvar_72.zw, tmpvar_78) / tmpvar_83);
    vUvBounds_U = (tmpvar_84 / tmpvar_83.xyxy);
    ivec2 tmpvar_85;
    if (u_mali_workaround_dummy) {
      tmpvar_85 = ivec2(texture (sColor2, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_85 = textureSize (sColor2, 0);
    };
    vec2 tmpvar_86;
    tmpvar_86 = vec2(tmpvar_85);
    vec4 tmpvar_87;
    tmpvar_87.xy = (tmpvar_73.xy + vec2(0.5, 0.5));
    tmpvar_87.zw = (tmpvar_73.zw - vec2(0.5, 0.5));
    vUv_V = (mix (tmpvar_73.xy, tmpvar_73.zw, tmpvar_78) / tmpvar_86);
    vUvBounds_V = (tmpvar_87 / tmpvar_86.xyxy);
  } else {
    if ((((
      (vFormat.x == 0)
     || 
      (vFormat.x == 1)
    ) || (vFormat.x == 2)) || (vFormat.x == 3))) {
      ivec2 tmpvar_88;
      if (u_mali_workaround_dummy) {
        tmpvar_88 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
      } else {
        tmpvar_88 = textureSize (sColor0, 0);
      };
      vec2 tmpvar_89;
      tmpvar_89 = vec2(tmpvar_88);
      vec4 tmpvar_90;
      tmpvar_90.xy = (seg_uv_rect_p0_5 + vec2(0.5, 0.5));
      tmpvar_90.zw = (seg_uv_rect_p1_6 - vec2(0.5, 0.5));
      vUv_Y = (mix (seg_uv_rect_p0_5, seg_uv_rect_p1_6, tmpvar_78) / tmpvar_89);
      vUvBounds_Y = (tmpvar_90 / tmpvar_89.xyxy);
      ivec2 tmpvar_91;
      if (u_mali_workaround_dummy) {
        tmpvar_91 = ivec2(texture (sColor1, vec2(0.0, 0.0)).xx);
      } else {
        tmpvar_91 = textureSize (sColor1, 0);
      };
      vec2 tmpvar_92;
      tmpvar_92 = vec2(tmpvar_91);
      vec4 tmpvar_93;
      tmpvar_93.xy = (tmpvar_72.xy + vec2(0.5, 0.5));
      tmpvar_93.zw = (tmpvar_72.zw - vec2(0.5, 0.5));
      vUv_U = (mix (tmpvar_72.xy, tmpvar_72.zw, tmpvar_78) / tmpvar_92);
      vUvBounds_U = (tmpvar_93 / tmpvar_92.xyxy);
    } else {
      if ((vFormat.x == 5)) {
        ivec2 tmpvar_94;
        if (u_mali_workaround_dummy) {
          tmpvar_94 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
        } else {
          tmpvar_94 = textureSize (sColor0, 0);
        };
        vec2 tmpvar_95;
        tmpvar_95 = vec2(tmpvar_94);
        vec4 tmpvar_96;
        tmpvar_96.xy = (seg_uv_rect_p0_5 + vec2(0.5, 0.5));
        tmpvar_96.zw = (seg_uv_rect_p1_6 - vec2(0.5, 0.5));
        vUv_Y = (mix (seg_uv_rect_p0_5, seg_uv_rect_p1_6, tmpvar_78) / tmpvar_95);
        vUvBounds_Y = (tmpvar_96 / tmpvar_95.xyxy);
      };
    };
  };
}

