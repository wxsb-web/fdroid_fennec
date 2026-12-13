#version 300 es
// ps_quad_box_shadow
// features: ["SUPERELLIPSE"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
in highp vec4 v_shadow_pos_local_pos;
flat in highp vec4 v_uv_scale_inset;
flat in highp vec4 v_edge;
flat in highp vec4 v_uv_rect;
flat in highp vec4 v_uv_bounds;
flat in highp vec4 vElemCenter_Radius_TL;
flat in highp vec4 vElemCenter_Radius_TR;
flat in highp vec4 vElemCenter_Radius_BR;
flat in highp vec4 vElemCenter_Radius_BL;
flat in highp vec4 vElemShape;
void main ()
{
  highp vec4 output_color_1;
  highp vec4 base_color_2;
  base_color_2 = v_color;
  highp float alpha_3;
  alpha_3 = 1.0;
  if ((v_flags.w != 0)) {
    vec2 tmpvar_4;
    tmpvar_4 = (max ((vTransformBounds.xy - vLocalPos), (vLocalPos - vTransformBounds.zw)) / (abs(
      dFdx(vLocalPos)
    ) + abs(
      dFdy(vLocalPos)
    )));
    alpha_3 = min (max ((0.5 - 
      max (tmpvar_4.x, tmpvar_4.y)
    ), 0.0), 1.0);
  };
  base_color_2 = (v_color * alpha_3);
  vec4 tmpvar_5;
  highp float elem_dist_6;
  highp float aa_range_7;
  highp float alpha_8;
  highp vec2 uv_9;
  vec2 tmpvar_10;
  tmpvar_10 = (v_shadow_pos_local_pos.xy * v_uv_scale_inset.xy);
  uv_9 = (min (max (tmpvar_10, vec2(0.0, 0.0)), v_edge.xy) + max (vec2(0.0, 0.0), (tmpvar_10 - v_edge.zw)));
  vec2 tmpvar_11;
  tmpvar_11 = min (max (mix (v_uv_rect.xy, v_uv_rect.zw, uv_9), v_uv_bounds.xy), v_uv_bounds.zw);
  uv_9 = tmpvar_11;
  vec4 tmpvar_12;
  tmpvar_12 = texture (sColor0, tmpvar_11);
  alpha_8 = mix (tmpvar_12.x, (1.0 - tmpvar_12.x), v_uv_scale_inset.z);
  vec2 tmpvar_13;
  tmpvar_13 = (abs(dFdx(v_shadow_pos_local_pos.zw)) + abs(dFdy(v_shadow_pos_local_pos.zw)));
  aa_range_7 = inversesqrt((0.5 * dot (tmpvar_13, tmpvar_13)));
  vec2 tmpvar_14;
  tmpvar_14 = vElemCenter_Radius_TL.xy;
  vec2 tmpvar_15;
  tmpvar_15 = vElemCenter_Radius_TR.xy;
  vec2 tmpvar_16;
  tmpvar_16 = vElemCenter_Radius_BR.xy;
  vec2 tmpvar_17;
  tmpvar_17 = vElemCenter_Radius_BL.xy;
  vec2 tmpvar_18;
  tmpvar_18 = -(vElemCenter_Radius_TL.wz);
  vec2 tmpvar_19;
  tmpvar_19.x = vElemCenter_Radius_TR.w;
  tmpvar_19.y = -(vElemCenter_Radius_TR.z);
  vec2 tmpvar_20;
  tmpvar_20.x = -(vElemCenter_Radius_BL.w);
  tmpvar_20.y = vElemCenter_Radius_BL.z;
  vec2 tmpvar_21;
  tmpvar_21.x = (vElemCenter_Radius_TL.x - vElemCenter_Radius_TL.z);
  tmpvar_21.y = tmpvar_14.y;
  float tmpvar_22;
  tmpvar_22 = dot (tmpvar_18, tmpvar_21);
  vec2 tmpvar_23;
  tmpvar_23.x = tmpvar_15.x;
  tmpvar_23.y = (vElemCenter_Radius_TR.y - vElemCenter_Radius_TR.w);
  float tmpvar_24;
  tmpvar_24 = dot (tmpvar_19, tmpvar_23);
  vec2 tmpvar_25;
  tmpvar_25.x = (vElemCenter_Radius_BR.x + vElemCenter_Radius_BR.z);
  tmpvar_25.y = tmpvar_16.y;
  float tmpvar_26;
  tmpvar_26 = dot (vElemCenter_Radius_BR.wz, tmpvar_25);
  vec2 tmpvar_27;
  tmpvar_27.x = tmpvar_17.x;
  tmpvar_27.y = (vElemCenter_Radius_BL.y + vElemCenter_Radius_BL.w);
  float tmpvar_28;
  tmpvar_28 = dot (tmpvar_20, tmpvar_27);
  vec4 tmpvar_29;
  tmpvar_29.xy = (vElemCenter_Radius_TL.xy - vElemCenter_Radius_TL.zw);
  tmpvar_29.zw = (vElemCenter_Radius_BR.xy + vElemCenter_Radius_BR.zw);
  if ((vElemShape == vec4(1.0, 1.0, 1.0, 1.0))) {
    vec4 tmpvar_30;
    tmpvar_30.xy = tmpvar_14;
    tmpvar_30.zw = (1.0/(max ((vElemCenter_Radius_TL.zw * vElemCenter_Radius_TL.zw), 1e-06)));
    vec4 tmpvar_31;
    tmpvar_31.xy = tmpvar_15;
    tmpvar_31.zw = (1.0/(max ((vElemCenter_Radius_TR.zw * vElemCenter_Radius_TR.zw), 1e-06)));
    vec4 tmpvar_32;
    tmpvar_32.xy = tmpvar_16;
    tmpvar_32.zw = (1.0/(max ((vElemCenter_Radius_BR.zw * vElemCenter_Radius_BR.zw), 1e-06)));
    vec4 tmpvar_33;
    tmpvar_33.xy = tmpvar_17;
    tmpvar_33.zw = (1.0/(max ((vElemCenter_Radius_BL.zw * vElemCenter_Radius_BL.zw), 1e-06)));
    highp vec4 tmpvar_34;
    tmpvar_34.zw = tmpvar_30.zw;
    highp vec4 tmpvar_35;
    tmpvar_35.zw = tmpvar_31.zw;
    highp vec4 tmpvar_36;
    tmpvar_36.zw = tmpvar_32.zw;
    highp vec4 tmpvar_37;
    tmpvar_37.zw = tmpvar_33.zw;
    highp vec4 corner_38;
    corner_38 = vec4(1e-06, 1e-06, 1.0, 1.0);
    tmpvar_34.xy = (vElemCenter_Radius_TL.xy - v_shadow_pos_local_pos.zw);
    tmpvar_35.xy = ((vElemCenter_Radius_TR.xy - v_shadow_pos_local_pos.zw) * vec2(-1.0, 1.0));
    tmpvar_36.xy = (v_shadow_pos_local_pos.zw - vElemCenter_Radius_BR.xy);
    tmpvar_37.xy = ((vElemCenter_Radius_BL.xy - v_shadow_pos_local_pos.zw) * vec2(1.0, -1.0));
    float tmpvar_39;
    tmpvar_39 = dot (v_shadow_pos_local_pos.zw, tmpvar_18);
    if ((tmpvar_22 < tmpvar_39)) {
      corner_38 = tmpvar_34;
    };
    float tmpvar_40;
    tmpvar_40 = dot (v_shadow_pos_local_pos.zw, tmpvar_19);
    if ((tmpvar_24 < tmpvar_40)) {
      corner_38 = tmpvar_35;
    };
    float tmpvar_41;
    tmpvar_41 = dot (v_shadow_pos_local_pos.zw, vElemCenter_Radius_BR.wz);
    if ((tmpvar_26 < tmpvar_41)) {
      corner_38 = tmpvar_36;
    };
    float tmpvar_42;
    tmpvar_42 = dot (v_shadow_pos_local_pos.zw, tmpvar_20);
    if ((tmpvar_28 < tmpvar_42)) {
      corner_38 = tmpvar_37;
    };
    vec2 tmpvar_43;
    tmpvar_43 = (corner_38.xy * corner_38.zw);
    vec2 tmpvar_44;
    tmpvar_44 = (2.0 * tmpvar_43);
    vec2 tmpvar_45;
    tmpvar_45 = max ((tmpvar_29.xy - v_shadow_pos_local_pos.zw), (v_shadow_pos_local_pos.zw - tmpvar_29.zw));
    elem_dist_6 = max (((
      dot (corner_38.xy, tmpvar_43)
     - 1.0) * inversesqrt(
      dot (tmpvar_44, tmpvar_44)
    )), max (tmpvar_45.x, tmpvar_45.y));
  } else {
    vec2 tmpvar_46;
    if ((vElemShape.x == 1.0)) {
      tmpvar_46 = (1.0/(max ((vElemCenter_Radius_TL.zw * vElemCenter_Radius_TL.zw), 1e-06)));
    } else {
      tmpvar_46 = (1.0/(max (vElemCenter_Radius_TL.zw, 0.001)));
    };
    vec2 tmpvar_47;
    if ((vElemShape.y == 1.0)) {
      tmpvar_47 = (1.0/(max ((vElemCenter_Radius_TR.zw * vElemCenter_Radius_TR.zw), 1e-06)));
    } else {
      tmpvar_47 = (1.0/(max (vElemCenter_Radius_TR.zw, 0.001)));
    };
    vec2 tmpvar_48;
    if ((vElemShape.z == 1.0)) {
      tmpvar_48 = (1.0/(max ((vElemCenter_Radius_BR.zw * vElemCenter_Radius_BR.zw), 1e-06)));
    } else {
      tmpvar_48 = (1.0/(max (vElemCenter_Radius_BR.zw, 0.001)));
    };
    vec2 tmpvar_49;
    if ((vElemShape.w == 1.0)) {
      tmpvar_49 = (1.0/(max ((vElemCenter_Radius_BL.zw * vElemCenter_Radius_BL.zw), 1e-06)));
    } else {
      tmpvar_49 = (1.0/(max (vElemCenter_Radius_BL.zw, 0.001)));
    };
    highp vec2 p_bl_50;
    highp vec2 p_br_51;
    highp vec2 p_tr_52;
    highp float d_53;
    vec2 tmpvar_54;
    tmpvar_54 = max ((tmpvar_29.xy - v_shadow_pos_local_pos.zw), (v_shadow_pos_local_pos.zw - tmpvar_29.zw));
    d_53 = max (tmpvar_54.x, tmpvar_54.y);
    vec2 tmpvar_55;
    tmpvar_55 = (vElemCenter_Radius_TL.xy - v_shadow_pos_local_pos.zw);
    p_tr_52 = ((vElemCenter_Radius_TR.xy - v_shadow_pos_local_pos.zw) * vec2(-1.0, 1.0));
    p_br_51 = (v_shadow_pos_local_pos.zw - vElemCenter_Radius_BR.xy);
    p_bl_50 = ((vElemCenter_Radius_BL.xy - v_shadow_pos_local_pos.zw) * vec2(1.0, -1.0));
    vec2 tmpvar_56;
    if ((vElemShape.x == 1.0)) {
      tmpvar_56 = vec2(0.0, 0.0);
    } else {
      tmpvar_56 = vec2(0.0, 0.0);
    };
    vec2 tmpvar_57;
    if ((vElemShape.y == 1.0)) {
      tmpvar_57 = vec2(0.0, 0.0);
    } else {
      tmpvar_57 = vec2(0.0, 0.0);
    };
    vec2 tmpvar_58;
    if ((vElemShape.z == 1.0)) {
      tmpvar_58 = vec2(0.0, 0.0);
    } else {
      tmpvar_58 = vec2(0.0, 0.0);
    };
    vec2 tmpvar_59;
    if ((vElemShape.w == 1.0)) {
      tmpvar_59 = vec2(0.0, 0.0);
    } else {
      tmpvar_59 = vec2(0.0, 0.0);
    };
    if (((tmpvar_55.x >= tmpvar_56.x) && (tmpvar_55.y >= tmpvar_56.y))) {
      float tmpvar_60;
      if ((vElemShape.x == 1.0)) {
        vec2 tmpvar_61;
        tmpvar_61 = (tmpvar_55 * tmpvar_46);
        vec2 tmpvar_62;
        tmpvar_62 = (2.0 * tmpvar_61);
        tmpvar_60 = ((dot (tmpvar_55, tmpvar_61) - 1.0) * inversesqrt(dot (tmpvar_62, tmpvar_62)));
      } else {
        highp vec2 tmpvar_63;
        tmpvar_63 = tmpvar_55;
        float tmpvar_64;
        if ((10.0 < vElemShape.x)) {
          vec2 tmpvar_65;
          tmpvar_65 = (1.0/(tmpvar_46));
          tmpvar_64 = max ((tmpvar_55.x - tmpvar_65.x), (tmpvar_55.y - tmpvar_65.y));
        } else {
          if ((vElemShape.x < -10.0)) {
            tmpvar_64 = min (tmpvar_55.x, tmpvar_55.y);
          } else {
            if ((vElemShape.x == 0.0)) {
              tmpvar_64 = ((dot (tmpvar_55, tmpvar_46) - 1.0) * inversesqrt(dot (tmpvar_46, tmpvar_46)));
            } else {
              if ((vElemShape.x < 0.0)) {
                tmpvar_63 = ((1.0/(tmpvar_46)) - tmpvar_55);
              };
              float tmpvar_66;
              tmpvar_66 = exp2(abs(vElemShape.x));
              vec2 tmpvar_67;
              tmpvar_67 = (tmpvar_63 * tmpvar_46);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_67) != bvec2(0, 0))) {
                vec2 tmpvar_68;
                tmpvar_68 = (1.0/(tmpvar_46));
                float tmpvar_69;
                tmpvar_69 = ((0.25 * min (1.0, 
                  abs(vElemShape.x)
                )) + 0.5);
                vec2 tmpvar_70;
                tmpvar_70.x = (0.5 - (2.0 * tmpvar_69));
                tmpvar_70.y = ((2.0 * tmpvar_69) - 1.5);
                vec2 tmpvar_71;
                tmpvar_71 = max (tmpvar_68, 0.1);
                vec2 tmpvar_72;
                vec2 tmpvar_73;
                tmpvar_73 = (tmpvar_71.yx * tmpvar_70.yx);
                tmpvar_72 = (tmpvar_73 * inversesqrt(dot (tmpvar_73, tmpvar_73)));
                vec2 tmpvar_74;
                vec2 tmpvar_75;
                tmpvar_75 = (tmpvar_71.yx * tmpvar_70);
                tmpvar_74 = (tmpvar_75 * inversesqrt(dot (tmpvar_75, tmpvar_75)));
                float tmpvar_76;
                tmpvar_76 = (dot (tmpvar_63, tmpvar_72) - (tmpvar_72.y * tmpvar_68.y));
                float tmpvar_77;
                tmpvar_77 = (dot (tmpvar_63, tmpvar_74) - (tmpvar_74.x * tmpvar_68.x));
                if ((vElemShape.x >= 0.0)) {
                  tmpvar_64 = max (-(tmpvar_76), -(tmpvar_77));
                } else {
                  tmpvar_64 = min (tmpvar_76, tmpvar_77);
                };
              } else {
                vec2 tmpvar_78;
                tmpvar_78 = min (max (pow (tmpvar_67, vec2(tmpvar_66)), 0.0), 1000.0);
                vec2 tmpvar_79;
                tmpvar_79 = max (((tmpvar_66 * 
                  min (max (pow (tmpvar_67, vec2((tmpvar_66 - 1.0))), 0.0), 100.0)
                ) * tmpvar_46), tmpvar_46);
                tmpvar_64 = ((sign(vElemShape.x) * (
                  (tmpvar_78.x + tmpvar_78.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_79, tmpvar_79)));
              };
            };
          };
        };
        tmpvar_60 = tmpvar_64;
      };
      d_53 = max (d_53, tmpvar_60);
    };
    if (((p_tr_52.x >= tmpvar_57.x) && (p_tr_52.y >= tmpvar_57.y))) {
      float tmpvar_80;
      if ((vElemShape.y == 1.0)) {
        vec2 tmpvar_81;
        tmpvar_81 = (p_tr_52 * tmpvar_47);
        vec2 tmpvar_82;
        tmpvar_82 = (2.0 * tmpvar_81);
        tmpvar_80 = ((dot (p_tr_52, tmpvar_81) - 1.0) * inversesqrt(dot (tmpvar_82, tmpvar_82)));
      } else {
        highp vec2 tmpvar_83;
        tmpvar_83 = p_tr_52;
        float tmpvar_84;
        if ((10.0 < vElemShape.y)) {
          vec2 tmpvar_85;
          tmpvar_85 = (1.0/(tmpvar_47));
          tmpvar_84 = max ((p_tr_52.x - tmpvar_85.x), (p_tr_52.y - tmpvar_85.y));
        } else {
          if ((vElemShape.y < -10.0)) {
            tmpvar_84 = min (p_tr_52.x, p_tr_52.y);
          } else {
            if ((vElemShape.y == 0.0)) {
              tmpvar_84 = ((dot (p_tr_52, tmpvar_47) - 1.0) * inversesqrt(dot (tmpvar_47, tmpvar_47)));
            } else {
              if ((vElemShape.y < 0.0)) {
                tmpvar_83 = ((1.0/(tmpvar_47)) - p_tr_52);
              };
              float tmpvar_86;
              tmpvar_86 = exp2(abs(vElemShape.y));
              vec2 tmpvar_87;
              tmpvar_87 = (tmpvar_83 * tmpvar_47);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_87) != bvec2(0, 0))) {
                vec2 tmpvar_88;
                tmpvar_88 = (1.0/(tmpvar_47));
                float tmpvar_89;
                tmpvar_89 = ((0.25 * min (1.0, 
                  abs(vElemShape.y)
                )) + 0.5);
                vec2 tmpvar_90;
                tmpvar_90.x = (0.5 - (2.0 * tmpvar_89));
                tmpvar_90.y = ((2.0 * tmpvar_89) - 1.5);
                vec2 tmpvar_91;
                tmpvar_91 = max (tmpvar_88, 0.1);
                vec2 tmpvar_92;
                vec2 tmpvar_93;
                tmpvar_93 = (tmpvar_91.yx * tmpvar_90.yx);
                tmpvar_92 = (tmpvar_93 * inversesqrt(dot (tmpvar_93, tmpvar_93)));
                vec2 tmpvar_94;
                vec2 tmpvar_95;
                tmpvar_95 = (tmpvar_91.yx * tmpvar_90);
                tmpvar_94 = (tmpvar_95 * inversesqrt(dot (tmpvar_95, tmpvar_95)));
                float tmpvar_96;
                tmpvar_96 = (dot (tmpvar_83, tmpvar_92) - (tmpvar_92.y * tmpvar_88.y));
                float tmpvar_97;
                tmpvar_97 = (dot (tmpvar_83, tmpvar_94) - (tmpvar_94.x * tmpvar_88.x));
                if ((vElemShape.y >= 0.0)) {
                  tmpvar_84 = max (-(tmpvar_96), -(tmpvar_97));
                } else {
                  tmpvar_84 = min (tmpvar_96, tmpvar_97);
                };
              } else {
                vec2 tmpvar_98;
                tmpvar_98 = min (max (pow (tmpvar_87, vec2(tmpvar_86)), 0.0), 1000.0);
                vec2 tmpvar_99;
                tmpvar_99 = max (((tmpvar_86 * 
                  min (max (pow (tmpvar_87, vec2((tmpvar_86 - 1.0))), 0.0), 100.0)
                ) * tmpvar_47), tmpvar_47);
                tmpvar_84 = ((sign(vElemShape.y) * (
                  (tmpvar_98.x + tmpvar_98.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_99, tmpvar_99)));
              };
            };
          };
        };
        tmpvar_80 = tmpvar_84;
      };
      d_53 = max (d_53, tmpvar_80);
    };
    if (((p_br_51.x >= tmpvar_58.x) && (p_br_51.y >= tmpvar_58.y))) {
      float tmpvar_100;
      if ((vElemShape.z == 1.0)) {
        vec2 tmpvar_101;
        tmpvar_101 = (p_br_51 * tmpvar_48);
        vec2 tmpvar_102;
        tmpvar_102 = (2.0 * tmpvar_101);
        tmpvar_100 = ((dot (p_br_51, tmpvar_101) - 1.0) * inversesqrt(dot (tmpvar_102, tmpvar_102)));
      } else {
        highp vec2 tmpvar_103;
        tmpvar_103 = p_br_51;
        float tmpvar_104;
        if ((10.0 < vElemShape.z)) {
          vec2 tmpvar_105;
          tmpvar_105 = (1.0/(tmpvar_48));
          tmpvar_104 = max ((p_br_51.x - tmpvar_105.x), (p_br_51.y - tmpvar_105.y));
        } else {
          if ((vElemShape.z < -10.0)) {
            tmpvar_104 = min (p_br_51.x, p_br_51.y);
          } else {
            if ((vElemShape.z == 0.0)) {
              tmpvar_104 = ((dot (p_br_51, tmpvar_48) - 1.0) * inversesqrt(dot (tmpvar_48, tmpvar_48)));
            } else {
              if ((vElemShape.z < 0.0)) {
                tmpvar_103 = ((1.0/(tmpvar_48)) - p_br_51);
              };
              float tmpvar_106;
              tmpvar_106 = exp2(abs(vElemShape.z));
              vec2 tmpvar_107;
              tmpvar_107 = (tmpvar_103 * tmpvar_48);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_107) != bvec2(0, 0))) {
                vec2 tmpvar_108;
                tmpvar_108 = (1.0/(tmpvar_48));
                float tmpvar_109;
                tmpvar_109 = ((0.25 * min (1.0, 
                  abs(vElemShape.z)
                )) + 0.5);
                vec2 tmpvar_110;
                tmpvar_110.x = (0.5 - (2.0 * tmpvar_109));
                tmpvar_110.y = ((2.0 * tmpvar_109) - 1.5);
                vec2 tmpvar_111;
                tmpvar_111 = max (tmpvar_108, 0.1);
                vec2 tmpvar_112;
                vec2 tmpvar_113;
                tmpvar_113 = (tmpvar_111.yx * tmpvar_110.yx);
                tmpvar_112 = (tmpvar_113 * inversesqrt(dot (tmpvar_113, tmpvar_113)));
                vec2 tmpvar_114;
                vec2 tmpvar_115;
                tmpvar_115 = (tmpvar_111.yx * tmpvar_110);
                tmpvar_114 = (tmpvar_115 * inversesqrt(dot (tmpvar_115, tmpvar_115)));
                float tmpvar_116;
                tmpvar_116 = (dot (tmpvar_103, tmpvar_112) - (tmpvar_112.y * tmpvar_108.y));
                float tmpvar_117;
                tmpvar_117 = (dot (tmpvar_103, tmpvar_114) - (tmpvar_114.x * tmpvar_108.x));
                if ((vElemShape.z >= 0.0)) {
                  tmpvar_104 = max (-(tmpvar_116), -(tmpvar_117));
                } else {
                  tmpvar_104 = min (tmpvar_116, tmpvar_117);
                };
              } else {
                vec2 tmpvar_118;
                tmpvar_118 = min (max (pow (tmpvar_107, vec2(tmpvar_106)), 0.0), 1000.0);
                vec2 tmpvar_119;
                tmpvar_119 = max (((tmpvar_106 * 
                  min (max (pow (tmpvar_107, vec2((tmpvar_106 - 1.0))), 0.0), 100.0)
                ) * tmpvar_48), tmpvar_48);
                tmpvar_104 = ((sign(vElemShape.z) * (
                  (tmpvar_118.x + tmpvar_118.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_119, tmpvar_119)));
              };
            };
          };
        };
        tmpvar_100 = tmpvar_104;
      };
      d_53 = max (d_53, tmpvar_100);
    };
    if (((p_bl_50.x >= tmpvar_59.x) && (p_bl_50.y >= tmpvar_59.y))) {
      float tmpvar_120;
      if ((vElemShape.w == 1.0)) {
        vec2 tmpvar_121;
        tmpvar_121 = (p_bl_50 * tmpvar_49);
        vec2 tmpvar_122;
        tmpvar_122 = (2.0 * tmpvar_121);
        tmpvar_120 = ((dot (p_bl_50, tmpvar_121) - 1.0) * inversesqrt(dot (tmpvar_122, tmpvar_122)));
      } else {
        highp vec2 tmpvar_123;
        tmpvar_123 = p_bl_50;
        float tmpvar_124;
        if ((10.0 < vElemShape.w)) {
          vec2 tmpvar_125;
          tmpvar_125 = (1.0/(tmpvar_49));
          tmpvar_124 = max ((p_bl_50.x - tmpvar_125.x), (p_bl_50.y - tmpvar_125.y));
        } else {
          if ((vElemShape.w < -10.0)) {
            tmpvar_124 = min (p_bl_50.x, p_bl_50.y);
          } else {
            if ((vElemShape.w == 0.0)) {
              tmpvar_124 = ((dot (p_bl_50, tmpvar_49) - 1.0) * inversesqrt(dot (tmpvar_49, tmpvar_49)));
            } else {
              if ((vElemShape.w < 0.0)) {
                tmpvar_123 = ((1.0/(tmpvar_49)) - p_bl_50);
              };
              float tmpvar_126;
              tmpvar_126 = exp2(abs(vElemShape.w));
              vec2 tmpvar_127;
              tmpvar_127 = (tmpvar_123 * tmpvar_49);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_127) != bvec2(0, 0))) {
                vec2 tmpvar_128;
                tmpvar_128 = (1.0/(tmpvar_49));
                float tmpvar_129;
                tmpvar_129 = ((0.25 * min (1.0, 
                  abs(vElemShape.w)
                )) + 0.5);
                vec2 tmpvar_130;
                tmpvar_130.x = (0.5 - (2.0 * tmpvar_129));
                tmpvar_130.y = ((2.0 * tmpvar_129) - 1.5);
                vec2 tmpvar_131;
                tmpvar_131 = max (tmpvar_128, 0.1);
                vec2 tmpvar_132;
                vec2 tmpvar_133;
                tmpvar_133 = (tmpvar_131.yx * tmpvar_130.yx);
                tmpvar_132 = (tmpvar_133 * inversesqrt(dot (tmpvar_133, tmpvar_133)));
                vec2 tmpvar_134;
                vec2 tmpvar_135;
                tmpvar_135 = (tmpvar_131.yx * tmpvar_130);
                tmpvar_134 = (tmpvar_135 * inversesqrt(dot (tmpvar_135, tmpvar_135)));
                float tmpvar_136;
                tmpvar_136 = (dot (tmpvar_123, tmpvar_132) - (tmpvar_132.y * tmpvar_128.y));
                float tmpvar_137;
                tmpvar_137 = (dot (tmpvar_123, tmpvar_134) - (tmpvar_134.x * tmpvar_128.x));
                if ((vElemShape.w >= 0.0)) {
                  tmpvar_124 = max (-(tmpvar_136), -(tmpvar_137));
                } else {
                  tmpvar_124 = min (tmpvar_136, tmpvar_137);
                };
              } else {
                vec2 tmpvar_138;
                tmpvar_138 = min (max (pow (tmpvar_127, vec2(tmpvar_126)), 0.0), 1000.0);
                vec2 tmpvar_139;
                tmpvar_139 = max (((tmpvar_126 * 
                  min (max (pow (tmpvar_127, vec2((tmpvar_126 - 1.0))), 0.0), 100.0)
                ) * tmpvar_49), tmpvar_49);
                tmpvar_124 = ((sign(vElemShape.w) * (
                  (tmpvar_138.x + tmpvar_138.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_139, tmpvar_139)));
              };
            };
          };
        };
        tmpvar_120 = tmpvar_124;
      };
      d_53 = max (d_53, tmpvar_120);
    };
    elem_dist_6 = d_53;
  };
  tmpvar_5 = ((base_color_2 * alpha_8) * min (max (
    (0.5 - (mix (-(elem_dist_6), elem_dist_6, v_uv_scale_inset.z) * aa_range_7))
  , 0.0), 1.0));
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

