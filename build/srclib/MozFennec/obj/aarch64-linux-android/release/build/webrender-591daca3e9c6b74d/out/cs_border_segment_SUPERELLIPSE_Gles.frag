#version 300 es
// cs_border_segment
// features: ["SUPERELLIPSE"]

precision highp float;
out highp vec4 oFragColor;
uniform highp sampler2D sGpuBufferF;
flat in mediump vec4 vColor00;
flat in mediump vec4 vColor01;
flat in mediump vec4 vColor10;
flat in mediump vec4 vColor11;
flat in highp vec4 vColorLine;
flat in highp vec3 vSegment_ClipMode_DataAddress;
flat in mediump vec4 vStyleEdgeAxis;
flat in highp vec4 vClipCenter_Sign;
flat in highp vec4 vClipRadii;
flat in highp vec4 vClipOffsets;
flat in highp vec4 vEdgeReference;
flat in highp vec4 vPartialWidths;
flat in mediump vec4 vClipParams1;
flat in mediump vec4 vClipParams2;
in highp vec2 vPos;
void main ()
{
  highp float d_1;
  highp vec2 clip_relative_pos_2;
  highp float mix_factor_3;
  mediump int segment_4;
  highp vec4 color1_5;
  highp vec4 color0_6;
  vec2 tmpvar_7;
  tmpvar_7 = (abs(dFdx(vPos)) + abs(dFdy(vPos)));
  float tmpvar_8;
  tmpvar_8 = inversesqrt((0.5 * dot (tmpvar_7, tmpvar_7)));
  segment_4 = int(vSegment_ClipMode_DataAddress.x);
  int tmpvar_9;
  tmpvar_9 = int(vSegment_ClipMode_DataAddress.y);
  int tmpvar_10;
  tmpvar_10 = int(vSegment_ClipMode_DataAddress.z);
  ivec2 tmpvar_11;
  tmpvar_11 = ivec2(vStyleEdgeAxis.xy);
  ivec2 tmpvar_12;
  tmpvar_12.x = int(vStyleEdgeAxis.z);
  tmpvar_12.y = int(vStyleEdgeAxis.w);
  ivec2 tmpvar_13;
  tmpvar_13.x = int((uint(tmpvar_10) % 1024u));
  tmpvar_13.y = int((uint(tmpvar_10) / 1024u));
  vec4 tmpvar_14;
  vec4 tmpvar_15;
  tmpvar_14 = texelFetch (sGpuBufferF, (tmpvar_13 + ivec2(3, 0)), 0);
  tmpvar_15 = texelFetch (sGpuBufferF, (tmpvar_13 + ivec2(4, 0)), 0);
  mix_factor_3 = 0.0;
  if ((tmpvar_12.x != tmpvar_12.y)) {
    mix_factor_3 = min (max ((0.5 - 
      (-(dot ((vColorLine.zw * 
        inversesqrt(dot (vColorLine.zw, vColorLine.zw))
      ), (vColorLine.xy - vPos))) * tmpvar_8)
    ), 0.0), 1.0);
  };
  vec2 tmpvar_16;
  tmpvar_16 = (vPos - vClipCenter_Sign.xy);
  clip_relative_pos_2 = tmpvar_16;
  bool tmpvar_17;
  tmpvar_17 = (lessThan ((vClipCenter_Sign.zw * tmpvar_16), vec2(0.0, 0.0)) == bvec2(1, 1));
  d_1 = -1.0;
  bool tmpvar_18;
  bool tmpvar_19;
  tmpvar_19 = bool(0);
  tmpvar_18 = (3 == tmpvar_9);
  if (tmpvar_18) {
    if ((vClipParams1.w != 0.0)) {
      vec2 tmpvar_20;
      tmpvar_20 = abs((vPos - vClipParams1.xy));
      float tmpvar_21;
      tmpvar_21 = max (tmpvar_20.x, tmpvar_20.y);
      float tmpvar_22;
      if ((tmpvar_21 < vClipParams1.z)) {
        tmpvar_22 = -1.0;
      } else {
        tmpvar_22 = 1.0;
      };
      d_1 = tmpvar_22;
    } else {
      vec2 tmpvar_23;
      tmpvar_23 = (vClipParams1.xy - vPos);
      d_1 = (sqrt(dot (tmpvar_23, tmpvar_23)) - vClipParams1.z);
    };
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = (tmpvar_18 || (2 == tmpvar_9));
  tmpvar_18 = (tmpvar_18 && !(tmpvar_19));
  if (tmpvar_18) {
    bool tmpvar_24;
    tmpvar_24 = (vClipParams1.x == 0.0);
    float tmpvar_25;
    if (tmpvar_24) {
      tmpvar_25 = vClipParams1.y;
    } else {
      tmpvar_25 = vClipParams1.x;
    };
    float tmpvar_26;
    if (tmpvar_24) {
      tmpvar_26 = vPos.y;
    } else {
      tmpvar_26 = vPos.x;
    };
    bool tmpvar_27;
    tmpvar_27 = ((tmpvar_26 < tmpvar_25) || ((3.0 * tmpvar_25) < tmpvar_26));
    if (!(tmpvar_27)) {
      d_1 = 1.0;
    };
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = (tmpvar_18 || (1 == tmpvar_9));
  tmpvar_18 = (tmpvar_18 && !(tmpvar_19));
  if (tmpvar_18) {
    d_1 = max (dot ((vClipParams1.zw * 
      inversesqrt(dot (vClipParams1.zw, vClipParams1.zw))
    ), (vClipParams1.xy - vPos)), -(dot (
      (vClipParams2.zw * inversesqrt(dot (vClipParams2.zw, vClipParams2.zw)))
    , 
      (vClipParams2.xy - vPos)
    )));
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = !(tmpvar_19);
  if (tmpvar_18) {
    tmpvar_19 = bool(1);
  };
  if (tmpvar_17) {
    highp float d_radii_b_28;
    highp float d_radii_a_29;
    if ((tmpvar_15.x == 1.0)) {
      highp float tmpvar_30;
      tmpvar_30 = float((lessThan (vec2(0.0, 0.0), vClipRadii.xy) == bvec2(1, 1)));
      vec2 tmpvar_31;
      tmpvar_31 = (tmpvar_16 * (1.0/(max (
        (vClipRadii.xy * vClipRadii.xy)
      , 1e-06))));
      vec2 tmpvar_32;
      tmpvar_32 = ((1.0 + tmpvar_30) * tmpvar_31);
      d_radii_a_29 = ((dot (tmpvar_16, tmpvar_31) - tmpvar_30) * inversesqrt(dot (tmpvar_32, tmpvar_32)));
      highp float tmpvar_33;
      tmpvar_33 = float((lessThan (vec2(0.0, 0.0), vClipRadii.zw) == bvec2(1, 1)));
      vec2 tmpvar_34;
      tmpvar_34 = (tmpvar_16 * (1.0/(max (
        (vClipRadii.zw * vClipRadii.zw)
      , 1e-06))));
      vec2 tmpvar_35;
      tmpvar_35 = ((1.0 + tmpvar_33) * tmpvar_34);
      d_radii_b_28 = ((dot (tmpvar_16, tmpvar_34) - tmpvar_33) * inversesqrt(dot (tmpvar_35, tmpvar_35)));
    } else {
      clip_relative_pos_2 = (abs(tmpvar_16) - tmpvar_15.yz);
      highp vec2 tmpvar_36;
      tmpvar_36 = (clip_relative_pos_2 - vClipOffsets.xy);
      float tmpvar_37;
      if ((lessThan (vClipRadii.xy, vec2(1.0, 1.0)) != bvec2(0, 0))) {
        tmpvar_37 = -1.0;
      } else {
        highp vec2 tmpvar_38;
        tmpvar_38 = tmpvar_36;
        highp vec2 tmpvar_39;
        tmpvar_39 = (1.0/(max (vClipRadii.xy, 0.001)));
        float tmpvar_40;
        if ((10.0 < tmpvar_15.x)) {
          vec2 tmpvar_41;
          tmpvar_41 = (1.0/(tmpvar_39));
          tmpvar_40 = max ((tmpvar_36.x - tmpvar_41.x), (tmpvar_36.y - tmpvar_41.y));
        } else {
          if ((tmpvar_15.x < -10.0)) {
            tmpvar_40 = min (tmpvar_36.x, tmpvar_36.y);
          } else {
            if ((tmpvar_15.x == 0.0)) {
              tmpvar_40 = ((dot (tmpvar_36, tmpvar_39) - 1.0) * inversesqrt(dot (tmpvar_39, tmpvar_39)));
            } else {
              if ((tmpvar_15.x < 0.0)) {
                tmpvar_38 = ((1.0/(tmpvar_39)) - tmpvar_36);
              };
              float tmpvar_42;
              tmpvar_42 = exp2(abs(tmpvar_15.x));
              vec2 tmpvar_43;
              tmpvar_43 = (tmpvar_38 * tmpvar_39);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_43) != bvec2(0, 0))) {
                vec2 tmpvar_44;
                tmpvar_44 = (1.0/(tmpvar_39));
                float tmpvar_45;
                tmpvar_45 = ((0.25 * min (1.0, 
                  abs(tmpvar_15.x)
                )) + 0.5);
                vec2 tmpvar_46;
                tmpvar_46.x = (0.5 - (2.0 * tmpvar_45));
                tmpvar_46.y = ((2.0 * tmpvar_45) - 1.5);
                vec2 tmpvar_47;
                tmpvar_47 = max (tmpvar_44, 0.1);
                vec2 tmpvar_48;
                vec2 tmpvar_49;
                tmpvar_49 = (tmpvar_47.yx * tmpvar_46.yx);
                tmpvar_48 = (tmpvar_49 * inversesqrt(dot (tmpvar_49, tmpvar_49)));
                vec2 tmpvar_50;
                vec2 tmpvar_51;
                tmpvar_51 = (tmpvar_47.yx * tmpvar_46);
                tmpvar_50 = (tmpvar_51 * inversesqrt(dot (tmpvar_51, tmpvar_51)));
                float tmpvar_52;
                tmpvar_52 = (dot (tmpvar_38, tmpvar_48) - (tmpvar_48.y * tmpvar_44.y));
                float tmpvar_53;
                tmpvar_53 = (dot (tmpvar_38, tmpvar_50) - (tmpvar_50.x * tmpvar_44.x));
                if ((tmpvar_15.x >= 0.0)) {
                  tmpvar_40 = max (-(tmpvar_52), -(tmpvar_53));
                } else {
                  tmpvar_40 = min (tmpvar_52, tmpvar_53);
                };
              } else {
                vec2 tmpvar_54;
                tmpvar_54 = min (max (pow (tmpvar_43, vec2(tmpvar_42)), 0.0), 1000.0);
                vec2 tmpvar_55;
                tmpvar_55 = max (((tmpvar_42 * 
                  min (max (pow (tmpvar_43, vec2((tmpvar_42 - 1.0))), 0.0), 100.0)
                ) * tmpvar_39), tmpvar_39);
                tmpvar_40 = ((sign(tmpvar_15.x) * (
                  (tmpvar_54.x + tmpvar_54.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_55, tmpvar_55)));
              };
            };
          };
        };
        tmpvar_37 = tmpvar_40;
      };
      d_radii_a_29 = tmpvar_37;
      highp vec2 tmpvar_56;
      tmpvar_56 = (clip_relative_pos_2 - vClipOffsets.zw);
      float tmpvar_57;
      if ((lessThan (vClipRadii.zw, vec2(1.0, 1.0)) != bvec2(0, 0))) {
        tmpvar_57 = -1.0;
      } else {
        highp vec2 tmpvar_58;
        tmpvar_58 = tmpvar_56;
        highp vec2 tmpvar_59;
        tmpvar_59 = (1.0/(max (vClipRadii.zw, 0.001)));
        float tmpvar_60;
        if ((10.0 < tmpvar_15.x)) {
          vec2 tmpvar_61;
          tmpvar_61 = (1.0/(tmpvar_59));
          tmpvar_60 = max ((tmpvar_56.x - tmpvar_61.x), (tmpvar_56.y - tmpvar_61.y));
        } else {
          if ((tmpvar_15.x < -10.0)) {
            tmpvar_60 = min (tmpvar_56.x, tmpvar_56.y);
          } else {
            if ((tmpvar_15.x == 0.0)) {
              tmpvar_60 = ((dot (tmpvar_56, tmpvar_59) - 1.0) * inversesqrt(dot (tmpvar_59, tmpvar_59)));
            } else {
              if ((tmpvar_15.x < 0.0)) {
                tmpvar_58 = ((1.0/(tmpvar_59)) - tmpvar_56);
              };
              float tmpvar_62;
              tmpvar_62 = exp2(abs(tmpvar_15.x));
              vec2 tmpvar_63;
              tmpvar_63 = (tmpvar_58 * tmpvar_59);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_63) != bvec2(0, 0))) {
                vec2 tmpvar_64;
                tmpvar_64 = (1.0/(tmpvar_59));
                float tmpvar_65;
                tmpvar_65 = ((0.25 * min (1.0, 
                  abs(tmpvar_15.x)
                )) + 0.5);
                vec2 tmpvar_66;
                tmpvar_66.x = (0.5 - (2.0 * tmpvar_65));
                tmpvar_66.y = ((2.0 * tmpvar_65) - 1.5);
                vec2 tmpvar_67;
                tmpvar_67 = max (tmpvar_64, 0.1);
                vec2 tmpvar_68;
                vec2 tmpvar_69;
                tmpvar_69 = (tmpvar_67.yx * tmpvar_66.yx);
                tmpvar_68 = (tmpvar_69 * inversesqrt(dot (tmpvar_69, tmpvar_69)));
                vec2 tmpvar_70;
                vec2 tmpvar_71;
                tmpvar_71 = (tmpvar_67.yx * tmpvar_66);
                tmpvar_70 = (tmpvar_71 * inversesqrt(dot (tmpvar_71, tmpvar_71)));
                float tmpvar_72;
                tmpvar_72 = (dot (tmpvar_58, tmpvar_68) - (tmpvar_68.y * tmpvar_64.y));
                float tmpvar_73;
                tmpvar_73 = (dot (tmpvar_58, tmpvar_70) - (tmpvar_70.x * tmpvar_64.x));
                if ((tmpvar_15.x >= 0.0)) {
                  tmpvar_60 = max (-(tmpvar_72), -(tmpvar_73));
                } else {
                  tmpvar_60 = min (tmpvar_72, tmpvar_73);
                };
              } else {
                vec2 tmpvar_74;
                tmpvar_74 = min (max (pow (tmpvar_63, vec2(tmpvar_62)), 0.0), 1000.0);
                vec2 tmpvar_75;
                tmpvar_75 = max (((tmpvar_62 * 
                  min (max (pow (tmpvar_63, vec2((tmpvar_62 - 1.0))), 0.0), 100.0)
                ) * tmpvar_59), tmpvar_59);
                tmpvar_60 = ((sign(tmpvar_15.x) * (
                  (tmpvar_74.x + tmpvar_74.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_75, tmpvar_75)));
              };
            };
          };
        };
        tmpvar_57 = tmpvar_60;
      };
      vec2 tmpvar_76;
      tmpvar_76 = ((tmpvar_14.zw - tmpvar_14.xy) - clip_relative_pos_2);
      d_radii_b_28 = max (tmpvar_57, -(min (tmpvar_76.x, tmpvar_76.y)));
    };
    d_1 = max (d_1, max (d_radii_a_29, -(d_radii_b_28)));
    highp vec4 tmpvar_77;
    tmpvar_77 = vColor00;
    bool tmpvar_78;
    bool tmpvar_79;
    tmpvar_79 = bool(0);
    tmpvar_78 = (2 == tmpvar_11.x);
    if (tmpvar_78) {
      highp float d_radii_b_80;
      highp float d_radii_a_81;
      if ((tmpvar_15.x == 1.0)) {
        highp vec2 tmpvar_82;
        tmpvar_82 = (vClipRadii.xy - vPartialWidths.xy);
        highp float tmpvar_83;
        tmpvar_83 = float((lessThan (vec2(0.0, 0.0), tmpvar_82) == bvec2(1, 1)));
        vec2 tmpvar_84;
        tmpvar_84 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_82 * tmpvar_82)
        , 1e-06))));
        vec2 tmpvar_85;
        tmpvar_85 = ((1.0 + tmpvar_83) * tmpvar_84);
        d_radii_a_81 = ((dot (clip_relative_pos_2, tmpvar_84) - tmpvar_83) * inversesqrt(dot (tmpvar_85, tmpvar_85)));
        highp vec2 tmpvar_86;
        tmpvar_86 = (vClipRadii.xy - (2.0 * vPartialWidths.xy));
        highp float tmpvar_87;
        tmpvar_87 = float((lessThan (vec2(0.0, 0.0), tmpvar_86) == bvec2(1, 1)));
        vec2 tmpvar_88;
        tmpvar_88 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_86 * tmpvar_86)
        , 1e-06))));
        vec2 tmpvar_89;
        tmpvar_89 = ((1.0 + tmpvar_87) * tmpvar_88);
        d_radii_b_80 = ((dot (clip_relative_pos_2, tmpvar_88) - tmpvar_87) * inversesqrt(dot (tmpvar_89, tmpvar_89)));
      } else {
        highp vec2 tmpvar_90;
        tmpvar_90 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.3333333));
        highp vec2 tmpvar_91;
        tmpvar_91 = mix (vClipRadii.xy, vClipRadii.zw, 0.3333333);
        float tmpvar_92;
        if ((lessThan (tmpvar_91, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_92 = -1.0;
        } else {
          highp vec2 tmpvar_93;
          tmpvar_93 = tmpvar_90;
          highp vec2 tmpvar_94;
          tmpvar_94 = (1.0/(max (tmpvar_91, 0.001)));
          float tmpvar_95;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_96;
            tmpvar_96 = (1.0/(tmpvar_94));
            tmpvar_95 = max ((tmpvar_90.x - tmpvar_96.x), (tmpvar_90.y - tmpvar_96.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_95 = min (tmpvar_90.x, tmpvar_90.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_95 = ((dot (tmpvar_90, tmpvar_94) - 1.0) * inversesqrt(dot (tmpvar_94, tmpvar_94)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_93 = ((1.0/(tmpvar_94)) - tmpvar_90);
                };
                float tmpvar_97;
                tmpvar_97 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_98;
                tmpvar_98 = (tmpvar_93 * tmpvar_94);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_98) != bvec2(0, 0))) {
                  vec2 tmpvar_99;
                  tmpvar_99 = (1.0/(tmpvar_94));
                  float tmpvar_100;
                  tmpvar_100 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_101;
                  tmpvar_101.x = (0.5 - (2.0 * tmpvar_100));
                  tmpvar_101.y = ((2.0 * tmpvar_100) - 1.5);
                  vec2 tmpvar_102;
                  tmpvar_102 = max (tmpvar_99, 0.1);
                  vec2 tmpvar_103;
                  vec2 tmpvar_104;
                  tmpvar_104 = (tmpvar_102.yx * tmpvar_101.yx);
                  tmpvar_103 = (tmpvar_104 * inversesqrt(dot (tmpvar_104, tmpvar_104)));
                  vec2 tmpvar_105;
                  vec2 tmpvar_106;
                  tmpvar_106 = (tmpvar_102.yx * tmpvar_101);
                  tmpvar_105 = (tmpvar_106 * inversesqrt(dot (tmpvar_106, tmpvar_106)));
                  float tmpvar_107;
                  tmpvar_107 = (dot (tmpvar_93, tmpvar_103) - (tmpvar_103.y * tmpvar_99.y));
                  float tmpvar_108;
                  tmpvar_108 = (dot (tmpvar_93, tmpvar_105) - (tmpvar_105.x * tmpvar_99.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_95 = max (-(tmpvar_107), -(tmpvar_108));
                  } else {
                    tmpvar_95 = min (tmpvar_107, tmpvar_108);
                  };
                } else {
                  vec2 tmpvar_109;
                  tmpvar_109 = min (max (pow (tmpvar_98, vec2(tmpvar_97)), 0.0), 1000.0);
                  vec2 tmpvar_110;
                  tmpvar_110 = max (((tmpvar_97 * 
                    min (max (pow (tmpvar_98, vec2((tmpvar_97 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_94), tmpvar_94);
                  tmpvar_95 = ((sign(tmpvar_15.x) * (
                    (tmpvar_109.x + tmpvar_109.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_110, tmpvar_110)));
                };
              };
            };
          };
          tmpvar_92 = tmpvar_95;
        };
        d_radii_a_81 = tmpvar_92;
        highp vec2 tmpvar_111;
        tmpvar_111 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.6666667));
        highp vec2 tmpvar_112;
        tmpvar_112 = mix (vClipRadii.xy, vClipRadii.zw, 0.6666667);
        float tmpvar_113;
        if ((lessThan (tmpvar_112, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_113 = -1.0;
        } else {
          highp vec2 tmpvar_114;
          tmpvar_114 = tmpvar_111;
          highp vec2 tmpvar_115;
          tmpvar_115 = (1.0/(max (tmpvar_112, 0.001)));
          float tmpvar_116;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_117;
            tmpvar_117 = (1.0/(tmpvar_115));
            tmpvar_116 = max ((tmpvar_111.x - tmpvar_117.x), (tmpvar_111.y - tmpvar_117.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_116 = min (tmpvar_111.x, tmpvar_111.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_116 = ((dot (tmpvar_111, tmpvar_115) - 1.0) * inversesqrt(dot (tmpvar_115, tmpvar_115)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_114 = ((1.0/(tmpvar_115)) - tmpvar_111);
                };
                float tmpvar_118;
                tmpvar_118 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_119;
                tmpvar_119 = (tmpvar_114 * tmpvar_115);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_119) != bvec2(0, 0))) {
                  vec2 tmpvar_120;
                  tmpvar_120 = (1.0/(tmpvar_115));
                  float tmpvar_121;
                  tmpvar_121 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_122;
                  tmpvar_122.x = (0.5 - (2.0 * tmpvar_121));
                  tmpvar_122.y = ((2.0 * tmpvar_121) - 1.5);
                  vec2 tmpvar_123;
                  tmpvar_123 = max (tmpvar_120, 0.1);
                  vec2 tmpvar_124;
                  vec2 tmpvar_125;
                  tmpvar_125 = (tmpvar_123.yx * tmpvar_122.yx);
                  tmpvar_124 = (tmpvar_125 * inversesqrt(dot (tmpvar_125, tmpvar_125)));
                  vec2 tmpvar_126;
                  vec2 tmpvar_127;
                  tmpvar_127 = (tmpvar_123.yx * tmpvar_122);
                  tmpvar_126 = (tmpvar_127 * inversesqrt(dot (tmpvar_127, tmpvar_127)));
                  float tmpvar_128;
                  tmpvar_128 = (dot (tmpvar_114, tmpvar_124) - (tmpvar_124.y * tmpvar_120.y));
                  float tmpvar_129;
                  tmpvar_129 = (dot (tmpvar_114, tmpvar_126) - (tmpvar_126.x * tmpvar_120.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_116 = max (-(tmpvar_128), -(tmpvar_129));
                  } else {
                    tmpvar_116 = min (tmpvar_128, tmpvar_129);
                  };
                } else {
                  vec2 tmpvar_130;
                  tmpvar_130 = min (max (pow (tmpvar_119, vec2(tmpvar_118)), 0.0), 1000.0);
                  vec2 tmpvar_131;
                  tmpvar_131 = max (((tmpvar_118 * 
                    min (max (pow (tmpvar_119, vec2((tmpvar_118 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_115), tmpvar_115);
                  tmpvar_116 = ((sign(tmpvar_15.x) * (
                    (tmpvar_130.x + tmpvar_130.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_131, tmpvar_131)));
                };
              };
            };
          };
          tmpvar_113 = tmpvar_116;
        };
        vec2 tmpvar_132;
        tmpvar_132 = ((tmpvar_14.zw - vPartialWidths.xy) - clip_relative_pos_2);
        d_radii_a_81 = max (tmpvar_92, -(min (tmpvar_132.x, tmpvar_132.y)));
        vec2 tmpvar_133;
        tmpvar_133 = ((tmpvar_14.zw - (2.0 * vPartialWidths.xy)) - clip_relative_pos_2);
        d_radii_b_80 = max (tmpvar_113, -(min (tmpvar_133.x, tmpvar_133.y)));
      };
      tmpvar_77 = (vColor00 * min (max (
        (0.5 - (min (-(d_radii_a_81), d_radii_b_80) * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_79 = bool(1);
    };
    tmpvar_78 = (tmpvar_78 || (6 == tmpvar_11.x));
    tmpvar_78 = (tmpvar_78 || (7 == tmpvar_11.x));
    tmpvar_78 = (tmpvar_78 && !(tmpvar_79));
    if (tmpvar_78) {
      highp float swizzled_factor_134;
      highp float d_135;
      if ((tmpvar_15.x == 1.0)) {
        highp vec2 tmpvar_136;
        tmpvar_136 = (vClipRadii.xy - vPartialWidths.zw);
        highp float tmpvar_137;
        tmpvar_137 = float((lessThan (vec2(0.0, 0.0), tmpvar_136) == bvec2(1, 1)));
        vec2 tmpvar_138;
        tmpvar_138 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_136 * tmpvar_136)
        , 1e-06))));
        vec2 tmpvar_139;
        tmpvar_139 = ((1.0 + tmpvar_137) * tmpvar_138);
        d_135 = ((dot (clip_relative_pos_2, tmpvar_138) - tmpvar_137) * inversesqrt(dot (tmpvar_139, tmpvar_139)));
      } else {
        highp vec2 tmpvar_140;
        tmpvar_140 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.5));
        highp vec2 tmpvar_141;
        tmpvar_141 = mix (vClipRadii.xy, vClipRadii.zw, 0.5);
        float tmpvar_142;
        if ((lessThan (tmpvar_141, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_142 = -1.0;
        } else {
          highp vec2 tmpvar_143;
          tmpvar_143 = tmpvar_140;
          highp vec2 tmpvar_144;
          tmpvar_144 = (1.0/(max (tmpvar_141, 0.001)));
          float tmpvar_145;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_146;
            tmpvar_146 = (1.0/(tmpvar_144));
            tmpvar_145 = max ((tmpvar_140.x - tmpvar_146.x), (tmpvar_140.y - tmpvar_146.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_145 = min (tmpvar_140.x, tmpvar_140.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_145 = ((dot (tmpvar_140, tmpvar_144) - 1.0) * inversesqrt(dot (tmpvar_144, tmpvar_144)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_143 = ((1.0/(tmpvar_144)) - tmpvar_140);
                };
                float tmpvar_147;
                tmpvar_147 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_148;
                tmpvar_148 = (tmpvar_143 * tmpvar_144);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_148) != bvec2(0, 0))) {
                  vec2 tmpvar_149;
                  tmpvar_149 = (1.0/(tmpvar_144));
                  float tmpvar_150;
                  tmpvar_150 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_151;
                  tmpvar_151.x = (0.5 - (2.0 * tmpvar_150));
                  tmpvar_151.y = ((2.0 * tmpvar_150) - 1.5);
                  vec2 tmpvar_152;
                  tmpvar_152 = max (tmpvar_149, 0.1);
                  vec2 tmpvar_153;
                  vec2 tmpvar_154;
                  tmpvar_154 = (tmpvar_152.yx * tmpvar_151.yx);
                  tmpvar_153 = (tmpvar_154 * inversesqrt(dot (tmpvar_154, tmpvar_154)));
                  vec2 tmpvar_155;
                  vec2 tmpvar_156;
                  tmpvar_156 = (tmpvar_152.yx * tmpvar_151);
                  tmpvar_155 = (tmpvar_156 * inversesqrt(dot (tmpvar_156, tmpvar_156)));
                  float tmpvar_157;
                  tmpvar_157 = (dot (tmpvar_143, tmpvar_153) - (tmpvar_153.y * tmpvar_149.y));
                  float tmpvar_158;
                  tmpvar_158 = (dot (tmpvar_143, tmpvar_155) - (tmpvar_155.x * tmpvar_149.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_145 = max (-(tmpvar_157), -(tmpvar_158));
                  } else {
                    tmpvar_145 = min (tmpvar_157, tmpvar_158);
                  };
                } else {
                  vec2 tmpvar_159;
                  tmpvar_159 = min (max (pow (tmpvar_148, vec2(tmpvar_147)), 0.0), 1000.0);
                  vec2 tmpvar_160;
                  tmpvar_160 = max (((tmpvar_147 * 
                    min (max (pow (tmpvar_148, vec2((tmpvar_147 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_144), tmpvar_144);
                  tmpvar_145 = ((sign(tmpvar_15.x) * (
                    (tmpvar_159.x + tmpvar_159.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_160, tmpvar_160)));
                };
              };
            };
          };
          tmpvar_142 = tmpvar_145;
        };
        vec2 tmpvar_161;
        tmpvar_161 = ((tmpvar_14.zw - vPartialWidths.zw) - clip_relative_pos_2);
        d_135 = max (tmpvar_142, -(min (tmpvar_161.x, tmpvar_161.y)));
      };
      float tmpvar_162;
      tmpvar_162 = min (max ((0.5 - 
        (d_135 * tmpvar_8)
      ), 0.0), 1.0);
      bool tmpvar_163;
      bool tmpvar_164;
      tmpvar_164 = bool(0);
      tmpvar_163 = (0 == segment_4);
      if (tmpvar_163) {
        swizzled_factor_134 = 0.0;
        tmpvar_164 = bool(1);
      };
      tmpvar_163 = (tmpvar_163 || (1 == segment_4));
      tmpvar_163 = (tmpvar_163 && !(tmpvar_164));
      if (tmpvar_163) {
        swizzled_factor_134 = mix_factor_3;
        tmpvar_164 = bool(1);
      };
      tmpvar_163 = (tmpvar_163 || (2 == segment_4));
      tmpvar_163 = (tmpvar_163 && !(tmpvar_164));
      if (tmpvar_163) {
        swizzled_factor_134 = 1.0;
        tmpvar_164 = bool(1);
      };
      tmpvar_163 = (tmpvar_163 || (3 == segment_4));
      tmpvar_163 = (tmpvar_163 && !(tmpvar_164));
      if (tmpvar_163) {
        swizzled_factor_134 = (1.0 - mix_factor_3);
        tmpvar_164 = bool(1);
      };
      tmpvar_163 = !(tmpvar_164);
      if (tmpvar_163) {
        swizzled_factor_134 = 0.0;
        tmpvar_164 = bool(1);
      };
      tmpvar_77 = mix (mix (vColor01, tmpvar_77, swizzled_factor_134), mix (tmpvar_77, vColor01, swizzled_factor_134), tmpvar_162);
      tmpvar_79 = bool(1);
    };
    tmpvar_78 = !(tmpvar_79);
    if (tmpvar_78) {
      tmpvar_79 = bool(1);
    };
    color0_6 = tmpvar_77;
    highp vec4 tmpvar_165;
    tmpvar_165 = vColor10;
    bool tmpvar_166;
    bool tmpvar_167;
    tmpvar_167 = bool(0);
    tmpvar_166 = (2 == tmpvar_11.y);
    if (tmpvar_166) {
      highp float d_radii_b_168;
      highp float d_radii_a_169;
      if ((tmpvar_15.x == 1.0)) {
        highp vec2 tmpvar_170;
        tmpvar_170 = (vClipRadii.xy - vPartialWidths.xy);
        highp float tmpvar_171;
        tmpvar_171 = float((lessThan (vec2(0.0, 0.0), tmpvar_170) == bvec2(1, 1)));
        vec2 tmpvar_172;
        tmpvar_172 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_170 * tmpvar_170)
        , 1e-06))));
        vec2 tmpvar_173;
        tmpvar_173 = ((1.0 + tmpvar_171) * tmpvar_172);
        d_radii_a_169 = ((dot (clip_relative_pos_2, tmpvar_172) - tmpvar_171) * inversesqrt(dot (tmpvar_173, tmpvar_173)));
        highp vec2 tmpvar_174;
        tmpvar_174 = (vClipRadii.xy - (2.0 * vPartialWidths.xy));
        highp float tmpvar_175;
        tmpvar_175 = float((lessThan (vec2(0.0, 0.0), tmpvar_174) == bvec2(1, 1)));
        vec2 tmpvar_176;
        tmpvar_176 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_174 * tmpvar_174)
        , 1e-06))));
        vec2 tmpvar_177;
        tmpvar_177 = ((1.0 + tmpvar_175) * tmpvar_176);
        d_radii_b_168 = ((dot (clip_relative_pos_2, tmpvar_176) - tmpvar_175) * inversesqrt(dot (tmpvar_177, tmpvar_177)));
      } else {
        highp vec2 tmpvar_178;
        tmpvar_178 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.3333333));
        highp vec2 tmpvar_179;
        tmpvar_179 = mix (vClipRadii.xy, vClipRadii.zw, 0.3333333);
        float tmpvar_180;
        if ((lessThan (tmpvar_179, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_180 = -1.0;
        } else {
          highp vec2 tmpvar_181;
          tmpvar_181 = tmpvar_178;
          highp vec2 tmpvar_182;
          tmpvar_182 = (1.0/(max (tmpvar_179, 0.001)));
          float tmpvar_183;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_184;
            tmpvar_184 = (1.0/(tmpvar_182));
            tmpvar_183 = max ((tmpvar_178.x - tmpvar_184.x), (tmpvar_178.y - tmpvar_184.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_183 = min (tmpvar_178.x, tmpvar_178.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_183 = ((dot (tmpvar_178, tmpvar_182) - 1.0) * inversesqrt(dot (tmpvar_182, tmpvar_182)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_181 = ((1.0/(tmpvar_182)) - tmpvar_178);
                };
                float tmpvar_185;
                tmpvar_185 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_186;
                tmpvar_186 = (tmpvar_181 * tmpvar_182);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_186) != bvec2(0, 0))) {
                  vec2 tmpvar_187;
                  tmpvar_187 = (1.0/(tmpvar_182));
                  float tmpvar_188;
                  tmpvar_188 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_189;
                  tmpvar_189.x = (0.5 - (2.0 * tmpvar_188));
                  tmpvar_189.y = ((2.0 * tmpvar_188) - 1.5);
                  vec2 tmpvar_190;
                  tmpvar_190 = max (tmpvar_187, 0.1);
                  vec2 tmpvar_191;
                  vec2 tmpvar_192;
                  tmpvar_192 = (tmpvar_190.yx * tmpvar_189.yx);
                  tmpvar_191 = (tmpvar_192 * inversesqrt(dot (tmpvar_192, tmpvar_192)));
                  vec2 tmpvar_193;
                  vec2 tmpvar_194;
                  tmpvar_194 = (tmpvar_190.yx * tmpvar_189);
                  tmpvar_193 = (tmpvar_194 * inversesqrt(dot (tmpvar_194, tmpvar_194)));
                  float tmpvar_195;
                  tmpvar_195 = (dot (tmpvar_181, tmpvar_191) - (tmpvar_191.y * tmpvar_187.y));
                  float tmpvar_196;
                  tmpvar_196 = (dot (tmpvar_181, tmpvar_193) - (tmpvar_193.x * tmpvar_187.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_183 = max (-(tmpvar_195), -(tmpvar_196));
                  } else {
                    tmpvar_183 = min (tmpvar_195, tmpvar_196);
                  };
                } else {
                  vec2 tmpvar_197;
                  tmpvar_197 = min (max (pow (tmpvar_186, vec2(tmpvar_185)), 0.0), 1000.0);
                  vec2 tmpvar_198;
                  tmpvar_198 = max (((tmpvar_185 * 
                    min (max (pow (tmpvar_186, vec2((tmpvar_185 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_182), tmpvar_182);
                  tmpvar_183 = ((sign(tmpvar_15.x) * (
                    (tmpvar_197.x + tmpvar_197.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_198, tmpvar_198)));
                };
              };
            };
          };
          tmpvar_180 = tmpvar_183;
        };
        d_radii_a_169 = tmpvar_180;
        highp vec2 tmpvar_199;
        tmpvar_199 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.6666667));
        highp vec2 tmpvar_200;
        tmpvar_200 = mix (vClipRadii.xy, vClipRadii.zw, 0.6666667);
        float tmpvar_201;
        if ((lessThan (tmpvar_200, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_201 = -1.0;
        } else {
          highp vec2 tmpvar_202;
          tmpvar_202 = tmpvar_199;
          highp vec2 tmpvar_203;
          tmpvar_203 = (1.0/(max (tmpvar_200, 0.001)));
          float tmpvar_204;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_205;
            tmpvar_205 = (1.0/(tmpvar_203));
            tmpvar_204 = max ((tmpvar_199.x - tmpvar_205.x), (tmpvar_199.y - tmpvar_205.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_204 = min (tmpvar_199.x, tmpvar_199.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_204 = ((dot (tmpvar_199, tmpvar_203) - 1.0) * inversesqrt(dot (tmpvar_203, tmpvar_203)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_202 = ((1.0/(tmpvar_203)) - tmpvar_199);
                };
                float tmpvar_206;
                tmpvar_206 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_207;
                tmpvar_207 = (tmpvar_202 * tmpvar_203);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_207) != bvec2(0, 0))) {
                  vec2 tmpvar_208;
                  tmpvar_208 = (1.0/(tmpvar_203));
                  float tmpvar_209;
                  tmpvar_209 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_210;
                  tmpvar_210.x = (0.5 - (2.0 * tmpvar_209));
                  tmpvar_210.y = ((2.0 * tmpvar_209) - 1.5);
                  vec2 tmpvar_211;
                  tmpvar_211 = max (tmpvar_208, 0.1);
                  vec2 tmpvar_212;
                  vec2 tmpvar_213;
                  tmpvar_213 = (tmpvar_211.yx * tmpvar_210.yx);
                  tmpvar_212 = (tmpvar_213 * inversesqrt(dot (tmpvar_213, tmpvar_213)));
                  vec2 tmpvar_214;
                  vec2 tmpvar_215;
                  tmpvar_215 = (tmpvar_211.yx * tmpvar_210);
                  tmpvar_214 = (tmpvar_215 * inversesqrt(dot (tmpvar_215, tmpvar_215)));
                  float tmpvar_216;
                  tmpvar_216 = (dot (tmpvar_202, tmpvar_212) - (tmpvar_212.y * tmpvar_208.y));
                  float tmpvar_217;
                  tmpvar_217 = (dot (tmpvar_202, tmpvar_214) - (tmpvar_214.x * tmpvar_208.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_204 = max (-(tmpvar_216), -(tmpvar_217));
                  } else {
                    tmpvar_204 = min (tmpvar_216, tmpvar_217);
                  };
                } else {
                  vec2 tmpvar_218;
                  tmpvar_218 = min (max (pow (tmpvar_207, vec2(tmpvar_206)), 0.0), 1000.0);
                  vec2 tmpvar_219;
                  tmpvar_219 = max (((tmpvar_206 * 
                    min (max (pow (tmpvar_207, vec2((tmpvar_206 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_203), tmpvar_203);
                  tmpvar_204 = ((sign(tmpvar_15.x) * (
                    (tmpvar_218.x + tmpvar_218.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_219, tmpvar_219)));
                };
              };
            };
          };
          tmpvar_201 = tmpvar_204;
        };
        vec2 tmpvar_220;
        tmpvar_220 = ((tmpvar_14.zw - vPartialWidths.xy) - clip_relative_pos_2);
        d_radii_a_169 = max (tmpvar_180, -(min (tmpvar_220.x, tmpvar_220.y)));
        vec2 tmpvar_221;
        tmpvar_221 = ((tmpvar_14.zw - (2.0 * vPartialWidths.xy)) - clip_relative_pos_2);
        d_radii_b_168 = max (tmpvar_201, -(min (tmpvar_221.x, tmpvar_221.y)));
      };
      tmpvar_165 = (vColor10 * min (max (
        (0.5 - (min (-(d_radii_a_169), d_radii_b_168) * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_167 = bool(1);
    };
    tmpvar_166 = (tmpvar_166 || (6 == tmpvar_11.y));
    tmpvar_166 = (tmpvar_166 || (7 == tmpvar_11.y));
    tmpvar_166 = (tmpvar_166 && !(tmpvar_167));
    if (tmpvar_166) {
      highp float swizzled_factor_222;
      highp float d_223;
      if ((tmpvar_15.x == 1.0)) {
        highp vec2 tmpvar_224;
        tmpvar_224 = (vClipRadii.xy - vPartialWidths.zw);
        highp float tmpvar_225;
        tmpvar_225 = float((lessThan (vec2(0.0, 0.0), tmpvar_224) == bvec2(1, 1)));
        vec2 tmpvar_226;
        tmpvar_226 = (clip_relative_pos_2 * (1.0/(max (
          (tmpvar_224 * tmpvar_224)
        , 1e-06))));
        vec2 tmpvar_227;
        tmpvar_227 = ((1.0 + tmpvar_225) * tmpvar_226);
        d_223 = ((dot (clip_relative_pos_2, tmpvar_226) - tmpvar_225) * inversesqrt(dot (tmpvar_227, tmpvar_227)));
      } else {
        highp vec2 tmpvar_228;
        tmpvar_228 = (clip_relative_pos_2 - mix (vClipOffsets.xy, vClipOffsets.zw, 0.5));
        highp vec2 tmpvar_229;
        tmpvar_229 = mix (vClipRadii.xy, vClipRadii.zw, 0.5);
        float tmpvar_230;
        if ((lessThan (tmpvar_229, vec2(1.0, 1.0)) != bvec2(0, 0))) {
          tmpvar_230 = -1.0;
        } else {
          highp vec2 tmpvar_231;
          tmpvar_231 = tmpvar_228;
          highp vec2 tmpvar_232;
          tmpvar_232 = (1.0/(max (tmpvar_229, 0.001)));
          float tmpvar_233;
          if ((10.0 < tmpvar_15.x)) {
            vec2 tmpvar_234;
            tmpvar_234 = (1.0/(tmpvar_232));
            tmpvar_233 = max ((tmpvar_228.x - tmpvar_234.x), (tmpvar_228.y - tmpvar_234.y));
          } else {
            if ((tmpvar_15.x < -10.0)) {
              tmpvar_233 = min (tmpvar_228.x, tmpvar_228.y);
            } else {
              if ((tmpvar_15.x == 0.0)) {
                tmpvar_233 = ((dot (tmpvar_228, tmpvar_232) - 1.0) * inversesqrt(dot (tmpvar_232, tmpvar_232)));
              } else {
                if ((tmpvar_15.x < 0.0)) {
                  tmpvar_231 = ((1.0/(tmpvar_232)) - tmpvar_228);
                };
                float tmpvar_235;
                tmpvar_235 = exp2(abs(tmpvar_15.x));
                vec2 tmpvar_236;
                tmpvar_236 = (tmpvar_231 * tmpvar_232);
                if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_236) != bvec2(0, 0))) {
                  vec2 tmpvar_237;
                  tmpvar_237 = (1.0/(tmpvar_232));
                  float tmpvar_238;
                  tmpvar_238 = ((0.25 * min (1.0, 
                    abs(tmpvar_15.x)
                  )) + 0.5);
                  vec2 tmpvar_239;
                  tmpvar_239.x = (0.5 - (2.0 * tmpvar_238));
                  tmpvar_239.y = ((2.0 * tmpvar_238) - 1.5);
                  vec2 tmpvar_240;
                  tmpvar_240 = max (tmpvar_237, 0.1);
                  vec2 tmpvar_241;
                  vec2 tmpvar_242;
                  tmpvar_242 = (tmpvar_240.yx * tmpvar_239.yx);
                  tmpvar_241 = (tmpvar_242 * inversesqrt(dot (tmpvar_242, tmpvar_242)));
                  vec2 tmpvar_243;
                  vec2 tmpvar_244;
                  tmpvar_244 = (tmpvar_240.yx * tmpvar_239);
                  tmpvar_243 = (tmpvar_244 * inversesqrt(dot (tmpvar_244, tmpvar_244)));
                  float tmpvar_245;
                  tmpvar_245 = (dot (tmpvar_231, tmpvar_241) - (tmpvar_241.y * tmpvar_237.y));
                  float tmpvar_246;
                  tmpvar_246 = (dot (tmpvar_231, tmpvar_243) - (tmpvar_243.x * tmpvar_237.x));
                  if ((tmpvar_15.x >= 0.0)) {
                    tmpvar_233 = max (-(tmpvar_245), -(tmpvar_246));
                  } else {
                    tmpvar_233 = min (tmpvar_245, tmpvar_246);
                  };
                } else {
                  vec2 tmpvar_247;
                  tmpvar_247 = min (max (pow (tmpvar_236, vec2(tmpvar_235)), 0.0), 1000.0);
                  vec2 tmpvar_248;
                  tmpvar_248 = max (((tmpvar_235 * 
                    min (max (pow (tmpvar_236, vec2((tmpvar_235 - 1.0))), 0.0), 100.0)
                  ) * tmpvar_232), tmpvar_232);
                  tmpvar_233 = ((sign(tmpvar_15.x) * (
                    (tmpvar_247.x + tmpvar_247.y)
                   - 1.0)) * inversesqrt(dot (tmpvar_248, tmpvar_248)));
                };
              };
            };
          };
          tmpvar_230 = tmpvar_233;
        };
        vec2 tmpvar_249;
        tmpvar_249 = ((tmpvar_14.zw - vPartialWidths.zw) - clip_relative_pos_2);
        d_223 = max (tmpvar_230, -(min (tmpvar_249.x, tmpvar_249.y)));
      };
      float tmpvar_250;
      tmpvar_250 = min (max ((0.5 - 
        (d_223 * tmpvar_8)
      ), 0.0), 1.0);
      bool tmpvar_251;
      bool tmpvar_252;
      tmpvar_252 = bool(0);
      tmpvar_251 = (0 == segment_4);
      if (tmpvar_251) {
        swizzled_factor_222 = 0.0;
        tmpvar_252 = bool(1);
      };
      tmpvar_251 = (tmpvar_251 || (1 == segment_4));
      tmpvar_251 = (tmpvar_251 && !(tmpvar_252));
      if (tmpvar_251) {
        swizzled_factor_222 = mix_factor_3;
        tmpvar_252 = bool(1);
      };
      tmpvar_251 = (tmpvar_251 || (2 == segment_4));
      tmpvar_251 = (tmpvar_251 && !(tmpvar_252));
      if (tmpvar_251) {
        swizzled_factor_222 = 1.0;
        tmpvar_252 = bool(1);
      };
      tmpvar_251 = (tmpvar_251 || (3 == segment_4));
      tmpvar_251 = (tmpvar_251 && !(tmpvar_252));
      if (tmpvar_251) {
        swizzled_factor_222 = (1.0 - mix_factor_3);
        tmpvar_252 = bool(1);
      };
      tmpvar_251 = !(tmpvar_252);
      if (tmpvar_251) {
        swizzled_factor_222 = 0.0;
        tmpvar_252 = bool(1);
      };
      tmpvar_165 = mix (mix (vColor11, tmpvar_165, swizzled_factor_222), mix (tmpvar_165, vColor11, swizzled_factor_222), tmpvar_250);
      tmpvar_167 = bool(1);
    };
    tmpvar_166 = !(tmpvar_167);
    if (tmpvar_166) {
      tmpvar_167 = bool(1);
    };
    color1_5 = tmpvar_165;
  } else {
    highp vec4 tmpvar_253;
    tmpvar_253 = vColor00;
    vec2 tmpvar_254;
    if ((tmpvar_12.x != 0)) {
      tmpvar_254 = vec2(0.0, 1.0);
    } else {
      tmpvar_254 = vec2(1.0, 0.0);
    };
    float tmpvar_255;
    tmpvar_255 = dot (vPos, tmpvar_254);
    bool tmpvar_256;
    bool tmpvar_257;
    tmpvar_257 = bool(0);
    tmpvar_256 = (2 == tmpvar_11.x);
    if (tmpvar_256) {
      highp float d_258;
      d_258 = -1.0;
      float tmpvar_259;
      tmpvar_259 = dot (vPartialWidths.xy, tmpvar_254);
      if ((tmpvar_259 >= 1.0)) {
        vec2 tmpvar_260;
        tmpvar_260.x = (dot (vEdgeReference.xy, tmpvar_254) + tmpvar_259);
        tmpvar_260.y = (dot (vEdgeReference.zw, tmpvar_254) - tmpvar_259);
        d_258 = min ((tmpvar_255 - tmpvar_260.x), (tmpvar_260.y - tmpvar_255));
      };
      tmpvar_253 = (vColor00 * min (max (
        (0.5 - (d_258 * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_257 = bool(1);
    };
    tmpvar_256 = (tmpvar_256 || (6 == tmpvar_11.x));
    tmpvar_256 = (tmpvar_256 || (7 == tmpvar_11.x));
    tmpvar_256 = (tmpvar_256 && !(tmpvar_257));
    if (tmpvar_256) {
      tmpvar_253 = mix (tmpvar_253, vColor01, min (max (
        (0.5 - ((tmpvar_255 - dot (
          (vEdgeReference.xy + vPartialWidths.zw)
        , tmpvar_254)) * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_257 = bool(1);
    };
    tmpvar_256 = !(tmpvar_257);
    if (tmpvar_256) {
      tmpvar_257 = bool(1);
    };
    color0_6 = tmpvar_253;
    highp vec4 tmpvar_261;
    tmpvar_261 = vColor10;
    vec2 tmpvar_262;
    if ((tmpvar_12.y != 0)) {
      tmpvar_262 = vec2(0.0, 1.0);
    } else {
      tmpvar_262 = vec2(1.0, 0.0);
    };
    float tmpvar_263;
    tmpvar_263 = dot (vPos, tmpvar_262);
    bool tmpvar_264;
    bool tmpvar_265;
    tmpvar_265 = bool(0);
    tmpvar_264 = (2 == tmpvar_11.y);
    if (tmpvar_264) {
      highp float d_266;
      d_266 = -1.0;
      float tmpvar_267;
      tmpvar_267 = dot (vPartialWidths.xy, tmpvar_262);
      if ((tmpvar_267 >= 1.0)) {
        vec2 tmpvar_268;
        tmpvar_268.x = (dot (vEdgeReference.xy, tmpvar_262) + tmpvar_267);
        tmpvar_268.y = (dot (vEdgeReference.zw, tmpvar_262) - tmpvar_267);
        d_266 = min ((tmpvar_263 - tmpvar_268.x), (tmpvar_268.y - tmpvar_263));
      };
      tmpvar_261 = (vColor10 * min (max (
        (0.5 - (d_266 * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_265 = bool(1);
    };
    tmpvar_264 = (tmpvar_264 || (6 == tmpvar_11.y));
    tmpvar_264 = (tmpvar_264 || (7 == tmpvar_11.y));
    tmpvar_264 = (tmpvar_264 && !(tmpvar_265));
    if (tmpvar_264) {
      tmpvar_261 = mix (tmpvar_261, vColor11, min (max (
        (0.5 - ((tmpvar_263 - dot (
          (vEdgeReference.xy + vPartialWidths.zw)
        , tmpvar_262)) * tmpvar_8))
      , 0.0), 1.0));
      tmpvar_265 = bool(1);
    };
    tmpvar_264 = !(tmpvar_265);
    if (tmpvar_264) {
      tmpvar_265 = bool(1);
    };
    color1_5 = tmpvar_261;
  };
  oFragColor = (mix (color0_6, color1_5, mix_factor_3) * min (max (
    (0.5 - (d_1 * tmpvar_8))
  , 0.0), 1.0));
}

