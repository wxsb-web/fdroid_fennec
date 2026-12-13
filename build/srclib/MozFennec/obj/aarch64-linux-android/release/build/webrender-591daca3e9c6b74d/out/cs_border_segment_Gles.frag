#version 300 es
// cs_border_segment
// features: []

precision highp float;
out highp vec4 oFragColor;
flat in mediump vec4 vColor00;
flat in mediump vec4 vColor01;
flat in mediump vec4 vColor10;
flat in mediump vec4 vColor11;
flat in highp vec4 vColorLine;
flat in highp vec3 vSegment_ClipMode_DataAddress;
flat in mediump vec4 vStyleEdgeAxis;
flat in highp vec4 vClipCenter_Sign;
flat in highp vec4 vClipRadii;
flat in highp vec4 vEdgeReference;
flat in highp vec4 vPartialWidths;
flat in mediump vec4 vClipParams1;
flat in mediump vec4 vClipParams2;
in highp vec2 vPos;
void main ()
{
  highp float d_1;
  highp float mix_factor_2;
  highp vec4 color1_3;
  highp vec4 color0_4;
  vec2 tmpvar_5;
  tmpvar_5 = (abs(dFdx(vPos)) + abs(dFdy(vPos)));
  float tmpvar_6;
  tmpvar_6 = inversesqrt((0.5 * dot (tmpvar_5, tmpvar_5)));
  int tmpvar_7;
  tmpvar_7 = int(vSegment_ClipMode_DataAddress.x);
  int tmpvar_8;
  tmpvar_8 = int(vSegment_ClipMode_DataAddress.y);
  ivec2 tmpvar_9;
  tmpvar_9 = ivec2(vStyleEdgeAxis.xy);
  ivec2 tmpvar_10;
  tmpvar_10.x = int(vStyleEdgeAxis.z);
  tmpvar_10.y = int(vStyleEdgeAxis.w);
  mix_factor_2 = 0.0;
  if ((tmpvar_10.x != tmpvar_10.y)) {
    mix_factor_2 = min (max ((0.5 - 
      (-(dot ((vColorLine.zw * 
        inversesqrt(dot (vColorLine.zw, vColorLine.zw))
      ), (vColorLine.xy - vPos))) * tmpvar_6)
    ), 0.0), 1.0);
  };
  vec2 tmpvar_11;
  tmpvar_11 = (vPos - vClipCenter_Sign.xy);
  bool tmpvar_12;
  tmpvar_12 = (lessThan ((vClipCenter_Sign.zw * tmpvar_11), vec2(0.0, 0.0)) == bvec2(1, 1));
  d_1 = -1.0;
  bool tmpvar_13;
  bool tmpvar_14;
  tmpvar_14 = bool(0);
  tmpvar_13 = (3 == tmpvar_8);
  if (tmpvar_13) {
    if ((vClipParams1.w != 0.0)) {
      vec2 tmpvar_15;
      tmpvar_15 = abs((vPos - vClipParams1.xy));
      float tmpvar_16;
      tmpvar_16 = max (tmpvar_15.x, tmpvar_15.y);
      float tmpvar_17;
      if ((tmpvar_16 < vClipParams1.z)) {
        tmpvar_17 = -1.0;
      } else {
        tmpvar_17 = 1.0;
      };
      d_1 = tmpvar_17;
    } else {
      vec2 tmpvar_18;
      tmpvar_18 = (vClipParams1.xy - vPos);
      d_1 = (sqrt(dot (tmpvar_18, tmpvar_18)) - vClipParams1.z);
    };
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = (tmpvar_13 || (2 == tmpvar_8));
  tmpvar_13 = (tmpvar_13 && !(tmpvar_14));
  if (tmpvar_13) {
    bool tmpvar_19;
    tmpvar_19 = (vClipParams1.x == 0.0);
    float tmpvar_20;
    if (tmpvar_19) {
      tmpvar_20 = vClipParams1.y;
    } else {
      tmpvar_20 = vClipParams1.x;
    };
    float tmpvar_21;
    if (tmpvar_19) {
      tmpvar_21 = vPos.y;
    } else {
      tmpvar_21 = vPos.x;
    };
    bool tmpvar_22;
    tmpvar_22 = ((tmpvar_21 < tmpvar_20) || ((3.0 * tmpvar_20) < tmpvar_21));
    if (!(tmpvar_22)) {
      d_1 = 1.0;
    };
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = (tmpvar_13 || (1 == tmpvar_8));
  tmpvar_13 = (tmpvar_13 && !(tmpvar_14));
  if (tmpvar_13) {
    d_1 = max (dot ((vClipParams1.zw * 
      inversesqrt(dot (vClipParams1.zw, vClipParams1.zw))
    ), (vClipParams1.xy - vPos)), -(dot (
      (vClipParams2.zw * inversesqrt(dot (vClipParams2.zw, vClipParams2.zw)))
    , 
      (vClipParams2.xy - vPos)
    )));
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = !(tmpvar_14);
  if (tmpvar_13) {
    tmpvar_14 = bool(1);
  };
  if (tmpvar_12) {
    highp float tmpvar_23;
    tmpvar_23 = float((lessThan (vec2(0.0, 0.0), vClipRadii.xy) == bvec2(1, 1)));
    vec2 tmpvar_24;
    tmpvar_24 = (tmpvar_11 * (1.0/(max (
      (vClipRadii.xy * vClipRadii.xy)
    , 1e-06))));
    vec2 tmpvar_25;
    tmpvar_25 = ((1.0 + tmpvar_23) * tmpvar_24);
    highp float tmpvar_26;
    tmpvar_26 = float((lessThan (vec2(0.0, 0.0), vClipRadii.zw) == bvec2(1, 1)));
    vec2 tmpvar_27;
    tmpvar_27 = (tmpvar_11 * (1.0/(max (
      (vClipRadii.zw * vClipRadii.zw)
    , 1e-06))));
    vec2 tmpvar_28;
    tmpvar_28 = ((1.0 + tmpvar_26) * tmpvar_27);
    d_1 = max (d_1, max ((
      (dot (tmpvar_11, tmpvar_24) - tmpvar_23)
     * 
      inversesqrt(dot (tmpvar_25, tmpvar_25))
    ), -(
      ((dot (tmpvar_11, tmpvar_27) - tmpvar_26) * inversesqrt(dot (tmpvar_28, tmpvar_28)))
    )));
    highp vec4 tmpvar_29;
    tmpvar_29 = vColor00;
    bool tmpvar_30;
    bool tmpvar_31;
    tmpvar_31 = bool(0);
    tmpvar_30 = (2 == tmpvar_9.x);
    if (tmpvar_30) {
      highp vec2 tmpvar_32;
      tmpvar_32 = (vClipRadii.xy - vPartialWidths.xy);
      highp float tmpvar_33;
      tmpvar_33 = float((lessThan (vec2(0.0, 0.0), tmpvar_32) == bvec2(1, 1)));
      vec2 tmpvar_34;
      tmpvar_34 = (tmpvar_11 * (1.0/(max (
        (tmpvar_32 * tmpvar_32)
      , 1e-06))));
      vec2 tmpvar_35;
      tmpvar_35 = ((1.0 + tmpvar_33) * tmpvar_34);
      highp vec2 tmpvar_36;
      tmpvar_36 = (vClipRadii.xy - (2.0 * vPartialWidths.xy));
      highp float tmpvar_37;
      tmpvar_37 = float((lessThan (vec2(0.0, 0.0), tmpvar_36) == bvec2(1, 1)));
      vec2 tmpvar_38;
      tmpvar_38 = (tmpvar_11 * (1.0/(max (
        (tmpvar_36 * tmpvar_36)
      , 1e-06))));
      vec2 tmpvar_39;
      tmpvar_39 = ((1.0 + tmpvar_37) * tmpvar_38);
      tmpvar_29 = (vColor00 * min (max (
        (0.5 - (min (-(
          ((dot (tmpvar_11, tmpvar_34) - tmpvar_33) * inversesqrt(dot (tmpvar_35, tmpvar_35)))
        ), (
          (dot (tmpvar_11, tmpvar_38) - tmpvar_37)
         * 
          inversesqrt(dot (tmpvar_39, tmpvar_39))
        )) * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_31 = bool(1);
    };
    tmpvar_30 = (tmpvar_30 || (6 == tmpvar_9.x));
    tmpvar_30 = (tmpvar_30 || (7 == tmpvar_9.x));
    tmpvar_30 = (tmpvar_30 && !(tmpvar_31));
    if (tmpvar_30) {
      highp float swizzled_factor_40;
      highp vec2 tmpvar_41;
      tmpvar_41 = (vClipRadii.xy - vPartialWidths.zw);
      highp float tmpvar_42;
      tmpvar_42 = float((lessThan (vec2(0.0, 0.0), tmpvar_41) == bvec2(1, 1)));
      vec2 tmpvar_43;
      tmpvar_43 = (tmpvar_11 * (1.0/(max (
        (tmpvar_41 * tmpvar_41)
      , 1e-06))));
      vec2 tmpvar_44;
      tmpvar_44 = ((1.0 + tmpvar_42) * tmpvar_43);
      float tmpvar_45;
      tmpvar_45 = min (max ((0.5 - 
        (((dot (tmpvar_11, tmpvar_43) - tmpvar_42) * inversesqrt(dot (tmpvar_44, tmpvar_44))) * tmpvar_6)
      ), 0.0), 1.0);
      bool tmpvar_46;
      bool tmpvar_47;
      tmpvar_47 = bool(0);
      tmpvar_46 = (0 == tmpvar_7);
      if (tmpvar_46) {
        swizzled_factor_40 = 0.0;
        tmpvar_47 = bool(1);
      };
      tmpvar_46 = (tmpvar_46 || (1 == tmpvar_7));
      tmpvar_46 = (tmpvar_46 && !(tmpvar_47));
      if (tmpvar_46) {
        swizzled_factor_40 = mix_factor_2;
        tmpvar_47 = bool(1);
      };
      tmpvar_46 = (tmpvar_46 || (2 == tmpvar_7));
      tmpvar_46 = (tmpvar_46 && !(tmpvar_47));
      if (tmpvar_46) {
        swizzled_factor_40 = 1.0;
        tmpvar_47 = bool(1);
      };
      tmpvar_46 = (tmpvar_46 || (3 == tmpvar_7));
      tmpvar_46 = (tmpvar_46 && !(tmpvar_47));
      if (tmpvar_46) {
        swizzled_factor_40 = (1.0 - mix_factor_2);
        tmpvar_47 = bool(1);
      };
      tmpvar_46 = !(tmpvar_47);
      if (tmpvar_46) {
        swizzled_factor_40 = 0.0;
        tmpvar_47 = bool(1);
      };
      tmpvar_29 = mix (mix (vColor01, tmpvar_29, swizzled_factor_40), mix (tmpvar_29, vColor01, swizzled_factor_40), tmpvar_45);
      tmpvar_31 = bool(1);
    };
    tmpvar_30 = !(tmpvar_31);
    if (tmpvar_30) {
      tmpvar_31 = bool(1);
    };
    color0_4 = tmpvar_29;
    highp vec4 tmpvar_48;
    tmpvar_48 = vColor10;
    bool tmpvar_49;
    bool tmpvar_50;
    tmpvar_50 = bool(0);
    tmpvar_49 = (2 == tmpvar_9.y);
    if (tmpvar_49) {
      highp vec2 tmpvar_51;
      tmpvar_51 = (vClipRadii.xy - vPartialWidths.xy);
      highp float tmpvar_52;
      tmpvar_52 = float((lessThan (vec2(0.0, 0.0), tmpvar_51) == bvec2(1, 1)));
      vec2 tmpvar_53;
      tmpvar_53 = (tmpvar_11 * (1.0/(max (
        (tmpvar_51 * tmpvar_51)
      , 1e-06))));
      vec2 tmpvar_54;
      tmpvar_54 = ((1.0 + tmpvar_52) * tmpvar_53);
      highp vec2 tmpvar_55;
      tmpvar_55 = (vClipRadii.xy - (2.0 * vPartialWidths.xy));
      highp float tmpvar_56;
      tmpvar_56 = float((lessThan (vec2(0.0, 0.0), tmpvar_55) == bvec2(1, 1)));
      vec2 tmpvar_57;
      tmpvar_57 = (tmpvar_11 * (1.0/(max (
        (tmpvar_55 * tmpvar_55)
      , 1e-06))));
      vec2 tmpvar_58;
      tmpvar_58 = ((1.0 + tmpvar_56) * tmpvar_57);
      tmpvar_48 = (vColor10 * min (max (
        (0.5 - (min (-(
          ((dot (tmpvar_11, tmpvar_53) - tmpvar_52) * inversesqrt(dot (tmpvar_54, tmpvar_54)))
        ), (
          (dot (tmpvar_11, tmpvar_57) - tmpvar_56)
         * 
          inversesqrt(dot (tmpvar_58, tmpvar_58))
        )) * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_50 = bool(1);
    };
    tmpvar_49 = (tmpvar_49 || (6 == tmpvar_9.y));
    tmpvar_49 = (tmpvar_49 || (7 == tmpvar_9.y));
    tmpvar_49 = (tmpvar_49 && !(tmpvar_50));
    if (tmpvar_49) {
      highp float swizzled_factor_59;
      highp vec2 tmpvar_60;
      tmpvar_60 = (vClipRadii.xy - vPartialWidths.zw);
      highp float tmpvar_61;
      tmpvar_61 = float((lessThan (vec2(0.0, 0.0), tmpvar_60) == bvec2(1, 1)));
      vec2 tmpvar_62;
      tmpvar_62 = (tmpvar_11 * (1.0/(max (
        (tmpvar_60 * tmpvar_60)
      , 1e-06))));
      vec2 tmpvar_63;
      tmpvar_63 = ((1.0 + tmpvar_61) * tmpvar_62);
      float tmpvar_64;
      tmpvar_64 = min (max ((0.5 - 
        (((dot (tmpvar_11, tmpvar_62) - tmpvar_61) * inversesqrt(dot (tmpvar_63, tmpvar_63))) * tmpvar_6)
      ), 0.0), 1.0);
      bool tmpvar_65;
      bool tmpvar_66;
      tmpvar_66 = bool(0);
      tmpvar_65 = (0 == tmpvar_7);
      if (tmpvar_65) {
        swizzled_factor_59 = 0.0;
        tmpvar_66 = bool(1);
      };
      tmpvar_65 = (tmpvar_65 || (1 == tmpvar_7));
      tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
      if (tmpvar_65) {
        swizzled_factor_59 = mix_factor_2;
        tmpvar_66 = bool(1);
      };
      tmpvar_65 = (tmpvar_65 || (2 == tmpvar_7));
      tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
      if (tmpvar_65) {
        swizzled_factor_59 = 1.0;
        tmpvar_66 = bool(1);
      };
      tmpvar_65 = (tmpvar_65 || (3 == tmpvar_7));
      tmpvar_65 = (tmpvar_65 && !(tmpvar_66));
      if (tmpvar_65) {
        swizzled_factor_59 = (1.0 - mix_factor_2);
        tmpvar_66 = bool(1);
      };
      tmpvar_65 = !(tmpvar_66);
      if (tmpvar_65) {
        swizzled_factor_59 = 0.0;
        tmpvar_66 = bool(1);
      };
      tmpvar_48 = mix (mix (vColor11, tmpvar_48, swizzled_factor_59), mix (tmpvar_48, vColor11, swizzled_factor_59), tmpvar_64);
      tmpvar_50 = bool(1);
    };
    tmpvar_49 = !(tmpvar_50);
    if (tmpvar_49) {
      tmpvar_50 = bool(1);
    };
    color1_3 = tmpvar_48;
  } else {
    highp vec4 tmpvar_67;
    tmpvar_67 = vColor00;
    vec2 tmpvar_68;
    if ((tmpvar_10.x != 0)) {
      tmpvar_68 = vec2(0.0, 1.0);
    } else {
      tmpvar_68 = vec2(1.0, 0.0);
    };
    float tmpvar_69;
    tmpvar_69 = dot (vPos, tmpvar_68);
    bool tmpvar_70;
    bool tmpvar_71;
    tmpvar_71 = bool(0);
    tmpvar_70 = (2 == tmpvar_9.x);
    if (tmpvar_70) {
      highp float d_72;
      d_72 = -1.0;
      float tmpvar_73;
      tmpvar_73 = dot (vPartialWidths.xy, tmpvar_68);
      if ((tmpvar_73 >= 1.0)) {
        vec2 tmpvar_74;
        tmpvar_74.x = (dot (vEdgeReference.xy, tmpvar_68) + tmpvar_73);
        tmpvar_74.y = (dot (vEdgeReference.zw, tmpvar_68) - tmpvar_73);
        d_72 = min ((tmpvar_69 - tmpvar_74.x), (tmpvar_74.y - tmpvar_69));
      };
      tmpvar_67 = (vColor00 * min (max (
        (0.5 - (d_72 * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_71 = bool(1);
    };
    tmpvar_70 = (tmpvar_70 || (6 == tmpvar_9.x));
    tmpvar_70 = (tmpvar_70 || (7 == tmpvar_9.x));
    tmpvar_70 = (tmpvar_70 && !(tmpvar_71));
    if (tmpvar_70) {
      tmpvar_67 = mix (tmpvar_67, vColor01, min (max (
        (0.5 - ((tmpvar_69 - dot (
          (vEdgeReference.xy + vPartialWidths.zw)
        , tmpvar_68)) * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_71 = bool(1);
    };
    tmpvar_70 = !(tmpvar_71);
    if (tmpvar_70) {
      tmpvar_71 = bool(1);
    };
    color0_4 = tmpvar_67;
    highp vec4 tmpvar_75;
    tmpvar_75 = vColor10;
    vec2 tmpvar_76;
    if ((tmpvar_10.y != 0)) {
      tmpvar_76 = vec2(0.0, 1.0);
    } else {
      tmpvar_76 = vec2(1.0, 0.0);
    };
    float tmpvar_77;
    tmpvar_77 = dot (vPos, tmpvar_76);
    bool tmpvar_78;
    bool tmpvar_79;
    tmpvar_79 = bool(0);
    tmpvar_78 = (2 == tmpvar_9.y);
    if (tmpvar_78) {
      highp float d_80;
      d_80 = -1.0;
      float tmpvar_81;
      tmpvar_81 = dot (vPartialWidths.xy, tmpvar_76);
      if ((tmpvar_81 >= 1.0)) {
        vec2 tmpvar_82;
        tmpvar_82.x = (dot (vEdgeReference.xy, tmpvar_76) + tmpvar_81);
        tmpvar_82.y = (dot (vEdgeReference.zw, tmpvar_76) - tmpvar_81);
        d_80 = min ((tmpvar_77 - tmpvar_82.x), (tmpvar_82.y - tmpvar_77));
      };
      tmpvar_75 = (vColor10 * min (max (
        (0.5 - (d_80 * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_79 = bool(1);
    };
    tmpvar_78 = (tmpvar_78 || (6 == tmpvar_9.y));
    tmpvar_78 = (tmpvar_78 || (7 == tmpvar_9.y));
    tmpvar_78 = (tmpvar_78 && !(tmpvar_79));
    if (tmpvar_78) {
      tmpvar_75 = mix (tmpvar_75, vColor11, min (max (
        (0.5 - ((tmpvar_77 - dot (
          (vEdgeReference.xy + vPartialWidths.zw)
        , tmpvar_76)) * tmpvar_6))
      , 0.0), 1.0));
      tmpvar_79 = bool(1);
    };
    tmpvar_78 = !(tmpvar_79);
    if (tmpvar_78) {
      tmpvar_79 = bool(1);
    };
    color1_3 = tmpvar_75;
  };
  oFragColor = (mix (color0_4, color1_3, mix_factor_2) * min (max (
    (0.5 - (d_1 * tmpvar_6))
  , 0.0), 1.0));
}

