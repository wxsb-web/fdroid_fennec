#version 300 es
// ps_quad_mix_blend
// features: ["TEXTURE_2D"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
uniform lowp sampler2D sColor1;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
in highp vec2 v_backdrop_uv;
flat in highp vec4 v_backdrop_uv_bounds;
in highp vec2 v_src_uv;
flat in highp vec4 v_src_uv_bounds;
flat in mediump ivec2 v_op;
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
  highp vec4 result_6;
  highp vec4 cs_7;
  highp vec4 cb_8;
  vec4 tmpvar_9;
  tmpvar_9 = texture (sColor0, min (max (v_backdrop_uv, v_backdrop_uv_bounds.xy), v_backdrop_uv_bounds.zw));
  cb_8 = tmpvar_9;
  vec4 tmpvar_10;
  tmpvar_10 = texture (sColor1, min (max (v_src_uv, v_src_uv_bounds.xy), v_src_uv_bounds.zw));
  cs_7 = tmpvar_10;
  if ((tmpvar_9.w != 0.0)) {
    cb_8.xyz = (tmpvar_9.xyz / tmpvar_9.w);
  };
  if ((tmpvar_10.w != 0.0)) {
    cs_7.xyz = (tmpvar_10.xyz / tmpvar_10.w);
  };
  cb_8.xyz = min (max (cb_8.xyz, 0.0), 1.0);
  cs_7.xyz = min (max (cs_7.xyz, 0.0), 1.0);
  result_6 = vec4(1.0, 1.0, 0.0, 1.0);
  bool tmpvar_11;
  bool tmpvar_12;
  tmpvar_12 = bool(0);
  int tmpvar_13;
  tmpvar_13 = (v_op.x & 255);
  tmpvar_11 = (1 == tmpvar_13);
  if (tmpvar_11) {
    result_6.xyz = (cb_8.xyz * cs_7.xyz);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (3 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_14;
    tmpvar_14 = ((2.0 * cb_8.xyz) - 1.0);
    result_6.xyz = mix ((cs_7.xyz * (2.0 * cb_8.xyz)), ((cs_7.xyz + tmpvar_14) - (cs_7.xyz * tmpvar_14)), vec3(greaterThanEqual (cb_8.xyz, vec3(0.5, 0.5, 0.5))));
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (4 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    result_6.xyz = min (cs_7.xyz, cb_8.xyz);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (5 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    result_6.xyz = max (cs_7.xyz, cb_8.xyz);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (6 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    float tmpvar_15;
    if ((cb_8.x == 0.0)) {
      tmpvar_15 = 0.0;
    } else {
      if ((cs_7.x == 1.0)) {
        tmpvar_15 = 1.0;
      } else {
        tmpvar_15 = min (1.0, (cb_8.x / (1.0 - cs_7.x)));
      };
    };
    result_6.x = tmpvar_15;
    float tmpvar_16;
    if ((cb_8.y == 0.0)) {
      tmpvar_16 = 0.0;
    } else {
      if ((cs_7.y == 1.0)) {
        tmpvar_16 = 1.0;
      } else {
        tmpvar_16 = min (1.0, (cb_8.y / (1.0 - cs_7.y)));
      };
    };
    result_6.y = tmpvar_16;
    float tmpvar_17;
    if ((cb_8.z == 0.0)) {
      tmpvar_17 = 0.0;
    } else {
      if ((cs_7.z == 1.0)) {
        tmpvar_17 = 1.0;
      } else {
        tmpvar_17 = min (1.0, (cb_8.z / (1.0 - cs_7.z)));
      };
    };
    result_6.z = tmpvar_17;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (7 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    float tmpvar_18;
    if ((cb_8.x == 1.0)) {
      tmpvar_18 = 1.0;
    } else {
      if ((cs_7.x == 0.0)) {
        tmpvar_18 = 0.0;
      } else {
        tmpvar_18 = (1.0 - min (1.0, (
          (1.0 - cb_8.x)
         / cs_7.x)));
      };
    };
    result_6.x = tmpvar_18;
    float tmpvar_19;
    if ((cb_8.y == 1.0)) {
      tmpvar_19 = 1.0;
    } else {
      if ((cs_7.y == 0.0)) {
        tmpvar_19 = 0.0;
      } else {
        tmpvar_19 = (1.0 - min (1.0, (
          (1.0 - cb_8.y)
         / cs_7.y)));
      };
    };
    result_6.y = tmpvar_19;
    float tmpvar_20;
    if ((cb_8.z == 1.0)) {
      tmpvar_20 = 1.0;
    } else {
      if ((cs_7.z == 0.0)) {
        tmpvar_20 = 0.0;
      } else {
        tmpvar_20 = (1.0 - min (1.0, (
          (1.0 - cb_8.z)
         / cs_7.z)));
      };
    };
    result_6.z = tmpvar_20;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (8 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_21;
    tmpvar_21 = ((2.0 * cs_7.xyz) - 1.0);
    result_6.xyz = mix ((cb_8.xyz * (2.0 * cs_7.xyz)), ((cb_8.xyz + tmpvar_21) - (cb_8.xyz * tmpvar_21)), vec3(greaterThanEqual (cs_7.xyz, vec3(0.5, 0.5, 0.5))));
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (9 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    float tmpvar_22;
    if ((0.5 >= cs_7.x)) {
      tmpvar_22 = (cb_8.x - ((
        (1.0 - (2.0 * cs_7.x))
       * cb_8.x) * (1.0 - cb_8.x)));
    } else {
      highp float D_23;
      if ((0.25 >= cb_8.x)) {
        D_23 = (((
          ((16.0 * cb_8.x) - 12.0)
         * cb_8.x) + 4.0) * cb_8.x);
      } else {
        D_23 = sqrt(cb_8.x);
      };
      tmpvar_22 = (cb_8.x + ((
        (2.0 * cs_7.x)
       - 1.0) * (D_23 - cb_8.x)));
    };
    result_6.x = tmpvar_22;
    float tmpvar_24;
    if ((0.5 >= cs_7.y)) {
      tmpvar_24 = (cb_8.y - ((
        (1.0 - (2.0 * cs_7.y))
       * cb_8.y) * (1.0 - cb_8.y)));
    } else {
      highp float D_25;
      if ((0.25 >= cb_8.y)) {
        D_25 = (((
          ((16.0 * cb_8.y) - 12.0)
         * cb_8.y) + 4.0) * cb_8.y);
      } else {
        D_25 = sqrt(cb_8.y);
      };
      tmpvar_24 = (cb_8.y + ((
        (2.0 * cs_7.y)
       - 1.0) * (D_25 - cb_8.y)));
    };
    result_6.y = tmpvar_24;
    float tmpvar_26;
    if ((0.5 >= cs_7.z)) {
      tmpvar_26 = (cb_8.z - ((
        (1.0 - (2.0 * cs_7.z))
       * cb_8.z) * (1.0 - cb_8.z)));
    } else {
      highp float D_27;
      if ((0.25 >= cb_8.z)) {
        D_27 = (((
          ((16.0 * cb_8.z) - 12.0)
         * cb_8.z) + 4.0) * cb_8.z);
      } else {
        D_27 = sqrt(cb_8.z);
      };
      tmpvar_26 = (cb_8.z + ((
        (2.0 * cs_7.z)
       - 1.0) * (D_27 - cb_8.z)));
    };
    result_6.z = tmpvar_26;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (10 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    result_6.xyz = abs((cb_8.xyz - cs_7.xyz));
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (12 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_28;
    tmpvar_28 = cs_7.xyz;
    float tmpvar_29;
    tmpvar_29 = (max (cb_8.x, max (cb_8.y, cb_8.z)) - min (cb_8.x, min (cb_8.y, cb_8.z)));
    highp vec3 tmpvar_30;
    tmpvar_30 = tmpvar_28;
    if ((cs_7.y >= cs_7.x)) {
      if ((cs_7.z >= cs_7.y)) {
        float tmpvar_31;
        tmpvar_31 = tmpvar_28.x;
        float tmpvar_32;
        tmpvar_32 = tmpvar_28.y;
        float tmpvar_33;
        tmpvar_33 = tmpvar_28.z;
        highp float tmpvar_34;
        tmpvar_34 = tmpvar_31;
        highp float tmpvar_35;
        tmpvar_35 = tmpvar_32;
        highp float tmpvar_36;
        tmpvar_36 = tmpvar_33;
        if ((cs_7.x < cs_7.z)) {
          tmpvar_35 = (((cs_7.y - cs_7.x) * tmpvar_29) / (cs_7.z - cs_7.x));
          tmpvar_36 = tmpvar_29;
        } else {
          tmpvar_35 = 0.0;
          tmpvar_36 = 0.0;
        };
        tmpvar_34 = 0.0;
        tmpvar_31 = tmpvar_34;
        tmpvar_32 = tmpvar_35;
        tmpvar_33 = tmpvar_36;
        tmpvar_30.x = 0.0;
        tmpvar_30.y = tmpvar_35;
        tmpvar_30.z = tmpvar_36;
      } else {
        if ((cs_7.z >= cs_7.x)) {
          float tmpvar_37;
          tmpvar_37 = tmpvar_28.x;
          float tmpvar_38;
          tmpvar_38 = tmpvar_28.z;
          float tmpvar_39;
          tmpvar_39 = tmpvar_28.y;
          highp float tmpvar_40;
          tmpvar_40 = tmpvar_37;
          highp float tmpvar_41;
          tmpvar_41 = tmpvar_38;
          highp float tmpvar_42;
          tmpvar_42 = tmpvar_39;
          if ((cs_7.x < cs_7.y)) {
            tmpvar_41 = (((cs_7.z - cs_7.x) * tmpvar_29) / (cs_7.y - cs_7.x));
            tmpvar_42 = tmpvar_29;
          } else {
            tmpvar_41 = 0.0;
            tmpvar_42 = 0.0;
          };
          tmpvar_40 = 0.0;
          tmpvar_37 = tmpvar_40;
          tmpvar_38 = tmpvar_41;
          tmpvar_39 = tmpvar_42;
          tmpvar_30.x = 0.0;
          tmpvar_30.z = tmpvar_41;
          tmpvar_30.y = tmpvar_42;
        } else {
          float tmpvar_43;
          tmpvar_43 = tmpvar_28.z;
          float tmpvar_44;
          tmpvar_44 = tmpvar_28.x;
          float tmpvar_45;
          tmpvar_45 = tmpvar_28.y;
          highp float tmpvar_46;
          tmpvar_46 = tmpvar_43;
          highp float tmpvar_47;
          tmpvar_47 = tmpvar_44;
          highp float tmpvar_48;
          tmpvar_48 = tmpvar_45;
          if ((cs_7.z < cs_7.y)) {
            tmpvar_47 = (((cs_7.x - cs_7.z) * tmpvar_29) / (cs_7.y - cs_7.z));
            tmpvar_48 = tmpvar_29;
          } else {
            tmpvar_47 = 0.0;
            tmpvar_48 = 0.0;
          };
          tmpvar_46 = 0.0;
          tmpvar_43 = tmpvar_46;
          tmpvar_44 = tmpvar_47;
          tmpvar_45 = tmpvar_48;
          tmpvar_30.z = 0.0;
          tmpvar_30.x = tmpvar_47;
          tmpvar_30.y = tmpvar_48;
        };
      };
    } else {
      if ((cs_7.z >= cs_7.x)) {
        float tmpvar_49;
        tmpvar_49 = tmpvar_28.y;
        float tmpvar_50;
        tmpvar_50 = tmpvar_28.x;
        float tmpvar_51;
        tmpvar_51 = tmpvar_28.z;
        highp float tmpvar_52;
        tmpvar_52 = tmpvar_49;
        highp float tmpvar_53;
        tmpvar_53 = tmpvar_50;
        highp float tmpvar_54;
        tmpvar_54 = tmpvar_51;
        if ((cs_7.y < cs_7.z)) {
          tmpvar_53 = (((cs_7.x - cs_7.y) * tmpvar_29) / (cs_7.z - cs_7.y));
          tmpvar_54 = tmpvar_29;
        } else {
          tmpvar_53 = 0.0;
          tmpvar_54 = 0.0;
        };
        tmpvar_52 = 0.0;
        tmpvar_49 = tmpvar_52;
        tmpvar_50 = tmpvar_53;
        tmpvar_51 = tmpvar_54;
        tmpvar_30.y = 0.0;
        tmpvar_30.x = tmpvar_53;
        tmpvar_30.z = tmpvar_54;
      } else {
        if ((cs_7.z >= cs_7.y)) {
          float tmpvar_55;
          tmpvar_55 = tmpvar_28.y;
          float tmpvar_56;
          tmpvar_56 = tmpvar_28.z;
          float tmpvar_57;
          tmpvar_57 = tmpvar_28.x;
          highp float tmpvar_58;
          tmpvar_58 = tmpvar_55;
          highp float tmpvar_59;
          tmpvar_59 = tmpvar_56;
          highp float tmpvar_60;
          tmpvar_60 = tmpvar_57;
          if ((cs_7.y < cs_7.x)) {
            tmpvar_59 = (((cs_7.z - cs_7.y) * tmpvar_29) / (cs_7.x - cs_7.y));
            tmpvar_60 = tmpvar_29;
          } else {
            tmpvar_59 = 0.0;
            tmpvar_60 = 0.0;
          };
          tmpvar_58 = 0.0;
          tmpvar_55 = tmpvar_58;
          tmpvar_56 = tmpvar_59;
          tmpvar_57 = tmpvar_60;
          tmpvar_30.y = 0.0;
          tmpvar_30.z = tmpvar_59;
          tmpvar_30.x = tmpvar_60;
        } else {
          float tmpvar_61;
          tmpvar_61 = tmpvar_28.z;
          float tmpvar_62;
          tmpvar_62 = tmpvar_28.y;
          float tmpvar_63;
          tmpvar_63 = tmpvar_28.x;
          highp float tmpvar_64;
          tmpvar_64 = tmpvar_61;
          highp float tmpvar_65;
          tmpvar_65 = tmpvar_62;
          highp float tmpvar_66;
          tmpvar_66 = tmpvar_63;
          if ((cs_7.z < cs_7.x)) {
            tmpvar_65 = (((cs_7.y - cs_7.z) * tmpvar_29) / (cs_7.x - cs_7.z));
            tmpvar_66 = tmpvar_29;
          } else {
            tmpvar_65 = 0.0;
            tmpvar_66 = 0.0;
          };
          tmpvar_64 = 0.0;
          tmpvar_61 = tmpvar_64;
          tmpvar_62 = tmpvar_65;
          tmpvar_63 = tmpvar_66;
          tmpvar_30.z = 0.0;
          tmpvar_30.y = tmpvar_65;
          tmpvar_30.x = tmpvar_66;
        };
      };
    };
    highp vec3 tmpvar_67;
    tmpvar_67 = (tmpvar_30 + (dot (cb_8.xyz, vec3(0.3, 0.59, 0.11)) - dot (tmpvar_30, vec3(0.3, 0.59, 0.11))));
    float tmpvar_68;
    tmpvar_68 = dot (tmpvar_67, vec3(0.3, 0.59, 0.11));
    float tmpvar_69;
    tmpvar_69 = min (tmpvar_67.x, min (tmpvar_67.y, tmpvar_67.z));
    float tmpvar_70;
    tmpvar_70 = max (tmpvar_67.x, max (tmpvar_67.y, tmpvar_67.z));
    if (((tmpvar_69 < 0.0) && (tmpvar_68 != tmpvar_69))) {
      tmpvar_67 = (tmpvar_68 + ((
        (tmpvar_67 - tmpvar_68)
       * tmpvar_68) / (tmpvar_68 - tmpvar_69)));
    };
    if (((1.0 < tmpvar_70) && (tmpvar_70 != tmpvar_68))) {
      tmpvar_67 = (tmpvar_68 + ((
        (tmpvar_67 - tmpvar_68)
       * 
        (1.0 - tmpvar_68)
      ) / (tmpvar_70 - tmpvar_68)));
    };
    result_6.xyz = tmpvar_67;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (13 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_71;
    tmpvar_71 = cb_8.xyz;
    float tmpvar_72;
    tmpvar_72 = (max (cs_7.x, max (cs_7.y, cs_7.z)) - min (cs_7.x, min (cs_7.y, cs_7.z)));
    highp vec3 tmpvar_73;
    tmpvar_73 = tmpvar_71;
    if ((cb_8.y >= cb_8.x)) {
      if ((cb_8.z >= cb_8.y)) {
        float tmpvar_74;
        tmpvar_74 = tmpvar_71.x;
        float tmpvar_75;
        tmpvar_75 = tmpvar_71.y;
        float tmpvar_76;
        tmpvar_76 = tmpvar_71.z;
        highp float tmpvar_77;
        tmpvar_77 = tmpvar_74;
        highp float tmpvar_78;
        tmpvar_78 = tmpvar_75;
        highp float tmpvar_79;
        tmpvar_79 = tmpvar_76;
        if ((cb_8.x < cb_8.z)) {
          tmpvar_78 = (((cb_8.y - cb_8.x) * tmpvar_72) / (cb_8.z - cb_8.x));
          tmpvar_79 = tmpvar_72;
        } else {
          tmpvar_78 = 0.0;
          tmpvar_79 = 0.0;
        };
        tmpvar_77 = 0.0;
        tmpvar_74 = tmpvar_77;
        tmpvar_75 = tmpvar_78;
        tmpvar_76 = tmpvar_79;
        tmpvar_73.x = 0.0;
        tmpvar_73.y = tmpvar_78;
        tmpvar_73.z = tmpvar_79;
      } else {
        if ((cb_8.z >= cb_8.x)) {
          float tmpvar_80;
          tmpvar_80 = tmpvar_71.x;
          float tmpvar_81;
          tmpvar_81 = tmpvar_71.z;
          float tmpvar_82;
          tmpvar_82 = tmpvar_71.y;
          highp float tmpvar_83;
          tmpvar_83 = tmpvar_80;
          highp float tmpvar_84;
          tmpvar_84 = tmpvar_81;
          highp float tmpvar_85;
          tmpvar_85 = tmpvar_82;
          if ((cb_8.x < cb_8.y)) {
            tmpvar_84 = (((cb_8.z - cb_8.x) * tmpvar_72) / (cb_8.y - cb_8.x));
            tmpvar_85 = tmpvar_72;
          } else {
            tmpvar_84 = 0.0;
            tmpvar_85 = 0.0;
          };
          tmpvar_83 = 0.0;
          tmpvar_80 = tmpvar_83;
          tmpvar_81 = tmpvar_84;
          tmpvar_82 = tmpvar_85;
          tmpvar_73.x = 0.0;
          tmpvar_73.z = tmpvar_84;
          tmpvar_73.y = tmpvar_85;
        } else {
          float tmpvar_86;
          tmpvar_86 = tmpvar_71.z;
          float tmpvar_87;
          tmpvar_87 = tmpvar_71.x;
          float tmpvar_88;
          tmpvar_88 = tmpvar_71.y;
          highp float tmpvar_89;
          tmpvar_89 = tmpvar_86;
          highp float tmpvar_90;
          tmpvar_90 = tmpvar_87;
          highp float tmpvar_91;
          tmpvar_91 = tmpvar_88;
          if ((cb_8.z < cb_8.y)) {
            tmpvar_90 = (((cb_8.x - cb_8.z) * tmpvar_72) / (cb_8.y - cb_8.z));
            tmpvar_91 = tmpvar_72;
          } else {
            tmpvar_90 = 0.0;
            tmpvar_91 = 0.0;
          };
          tmpvar_89 = 0.0;
          tmpvar_86 = tmpvar_89;
          tmpvar_87 = tmpvar_90;
          tmpvar_88 = tmpvar_91;
          tmpvar_73.z = 0.0;
          tmpvar_73.x = tmpvar_90;
          tmpvar_73.y = tmpvar_91;
        };
      };
    } else {
      if ((cb_8.z >= cb_8.x)) {
        float tmpvar_92;
        tmpvar_92 = tmpvar_71.y;
        float tmpvar_93;
        tmpvar_93 = tmpvar_71.x;
        float tmpvar_94;
        tmpvar_94 = tmpvar_71.z;
        highp float tmpvar_95;
        tmpvar_95 = tmpvar_92;
        highp float tmpvar_96;
        tmpvar_96 = tmpvar_93;
        highp float tmpvar_97;
        tmpvar_97 = tmpvar_94;
        if ((cb_8.y < cb_8.z)) {
          tmpvar_96 = (((cb_8.x - cb_8.y) * tmpvar_72) / (cb_8.z - cb_8.y));
          tmpvar_97 = tmpvar_72;
        } else {
          tmpvar_96 = 0.0;
          tmpvar_97 = 0.0;
        };
        tmpvar_95 = 0.0;
        tmpvar_92 = tmpvar_95;
        tmpvar_93 = tmpvar_96;
        tmpvar_94 = tmpvar_97;
        tmpvar_73.y = 0.0;
        tmpvar_73.x = tmpvar_96;
        tmpvar_73.z = tmpvar_97;
      } else {
        if ((cb_8.z >= cb_8.y)) {
          float tmpvar_98;
          tmpvar_98 = tmpvar_71.y;
          float tmpvar_99;
          tmpvar_99 = tmpvar_71.z;
          float tmpvar_100;
          tmpvar_100 = tmpvar_71.x;
          highp float tmpvar_101;
          tmpvar_101 = tmpvar_98;
          highp float tmpvar_102;
          tmpvar_102 = tmpvar_99;
          highp float tmpvar_103;
          tmpvar_103 = tmpvar_100;
          if ((cb_8.y < cb_8.x)) {
            tmpvar_102 = (((cb_8.z - cb_8.y) * tmpvar_72) / (cb_8.x - cb_8.y));
            tmpvar_103 = tmpvar_72;
          } else {
            tmpvar_102 = 0.0;
            tmpvar_103 = 0.0;
          };
          tmpvar_101 = 0.0;
          tmpvar_98 = tmpvar_101;
          tmpvar_99 = tmpvar_102;
          tmpvar_100 = tmpvar_103;
          tmpvar_73.y = 0.0;
          tmpvar_73.z = tmpvar_102;
          tmpvar_73.x = tmpvar_103;
        } else {
          float tmpvar_104;
          tmpvar_104 = tmpvar_71.z;
          float tmpvar_105;
          tmpvar_105 = tmpvar_71.y;
          float tmpvar_106;
          tmpvar_106 = tmpvar_71.x;
          highp float tmpvar_107;
          tmpvar_107 = tmpvar_104;
          highp float tmpvar_108;
          tmpvar_108 = tmpvar_105;
          highp float tmpvar_109;
          tmpvar_109 = tmpvar_106;
          if ((cb_8.z < cb_8.x)) {
            tmpvar_108 = (((cb_8.y - cb_8.z) * tmpvar_72) / (cb_8.x - cb_8.z));
            tmpvar_109 = tmpvar_72;
          } else {
            tmpvar_108 = 0.0;
            tmpvar_109 = 0.0;
          };
          tmpvar_107 = 0.0;
          tmpvar_104 = tmpvar_107;
          tmpvar_105 = tmpvar_108;
          tmpvar_106 = tmpvar_109;
          tmpvar_73.z = 0.0;
          tmpvar_73.y = tmpvar_108;
          tmpvar_73.x = tmpvar_109;
        };
      };
    };
    highp vec3 tmpvar_110;
    tmpvar_110 = (tmpvar_73 + (dot (cb_8.xyz, vec3(0.3, 0.59, 0.11)) - dot (tmpvar_73, vec3(0.3, 0.59, 0.11))));
    float tmpvar_111;
    tmpvar_111 = dot (tmpvar_110, vec3(0.3, 0.59, 0.11));
    float tmpvar_112;
    tmpvar_112 = min (tmpvar_110.x, min (tmpvar_110.y, tmpvar_110.z));
    float tmpvar_113;
    tmpvar_113 = max (tmpvar_110.x, max (tmpvar_110.y, tmpvar_110.z));
    if (((tmpvar_112 < 0.0) && (tmpvar_111 != tmpvar_112))) {
      tmpvar_110 = (tmpvar_111 + ((
        (tmpvar_110 - tmpvar_111)
       * tmpvar_111) / (tmpvar_111 - tmpvar_112)));
    };
    if (((1.0 < tmpvar_113) && (tmpvar_113 != tmpvar_111))) {
      tmpvar_110 = (tmpvar_111 + ((
        (tmpvar_110 - tmpvar_111)
       * 
        (1.0 - tmpvar_111)
      ) / (tmpvar_113 - tmpvar_111)));
    };
    result_6.xyz = tmpvar_110;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (14 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_114;
    tmpvar_114 = (cs_7.xyz + (dot (cb_8.xyz, vec3(0.3, 0.59, 0.11)) - dot (cs_7.xyz, vec3(0.3, 0.59, 0.11))));
    float tmpvar_115;
    tmpvar_115 = dot (tmpvar_114, vec3(0.3, 0.59, 0.11));
    float tmpvar_116;
    tmpvar_116 = min (tmpvar_114.x, min (tmpvar_114.y, tmpvar_114.z));
    float tmpvar_117;
    tmpvar_117 = max (tmpvar_114.x, max (tmpvar_114.y, tmpvar_114.z));
    if (((tmpvar_116 < 0.0) && (tmpvar_115 != tmpvar_116))) {
      tmpvar_114 = (tmpvar_115 + ((
        (tmpvar_114 - tmpvar_115)
       * tmpvar_115) / (tmpvar_115 - tmpvar_116)));
    };
    if (((1.0 < tmpvar_117) && (tmpvar_117 != tmpvar_115))) {
      tmpvar_114 = (tmpvar_115 + ((
        (tmpvar_114 - tmpvar_115)
       * 
        (1.0 - tmpvar_115)
      ) / (tmpvar_117 - tmpvar_115)));
    };
    result_6.xyz = tmpvar_114;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (15 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    highp vec3 tmpvar_118;
    tmpvar_118 = (cb_8.xyz + (dot (cs_7.xyz, vec3(0.3, 0.59, 0.11)) - dot (cb_8.xyz, vec3(0.3, 0.59, 0.11))));
    float tmpvar_119;
    tmpvar_119 = dot (tmpvar_118, vec3(0.3, 0.59, 0.11));
    float tmpvar_120;
    tmpvar_120 = min (tmpvar_118.x, min (tmpvar_118.y, tmpvar_118.z));
    float tmpvar_121;
    tmpvar_121 = max (tmpvar_118.x, max (tmpvar_118.y, tmpvar_118.z));
    if (((tmpvar_120 < 0.0) && (tmpvar_119 != tmpvar_120))) {
      tmpvar_118 = (tmpvar_119 + ((
        (tmpvar_118 - tmpvar_119)
       * tmpvar_119) / (tmpvar_119 - tmpvar_120)));
    };
    if (((1.0 < tmpvar_121) && (tmpvar_121 != tmpvar_119))) {
      tmpvar_118 = (tmpvar_119 + ((
        (tmpvar_118 - tmpvar_119)
       * 
        (1.0 - tmpvar_119)
      ) / (tmpvar_121 - tmpvar_119)));
    };
    result_6.xyz = tmpvar_118;
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (2 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 || (11 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 || (16 == tmpvar_13));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = !(tmpvar_12);
  if (tmpvar_11) {
    tmpvar_12 = bool(1);
  };
  result_6.xyz = (((1.0 - tmpvar_9.w) * cs_7.xyz) + (tmpvar_9.w * result_6.xyz));
  result_6.w = cs_7.w;
  result_6.xyz = (result_6.xyz * tmpvar_10.w);
  tmpvar_5 = (base_color_2 * result_6);
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

