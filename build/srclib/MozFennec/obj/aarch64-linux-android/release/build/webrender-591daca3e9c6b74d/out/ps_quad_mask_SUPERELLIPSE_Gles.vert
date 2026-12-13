#version 300 es
// ps_quad_mask
// features: ["SUPERELLIPSE"]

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
flat out highp vec4 vClipShape;
flat out highp vec4 vClipClampedInset;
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
  highp vec2 r_bl_60;
  highp vec2 r_br_61;
  highp vec2 r_tr_62;
  ivec2 tmpvar_63;
  tmpvar_63.x = int((uint(aClipData.y) % 1024u));
  tmpvar_63.y = int((uint(aClipData.y) / 1024u));
  vec4 tmpvar_64;
  vec4 tmpvar_65;
  vec4 tmpvar_66;
  vec4 tmpvar_67;
  vec4 tmpvar_68;
  tmpvar_64 = texelFetch (sGpuBufferF, tmpvar_63, 0);
  tmpvar_65 = texelFetch (sGpuBufferF, (tmpvar_63 + ivec2(1, 0)), 0);
  tmpvar_66 = texelFetch (sGpuBufferF, (tmpvar_63 + ivec2(2, 0)), 0);
  tmpvar_67 = texelFetch (sGpuBufferF, (tmpvar_63 + ivec2(4, 0)), 0);
  tmpvar_68 = texelFetch (sGpuBufferF, (tmpvar_63 + ivec2(5, 0)), 0);
  vec2 tmpvar_69;
  vec2 tmpvar_70;
  tmpvar_69 = tmpvar_64.xy;
  tmpvar_70 = tmpvar_64.zw;
  mat4 transform_m_71;
  int tmpvar_72;
  tmpvar_72 = (aClipData.x & 4194303);
  ivec2 tmpvar_73;
  tmpvar_73.x = int((8u * (
    uint(tmpvar_72)
   % 128u)));
  tmpvar_73.y = int((uint(tmpvar_72) / 128u));
  transform_m_71[0] = texelFetch (sTransformPalette, tmpvar_73, 0);
  transform_m_71[1] = texelFetch (sTransformPalette, (tmpvar_73 + ivec2(1, 0)), 0);
  transform_m_71[2] = texelFetch (sTransformPalette, (tmpvar_73 + ivec2(2, 0)), 0);
  transform_m_71[3] = texelFetch (sTransformPalette, (tmpvar_73 + ivec2(3, 0)), 0);
  vec4 tmpvar_74;
  tmpvar_74.zw = vec2(0.0, 1.0);
  tmpvar_74.xy = tmpvar_48;
  vClipLocalPos = (transform_m_71 * tmpvar_74);
  vec4 tmpvar_75;
  tmpvar_75.xy = tmpvar_69;
  tmpvar_75.zw = tmpvar_70;
  vTransformBounds = tmpvar_75;
  vClipMode.x = texelFetch (sGpuBufferF, (tmpvar_63 + ivec2(3, 0)), 0).x;
  r_tr_62 = tmpvar_65.zw;
  r_br_61 = tmpvar_66.zw;
  r_bl_60 = tmpvar_66.xy;
  highp vec2 tmpvar_76;
  tmpvar_76 = (tmpvar_64.xy + tmpvar_65.xy);
  highp vec2 tmpvar_77;
  tmpvar_77 = tmpvar_65.xy;
  vec4 tmpvar_78;
  if ((tmpvar_67.x == 1.0)) {
    vec4 tmpvar_79;
    tmpvar_79.xy = tmpvar_76;
    tmpvar_79.zw = (1.0/(max ((tmpvar_65.xy * tmpvar_65.xy), 1e-06)));
    tmpvar_78 = tmpvar_79;
  } else {
    if ((tmpvar_67.x < 1.0)) {
      vec2 tmpvar_80;
      if ((tmpvar_65.xy == vec2(0.0, 0.0))) {
        tmpvar_80 = vec2(0.0, 0.0);
      } else {
        tmpvar_80 = (tmpvar_65.xy + tmpvar_68.wx);
      };
      highp vec4 normals_81;
      float tmpvar_82;
      tmpvar_82 = ((0.25 * min (1.0, 
        abs(tmpvar_67.x)
      )) + 0.5);
      vec2 tmpvar_83;
      tmpvar_83.x = (0.5 - (2.0 * tmpvar_82));
      tmpvar_83.y = ((2.0 * tmpvar_82) - 1.5);
      vec2 tmpvar_84;
      tmpvar_84 = max (tmpvar_80, 0.1);
      vec2 tmpvar_85;
      tmpvar_85 = (tmpvar_84.yx * tmpvar_83.yx);
      vec2 tmpvar_86;
      tmpvar_86 = (tmpvar_84.yx * tmpvar_83);
      vec4 tmpvar_87;
      tmpvar_87.xy = (tmpvar_85 * inversesqrt(dot (tmpvar_85, tmpvar_85)));
      tmpvar_87.zw = (tmpvar_86 * inversesqrt(dot (tmpvar_86, tmpvar_86)));
      normals_81 = tmpvar_87;
      if ((tmpvar_67.x < 0.0)) {
        normals_81 = tmpvar_87.zwxy;
      };
      vec4 tmpvar_88;
      tmpvar_88 = (normals_81 * tmpvar_68.xxww);
      vec2 tmpvar_89;
      tmpvar_89.x = tmpvar_88.x;
      tmpvar_89.y = tmpvar_88.w;
      vec4 tmpvar_90;
      tmpvar_90.xy = tmpvar_89;
      tmpvar_90.zw = max (((tmpvar_80 + tmpvar_88.zy) - tmpvar_88.xw), 0.1);
      tmpvar_76 = (tmpvar_76 + -(tmpvar_88.xw));
      tmpvar_77 = tmpvar_90.zw;
    };
    vec4 tmpvar_91;
    tmpvar_91.xy = tmpvar_76;
    tmpvar_91.zw = (1.0/(max (tmpvar_77, 0.001)));
    tmpvar_78 = tmpvar_91;
  };
  vClipCenter_Radius_TL = tmpvar_78;
  vec2 tmpvar_92;
  tmpvar_92.x = (tmpvar_64.z - tmpvar_65.z);
  tmpvar_92.y = (tmpvar_64.y + tmpvar_65.w);
  highp vec2 tmpvar_93;
  tmpvar_93 = tmpvar_92;
  highp vec2 tmpvar_94;
  tmpvar_94 = r_tr_62;
  vec4 tmpvar_95;
  if ((tmpvar_67.y == 1.0)) {
    vec4 tmpvar_96;
    tmpvar_96.xy = tmpvar_92;
    tmpvar_96.zw = (1.0/(max ((tmpvar_65.zw * tmpvar_65.zw), 1e-06)));
    tmpvar_95 = tmpvar_96;
  } else {
    if ((tmpvar_67.y < 1.0)) {
      vec2 tmpvar_97;
      if ((tmpvar_65.zw == vec2(0.0, 0.0))) {
        tmpvar_97 = vec2(0.0, 0.0);
      } else {
        tmpvar_97 = (tmpvar_65.zw + tmpvar_68.yx);
      };
      highp vec4 normals_98;
      float tmpvar_99;
      tmpvar_99 = ((0.25 * min (1.0, 
        abs(tmpvar_67.y)
      )) + 0.5);
      vec2 tmpvar_100;
      tmpvar_100.x = (0.5 - (2.0 * tmpvar_99));
      tmpvar_100.y = ((2.0 * tmpvar_99) - 1.5);
      vec2 tmpvar_101;
      tmpvar_101 = max (tmpvar_97, 0.1);
      vec2 tmpvar_102;
      tmpvar_102 = (tmpvar_101.yx * tmpvar_100.yx);
      vec2 tmpvar_103;
      tmpvar_103 = (tmpvar_101.yx * tmpvar_100);
      vec4 tmpvar_104;
      tmpvar_104.xy = (tmpvar_102 * inversesqrt(dot (tmpvar_102, tmpvar_102)));
      tmpvar_104.zw = (tmpvar_103 * inversesqrt(dot (tmpvar_103, tmpvar_103)));
      normals_98 = tmpvar_104;
      if ((tmpvar_67.y < 0.0)) {
        normals_98 = tmpvar_104.zwxy;
      };
      vec4 tmpvar_105;
      tmpvar_105 = (normals_98 * tmpvar_68.xxyy);
      vec2 tmpvar_106;
      tmpvar_106.x = tmpvar_105.x;
      tmpvar_106.y = tmpvar_105.w;
      vec4 tmpvar_107;
      tmpvar_107.xy = tmpvar_106;
      tmpvar_107.zw = max (((tmpvar_97 + tmpvar_105.zy) - tmpvar_105.xw), 0.1);
      tmpvar_93 = (tmpvar_92 + (tmpvar_105.xw * vec2(1.0, -1.0)));
      tmpvar_94 = tmpvar_107.zw;
    };
    vec4 tmpvar_108;
    tmpvar_108.xy = tmpvar_93;
    tmpvar_108.zw = (1.0/(max (tmpvar_94, 0.001)));
    tmpvar_95 = tmpvar_108;
  };
  vClipCenter_Radius_TR = tmpvar_95;
  highp vec2 tmpvar_109;
  tmpvar_109 = (tmpvar_64.zw - tmpvar_66.zw);
  highp vec2 tmpvar_110;
  tmpvar_110 = r_br_61;
  vec4 tmpvar_111;
  if ((tmpvar_67.z == 1.0)) {
    vec4 tmpvar_112;
    tmpvar_112.xy = tmpvar_109;
    tmpvar_112.zw = (1.0/(max ((tmpvar_66.zw * tmpvar_66.zw), 1e-06)));
    tmpvar_111 = tmpvar_112;
  } else {
    if ((tmpvar_67.z < 1.0)) {
      vec2 tmpvar_113;
      if ((tmpvar_66.zw == vec2(0.0, 0.0))) {
        tmpvar_113 = vec2(0.0, 0.0);
      } else {
        tmpvar_113 = (tmpvar_66.zw + tmpvar_68.yz);
      };
      highp vec4 normals_114;
      float tmpvar_115;
      tmpvar_115 = ((0.25 * min (1.0, 
        abs(tmpvar_67.z)
      )) + 0.5);
      vec2 tmpvar_116;
      tmpvar_116.x = (0.5 - (2.0 * tmpvar_115));
      tmpvar_116.y = ((2.0 * tmpvar_115) - 1.5);
      vec2 tmpvar_117;
      tmpvar_117 = max (tmpvar_113, 0.1);
      vec2 tmpvar_118;
      tmpvar_118 = (tmpvar_117.yx * tmpvar_116.yx);
      vec2 tmpvar_119;
      tmpvar_119 = (tmpvar_117.yx * tmpvar_116);
      vec4 tmpvar_120;
      tmpvar_120.xy = (tmpvar_118 * inversesqrt(dot (tmpvar_118, tmpvar_118)));
      tmpvar_120.zw = (tmpvar_119 * inversesqrt(dot (tmpvar_119, tmpvar_119)));
      normals_114 = tmpvar_120;
      if ((tmpvar_67.z < 0.0)) {
        normals_114 = tmpvar_120.zwxy;
      };
      vec4 tmpvar_121;
      tmpvar_121 = (normals_114 * tmpvar_68.zzyy);
      vec2 tmpvar_122;
      tmpvar_122.x = tmpvar_121.x;
      tmpvar_122.y = tmpvar_121.w;
      vec4 tmpvar_123;
      tmpvar_123.xy = tmpvar_122;
      tmpvar_123.zw = max (((tmpvar_113 + tmpvar_121.zy) - tmpvar_121.xw), 0.1);
      tmpvar_109 = (tmpvar_109 + tmpvar_121.xw);
      tmpvar_110 = tmpvar_123.zw;
    };
    vec4 tmpvar_124;
    tmpvar_124.xy = tmpvar_109;
    tmpvar_124.zw = (1.0/(max (tmpvar_110, 0.001)));
    tmpvar_111 = tmpvar_124;
  };
  vClipCenter_Radius_BR = tmpvar_111;
  vec2 tmpvar_125;
  tmpvar_125.x = (tmpvar_64.x + tmpvar_66.x);
  tmpvar_125.y = (tmpvar_64.w - tmpvar_66.y);
  highp vec2 tmpvar_126;
  tmpvar_126 = tmpvar_125;
  highp vec2 tmpvar_127;
  tmpvar_127 = r_bl_60;
  vec4 tmpvar_128;
  if ((tmpvar_67.w == 1.0)) {
    vec4 tmpvar_129;
    tmpvar_129.xy = tmpvar_125;
    tmpvar_129.zw = (1.0/(max ((tmpvar_66.xy * tmpvar_66.xy), 1e-06)));
    tmpvar_128 = tmpvar_129;
  } else {
    if ((tmpvar_67.w < 1.0)) {
      vec2 tmpvar_130;
      if ((tmpvar_66.xy == vec2(0.0, 0.0))) {
        tmpvar_130 = vec2(0.0, 0.0);
      } else {
        tmpvar_130 = (tmpvar_66.xy + tmpvar_68.wz);
      };
      highp vec4 normals_131;
      float tmpvar_132;
      tmpvar_132 = ((0.25 * min (1.0, 
        abs(tmpvar_67.w)
      )) + 0.5);
      vec2 tmpvar_133;
      tmpvar_133.x = (0.5 - (2.0 * tmpvar_132));
      tmpvar_133.y = ((2.0 * tmpvar_132) - 1.5);
      vec2 tmpvar_134;
      tmpvar_134 = max (tmpvar_130, 0.1);
      vec2 tmpvar_135;
      tmpvar_135 = (tmpvar_134.yx * tmpvar_133.yx);
      vec2 tmpvar_136;
      tmpvar_136 = (tmpvar_134.yx * tmpvar_133);
      vec4 tmpvar_137;
      tmpvar_137.xy = (tmpvar_135 * inversesqrt(dot (tmpvar_135, tmpvar_135)));
      tmpvar_137.zw = (tmpvar_136 * inversesqrt(dot (tmpvar_136, tmpvar_136)));
      normals_131 = tmpvar_137;
      if ((tmpvar_67.w < 0.0)) {
        normals_131 = tmpvar_137.zwxy;
      };
      vec4 tmpvar_138;
      tmpvar_138 = (normals_131 * tmpvar_68.zzww);
      vec2 tmpvar_139;
      tmpvar_139.x = tmpvar_138.x;
      tmpvar_139.y = tmpvar_138.w;
      vec4 tmpvar_140;
      tmpvar_140.xy = tmpvar_139;
      tmpvar_140.zw = max (((tmpvar_130 + tmpvar_138.zy) - tmpvar_138.xw), 0.1);
      tmpvar_126 = (tmpvar_125 + (tmpvar_138.xw * vec2(-1.0, 1.0)));
      tmpvar_127 = tmpvar_140.zw;
    };
    vec4 tmpvar_141;
    tmpvar_141.xy = tmpvar_126;
    tmpvar_141.zw = (1.0/(max (tmpvar_127, 0.001)));
    tmpvar_128 = tmpvar_141;
  };
  vClipCenter_Radius_BL = tmpvar_128;
  vec2 tmpvar_142;
  tmpvar_142 = -(tmpvar_65.yx);
  vec2 tmpvar_143;
  tmpvar_143.x = r_tr_62.y;
  tmpvar_143.y = -(tmpvar_65.z);
  vec2 tmpvar_144;
  tmpvar_144.x = -(tmpvar_66.y);
  tmpvar_144.y = r_bl_60.x;
  vec2 tmpvar_145;
  tmpvar_145.x = tmpvar_69.x;
  tmpvar_145.y = (tmpvar_64.y + tmpvar_65.y);
  vec3 tmpvar_146;
  tmpvar_146.xy = tmpvar_142;
  tmpvar_146.z = dot (tmpvar_142, tmpvar_145);
  vec2 tmpvar_147;
  tmpvar_147.x = (tmpvar_64.z - tmpvar_65.z);
  tmpvar_147.y = tmpvar_69.y;
  vec3 tmpvar_148;
  tmpvar_148.xy = tmpvar_143;
  tmpvar_148.z = dot (tmpvar_143, tmpvar_147);
  vec2 tmpvar_149;
  tmpvar_149.x = tmpvar_70.x;
  tmpvar_149.y = (tmpvar_64.w - tmpvar_66.w);
  vec3 tmpvar_150;
  tmpvar_150.xy = r_br_61.yx;
  tmpvar_150.z = dot (tmpvar_66.wz, tmpvar_149);
  vec2 tmpvar_151;
  tmpvar_151.x = (tmpvar_64.x + tmpvar_66.x);
  tmpvar_151.y = tmpvar_70.y;
  vec3 tmpvar_152;
  tmpvar_152.xy = tmpvar_144;
  tmpvar_152.z = dot (tmpvar_144, tmpvar_151);
  vec4 tmpvar_153;
  tmpvar_153.xyz = tmpvar_146;
  tmpvar_153.w = tmpvar_148.x;
  vClipPlane_A = tmpvar_153;
  vec4 tmpvar_154;
  tmpvar_154.x = tmpvar_148.y;
  tmpvar_154.y = tmpvar_148.z;
  tmpvar_154.z = tmpvar_150.x;
  tmpvar_154.w = tmpvar_150.y;
  vClipPlane_B = tmpvar_154;
  vec4 tmpvar_155;
  tmpvar_155.x = tmpvar_150.z;
  tmpvar_155.y = tmpvar_152.x;
  tmpvar_155.z = tmpvar_152.y;
  tmpvar_155.w = tmpvar_152.z;
  vClipPlane_C = tmpvar_155;
  vClipShape = tmpvar_67;
  vClipClampedInset = min (tmpvar_68, 0.0);
}

