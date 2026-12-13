#version 300 es
// ps_quad_mask
// features: ["SUPERELLIPSE"]

precision highp float;
out highp vec4 oFragColor;
flat in highp vec4 vTransformBounds;
flat in lowp ivec4 v_flags;
in highp vec4 vClipLocalPos;
flat in highp vec4 vClipCenter_Radius_TL;
flat in highp vec4 vClipCenter_Radius_TR;
flat in highp vec4 vClipCenter_Radius_BR;
flat in highp vec4 vClipCenter_Radius_BL;
flat in highp vec4 vClipPlane_A;
flat in highp vec4 vClipPlane_B;
flat in highp vec4 vClipPlane_C;
flat in highp vec4 vClipShape;
flat in highp vec4 vClipClampedInset;
flat in highp vec2 vClipMode;
void main ()
{
  highp vec4 output_color_1;
  highp float dist_2;
  highp float aa_range_3;
  vec2 tmpvar_4;
  tmpvar_4 = (vClipLocalPos.xy / vClipLocalPos.w);
  vec2 tmpvar_5;
  tmpvar_5 = (abs(dFdx(tmpvar_4)) + abs(dFdy(tmpvar_4)));
  aa_range_3 = inversesqrt((0.5 * dot (tmpvar_5, tmpvar_5)));
  vec3 tmpvar_6;
  tmpvar_6.x = vClipPlane_A.w;
  tmpvar_6.y = vClipPlane_B.x;
  tmpvar_6.z = vClipPlane_B.y;
  if ((vClipShape == vec4(1.0, 1.0, 1.0, 1.0))) {
    highp vec4 tmpvar_7;
    tmpvar_7.zw = vClipCenter_Radius_TL.zw;
    highp vec4 tmpvar_8;
    tmpvar_8.zw = vClipCenter_Radius_TR.zw;
    highp vec4 tmpvar_9;
    tmpvar_9.zw = vClipCenter_Radius_BR.zw;
    highp vec4 tmpvar_10;
    tmpvar_10.zw = vClipCenter_Radius_BL.zw;
    highp vec4 corner_11;
    corner_11 = vec4(1e-06, 1e-06, 1.0, 1.0);
    tmpvar_7.xy = (vClipCenter_Radius_TL.xy - tmpvar_4);
    tmpvar_8.xy = ((vClipCenter_Radius_TR.xy - tmpvar_4) * vec2(-1.0, 1.0));
    tmpvar_9.xy = (tmpvar_4 - vClipCenter_Radius_BR.xy);
    tmpvar_10.xy = ((vClipCenter_Radius_BL.xy - tmpvar_4) * vec2(1.0, -1.0));
    float tmpvar_12;
    tmpvar_12 = dot (tmpvar_4, vClipPlane_A.xy);
    if ((vClipPlane_A.z < tmpvar_12)) {
      corner_11 = tmpvar_7;
    };
    float tmpvar_13;
    tmpvar_13 = dot (tmpvar_4, tmpvar_6.xy);
    if ((vClipPlane_B.y < tmpvar_13)) {
      corner_11 = tmpvar_8;
    };
    float tmpvar_14;
    tmpvar_14 = dot (tmpvar_4, vClipPlane_B.zw);
    if ((vClipPlane_C.x < tmpvar_14)) {
      corner_11 = tmpvar_9;
    };
    float tmpvar_15;
    tmpvar_15 = dot (tmpvar_4, vClipPlane_C.yz);
    if ((vClipPlane_C.w < tmpvar_15)) {
      corner_11 = tmpvar_10;
    };
    vec2 tmpvar_16;
    tmpvar_16 = (corner_11.xy * corner_11.zw);
    vec2 tmpvar_17;
    tmpvar_17 = (2.0 * tmpvar_16);
    vec2 tmpvar_18;
    tmpvar_18 = max ((vTransformBounds.xy - tmpvar_4), (tmpvar_4 - vTransformBounds.zw));
    dist_2 = max (((
      dot (corner_11.xy, tmpvar_16)
     - 1.0) * inversesqrt(
      dot (tmpvar_17, tmpvar_17)
    )), max (tmpvar_18.x, tmpvar_18.y));
  } else {
    highp vec2 p_bl_19;
    highp vec2 p_br_20;
    highp vec2 p_tr_21;
    highp float d_22;
    vec2 tmpvar_23;
    tmpvar_23 = max ((vTransformBounds.xy - tmpvar_4), (tmpvar_4 - vTransformBounds.zw));
    d_22 = max (tmpvar_23.x, tmpvar_23.y);
    vec2 tmpvar_24;
    tmpvar_24 = (vClipCenter_Radius_TL.xy - tmpvar_4);
    p_tr_21 = ((vClipCenter_Radius_TR.xy - tmpvar_4) * vec2(-1.0, 1.0));
    p_br_20 = (tmpvar_4 - vClipCenter_Radius_BR.xy);
    p_bl_19 = ((vClipCenter_Radius_BL.xy - tmpvar_4) * vec2(1.0, -1.0));
    vec2 tmpvar_25;
    if ((vClipShape.x == 1.0)) {
      tmpvar_25 = vec2(0.0, 0.0);
    } else {
      tmpvar_25 = vClipClampedInset.xw;
    };
    vec2 tmpvar_26;
    if ((vClipShape.y == 1.0)) {
      tmpvar_26 = vec2(0.0, 0.0);
    } else {
      tmpvar_26 = vClipClampedInset.xy;
    };
    vec2 tmpvar_27;
    if ((vClipShape.z == 1.0)) {
      tmpvar_27 = vec2(0.0, 0.0);
    } else {
      tmpvar_27 = vClipClampedInset.zy;
    };
    vec2 tmpvar_28;
    if ((vClipShape.w == 1.0)) {
      tmpvar_28 = vec2(0.0, 0.0);
    } else {
      tmpvar_28 = vClipClampedInset.zw;
    };
    if (((tmpvar_24.x >= tmpvar_25.x) && (tmpvar_24.y >= tmpvar_25.y))) {
      float tmpvar_29;
      if ((vClipShape.x == 1.0)) {
        vec2 tmpvar_30;
        tmpvar_30 = (tmpvar_24 * vClipCenter_Radius_TL.zw);
        vec2 tmpvar_31;
        tmpvar_31 = (2.0 * tmpvar_30);
        tmpvar_29 = ((dot (tmpvar_24, tmpvar_30) - 1.0) * inversesqrt(dot (tmpvar_31, tmpvar_31)));
      } else {
        highp vec2 tmpvar_32;
        tmpvar_32 = tmpvar_24;
        float tmpvar_33;
        if ((10.0 < vClipShape.x)) {
          vec2 tmpvar_34;
          tmpvar_34 = (1.0/(vClipCenter_Radius_TL.zw));
          tmpvar_33 = max ((tmpvar_24.x - tmpvar_34.x), (tmpvar_24.y - tmpvar_34.y));
        } else {
          if ((vClipShape.x < -10.0)) {
            tmpvar_33 = min (tmpvar_24.x, tmpvar_24.y);
          } else {
            if ((vClipShape.x == 0.0)) {
              tmpvar_33 = ((dot (tmpvar_24, vClipCenter_Radius_TL.zw) - 1.0) * inversesqrt(dot (vClipCenter_Radius_TL.zw, vClipCenter_Radius_TL.zw)));
            } else {
              if ((vClipShape.x < 0.0)) {
                tmpvar_32 = ((1.0/(vClipCenter_Radius_TL.zw)) - tmpvar_24);
              };
              float tmpvar_35;
              tmpvar_35 = exp2(abs(vClipShape.x));
              vec2 tmpvar_36;
              tmpvar_36 = (tmpvar_32 * vClipCenter_Radius_TL.zw);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_36) != bvec2(0, 0))) {
                vec2 tmpvar_37;
                tmpvar_37 = (1.0/(vClipCenter_Radius_TL.zw));
                float tmpvar_38;
                tmpvar_38 = ((0.25 * min (1.0, 
                  abs(vClipShape.x)
                )) + 0.5);
                vec2 tmpvar_39;
                tmpvar_39.x = (0.5 - (2.0 * tmpvar_38));
                tmpvar_39.y = ((2.0 * tmpvar_38) - 1.5);
                vec2 tmpvar_40;
                tmpvar_40 = max (tmpvar_37, 0.1);
                vec2 tmpvar_41;
                vec2 tmpvar_42;
                tmpvar_42 = (tmpvar_40.yx * tmpvar_39.yx);
                tmpvar_41 = (tmpvar_42 * inversesqrt(dot (tmpvar_42, tmpvar_42)));
                vec2 tmpvar_43;
                vec2 tmpvar_44;
                tmpvar_44 = (tmpvar_40.yx * tmpvar_39);
                tmpvar_43 = (tmpvar_44 * inversesqrt(dot (tmpvar_44, tmpvar_44)));
                float tmpvar_45;
                tmpvar_45 = (dot (tmpvar_32, tmpvar_41) - (tmpvar_41.y * tmpvar_37.y));
                float tmpvar_46;
                tmpvar_46 = (dot (tmpvar_32, tmpvar_43) - (tmpvar_43.x * tmpvar_37.x));
                if ((vClipShape.x >= 0.0)) {
                  tmpvar_33 = max (-(tmpvar_45), -(tmpvar_46));
                } else {
                  tmpvar_33 = min (tmpvar_45, tmpvar_46);
                };
              } else {
                vec2 tmpvar_47;
                tmpvar_47 = min (max (pow (tmpvar_36, vec2(tmpvar_35)), 0.0), 1000.0);
                vec2 tmpvar_48;
                tmpvar_48 = max (((tmpvar_35 * 
                  min (max (pow (tmpvar_36, vec2((tmpvar_35 - 1.0))), 0.0), 100.0)
                ) * vClipCenter_Radius_TL.zw), vClipCenter_Radius_TL.zw);
                tmpvar_33 = ((sign(vClipShape.x) * (
                  (tmpvar_47.x + tmpvar_47.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_48, tmpvar_48)));
              };
            };
          };
        };
        tmpvar_29 = tmpvar_33;
      };
      d_22 = max (d_22, tmpvar_29);
    };
    if (((p_tr_21.x >= tmpvar_26.x) && (p_tr_21.y >= tmpvar_26.y))) {
      float tmpvar_49;
      if ((vClipShape.y == 1.0)) {
        vec2 tmpvar_50;
        tmpvar_50 = (p_tr_21 * vClipCenter_Radius_TR.zw);
        vec2 tmpvar_51;
        tmpvar_51 = (2.0 * tmpvar_50);
        tmpvar_49 = ((dot (p_tr_21, tmpvar_50) - 1.0) * inversesqrt(dot (tmpvar_51, tmpvar_51)));
      } else {
        highp vec2 tmpvar_52;
        tmpvar_52 = p_tr_21;
        float tmpvar_53;
        if ((10.0 < vClipShape.y)) {
          vec2 tmpvar_54;
          tmpvar_54 = (1.0/(vClipCenter_Radius_TR.zw));
          tmpvar_53 = max ((p_tr_21.x - tmpvar_54.x), (p_tr_21.y - tmpvar_54.y));
        } else {
          if ((vClipShape.y < -10.0)) {
            tmpvar_53 = min (p_tr_21.x, p_tr_21.y);
          } else {
            if ((vClipShape.y == 0.0)) {
              tmpvar_53 = ((dot (p_tr_21, vClipCenter_Radius_TR.zw) - 1.0) * inversesqrt(dot (vClipCenter_Radius_TR.zw, vClipCenter_Radius_TR.zw)));
            } else {
              if ((vClipShape.y < 0.0)) {
                tmpvar_52 = ((1.0/(vClipCenter_Radius_TR.zw)) - p_tr_21);
              };
              float tmpvar_55;
              tmpvar_55 = exp2(abs(vClipShape.y));
              vec2 tmpvar_56;
              tmpvar_56 = (tmpvar_52 * vClipCenter_Radius_TR.zw);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_56) != bvec2(0, 0))) {
                vec2 tmpvar_57;
                tmpvar_57 = (1.0/(vClipCenter_Radius_TR.zw));
                float tmpvar_58;
                tmpvar_58 = ((0.25 * min (1.0, 
                  abs(vClipShape.y)
                )) + 0.5);
                vec2 tmpvar_59;
                tmpvar_59.x = (0.5 - (2.0 * tmpvar_58));
                tmpvar_59.y = ((2.0 * tmpvar_58) - 1.5);
                vec2 tmpvar_60;
                tmpvar_60 = max (tmpvar_57, 0.1);
                vec2 tmpvar_61;
                vec2 tmpvar_62;
                tmpvar_62 = (tmpvar_60.yx * tmpvar_59.yx);
                tmpvar_61 = (tmpvar_62 * inversesqrt(dot (tmpvar_62, tmpvar_62)));
                vec2 tmpvar_63;
                vec2 tmpvar_64;
                tmpvar_64 = (tmpvar_60.yx * tmpvar_59);
                tmpvar_63 = (tmpvar_64 * inversesqrt(dot (tmpvar_64, tmpvar_64)));
                float tmpvar_65;
                tmpvar_65 = (dot (tmpvar_52, tmpvar_61) - (tmpvar_61.y * tmpvar_57.y));
                float tmpvar_66;
                tmpvar_66 = (dot (tmpvar_52, tmpvar_63) - (tmpvar_63.x * tmpvar_57.x));
                if ((vClipShape.y >= 0.0)) {
                  tmpvar_53 = max (-(tmpvar_65), -(tmpvar_66));
                } else {
                  tmpvar_53 = min (tmpvar_65, tmpvar_66);
                };
              } else {
                vec2 tmpvar_67;
                tmpvar_67 = min (max (pow (tmpvar_56, vec2(tmpvar_55)), 0.0), 1000.0);
                vec2 tmpvar_68;
                tmpvar_68 = max (((tmpvar_55 * 
                  min (max (pow (tmpvar_56, vec2((tmpvar_55 - 1.0))), 0.0), 100.0)
                ) * vClipCenter_Radius_TR.zw), vClipCenter_Radius_TR.zw);
                tmpvar_53 = ((sign(vClipShape.y) * (
                  (tmpvar_67.x + tmpvar_67.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_68, tmpvar_68)));
              };
            };
          };
        };
        tmpvar_49 = tmpvar_53;
      };
      d_22 = max (d_22, tmpvar_49);
    };
    if (((p_br_20.x >= tmpvar_27.x) && (p_br_20.y >= tmpvar_27.y))) {
      float tmpvar_69;
      if ((vClipShape.z == 1.0)) {
        vec2 tmpvar_70;
        tmpvar_70 = (p_br_20 * vClipCenter_Radius_BR.zw);
        vec2 tmpvar_71;
        tmpvar_71 = (2.0 * tmpvar_70);
        tmpvar_69 = ((dot (p_br_20, tmpvar_70) - 1.0) * inversesqrt(dot (tmpvar_71, tmpvar_71)));
      } else {
        highp vec2 tmpvar_72;
        tmpvar_72 = p_br_20;
        float tmpvar_73;
        if ((10.0 < vClipShape.z)) {
          vec2 tmpvar_74;
          tmpvar_74 = (1.0/(vClipCenter_Radius_BR.zw));
          tmpvar_73 = max ((p_br_20.x - tmpvar_74.x), (p_br_20.y - tmpvar_74.y));
        } else {
          if ((vClipShape.z < -10.0)) {
            tmpvar_73 = min (p_br_20.x, p_br_20.y);
          } else {
            if ((vClipShape.z == 0.0)) {
              tmpvar_73 = ((dot (p_br_20, vClipCenter_Radius_BR.zw) - 1.0) * inversesqrt(dot (vClipCenter_Radius_BR.zw, vClipCenter_Radius_BR.zw)));
            } else {
              if ((vClipShape.z < 0.0)) {
                tmpvar_72 = ((1.0/(vClipCenter_Radius_BR.zw)) - p_br_20);
              };
              float tmpvar_75;
              tmpvar_75 = exp2(abs(vClipShape.z));
              vec2 tmpvar_76;
              tmpvar_76 = (tmpvar_72 * vClipCenter_Radius_BR.zw);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_76) != bvec2(0, 0))) {
                vec2 tmpvar_77;
                tmpvar_77 = (1.0/(vClipCenter_Radius_BR.zw));
                float tmpvar_78;
                tmpvar_78 = ((0.25 * min (1.0, 
                  abs(vClipShape.z)
                )) + 0.5);
                vec2 tmpvar_79;
                tmpvar_79.x = (0.5 - (2.0 * tmpvar_78));
                tmpvar_79.y = ((2.0 * tmpvar_78) - 1.5);
                vec2 tmpvar_80;
                tmpvar_80 = max (tmpvar_77, 0.1);
                vec2 tmpvar_81;
                vec2 tmpvar_82;
                tmpvar_82 = (tmpvar_80.yx * tmpvar_79.yx);
                tmpvar_81 = (tmpvar_82 * inversesqrt(dot (tmpvar_82, tmpvar_82)));
                vec2 tmpvar_83;
                vec2 tmpvar_84;
                tmpvar_84 = (tmpvar_80.yx * tmpvar_79);
                tmpvar_83 = (tmpvar_84 * inversesqrt(dot (tmpvar_84, tmpvar_84)));
                float tmpvar_85;
                tmpvar_85 = (dot (tmpvar_72, tmpvar_81) - (tmpvar_81.y * tmpvar_77.y));
                float tmpvar_86;
                tmpvar_86 = (dot (tmpvar_72, tmpvar_83) - (tmpvar_83.x * tmpvar_77.x));
                if ((vClipShape.z >= 0.0)) {
                  tmpvar_73 = max (-(tmpvar_85), -(tmpvar_86));
                } else {
                  tmpvar_73 = min (tmpvar_85, tmpvar_86);
                };
              } else {
                vec2 tmpvar_87;
                tmpvar_87 = min (max (pow (tmpvar_76, vec2(tmpvar_75)), 0.0), 1000.0);
                vec2 tmpvar_88;
                tmpvar_88 = max (((tmpvar_75 * 
                  min (max (pow (tmpvar_76, vec2((tmpvar_75 - 1.0))), 0.0), 100.0)
                ) * vClipCenter_Radius_BR.zw), vClipCenter_Radius_BR.zw);
                tmpvar_73 = ((sign(vClipShape.z) * (
                  (tmpvar_87.x + tmpvar_87.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_88, tmpvar_88)));
              };
            };
          };
        };
        tmpvar_69 = tmpvar_73;
      };
      d_22 = max (d_22, tmpvar_69);
    };
    if (((p_bl_19.x >= tmpvar_28.x) && (p_bl_19.y >= tmpvar_28.y))) {
      float tmpvar_89;
      if ((vClipShape.w == 1.0)) {
        vec2 tmpvar_90;
        tmpvar_90 = (p_bl_19 * vClipCenter_Radius_BL.zw);
        vec2 tmpvar_91;
        tmpvar_91 = (2.0 * tmpvar_90);
        tmpvar_89 = ((dot (p_bl_19, tmpvar_90) - 1.0) * inversesqrt(dot (tmpvar_91, tmpvar_91)));
      } else {
        highp vec2 tmpvar_92;
        tmpvar_92 = p_bl_19;
        float tmpvar_93;
        if ((10.0 < vClipShape.w)) {
          vec2 tmpvar_94;
          tmpvar_94 = (1.0/(vClipCenter_Radius_BL.zw));
          tmpvar_93 = max ((p_bl_19.x - tmpvar_94.x), (p_bl_19.y - tmpvar_94.y));
        } else {
          if ((vClipShape.w < -10.0)) {
            tmpvar_93 = min (p_bl_19.x, p_bl_19.y);
          } else {
            if ((vClipShape.w == 0.0)) {
              tmpvar_93 = ((dot (p_bl_19, vClipCenter_Radius_BL.zw) - 1.0) * inversesqrt(dot (vClipCenter_Radius_BL.zw, vClipCenter_Radius_BL.zw)));
            } else {
              if ((vClipShape.w < 0.0)) {
                tmpvar_92 = ((1.0/(vClipCenter_Radius_BL.zw)) - p_bl_19);
              };
              float tmpvar_95;
              tmpvar_95 = exp2(abs(vClipShape.w));
              vec2 tmpvar_96;
              tmpvar_96 = (tmpvar_92 * vClipCenter_Radius_BL.zw);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_96) != bvec2(0, 0))) {
                vec2 tmpvar_97;
                tmpvar_97 = (1.0/(vClipCenter_Radius_BL.zw));
                float tmpvar_98;
                tmpvar_98 = ((0.25 * min (1.0, 
                  abs(vClipShape.w)
                )) + 0.5);
                vec2 tmpvar_99;
                tmpvar_99.x = (0.5 - (2.0 * tmpvar_98));
                tmpvar_99.y = ((2.0 * tmpvar_98) - 1.5);
                vec2 tmpvar_100;
                tmpvar_100 = max (tmpvar_97, 0.1);
                vec2 tmpvar_101;
                vec2 tmpvar_102;
                tmpvar_102 = (tmpvar_100.yx * tmpvar_99.yx);
                tmpvar_101 = (tmpvar_102 * inversesqrt(dot (tmpvar_102, tmpvar_102)));
                vec2 tmpvar_103;
                vec2 tmpvar_104;
                tmpvar_104 = (tmpvar_100.yx * tmpvar_99);
                tmpvar_103 = (tmpvar_104 * inversesqrt(dot (tmpvar_104, tmpvar_104)));
                float tmpvar_105;
                tmpvar_105 = (dot (tmpvar_92, tmpvar_101) - (tmpvar_101.y * tmpvar_97.y));
                float tmpvar_106;
                tmpvar_106 = (dot (tmpvar_92, tmpvar_103) - (tmpvar_103.x * tmpvar_97.x));
                if ((vClipShape.w >= 0.0)) {
                  tmpvar_93 = max (-(tmpvar_105), -(tmpvar_106));
                } else {
                  tmpvar_93 = min (tmpvar_105, tmpvar_106);
                };
              } else {
                vec2 tmpvar_107;
                tmpvar_107 = min (max (pow (tmpvar_96, vec2(tmpvar_95)), 0.0), 1000.0);
                vec2 tmpvar_108;
                tmpvar_108 = max (((tmpvar_95 * 
                  min (max (pow (tmpvar_96, vec2((tmpvar_95 - 1.0))), 0.0), 100.0)
                ) * vClipCenter_Radius_BL.zw), vClipCenter_Radius_BL.zw);
                tmpvar_93 = ((sign(vClipShape.w) * (
                  (tmpvar_107.x + tmpvar_107.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_108, tmpvar_108)));
              };
            };
          };
        };
        tmpvar_89 = tmpvar_93;
      };
      d_22 = max (d_22, tmpvar_89);
    };
    dist_2 = d_22;
  };
  float tmpvar_109;
  tmpvar_109 = min (max ((0.5 - 
    (dist_2 * aa_range_3)
  ), 0.0), 1.0);
  vec4 tmpvar_110;
  tmpvar_110 = vec4(mix (tmpvar_109, (1.0 - tmpvar_109), vClipMode.x));
  output_color_1 = tmpvar_110;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_110.xxxx;
  };
  oFragColor = output_color_1;
}

