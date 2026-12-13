#version 300 es
// cs_border_solid
// features: ["SUPERELLIPSE"]

precision highp float;
out highp vec4 oFragColor;
uniform highp sampler2D sGpuBufferF;
flat in highp ivec2 vGpuDataAddress;
flat in mediump vec4 vColor0;
flat in mediump vec4 vColor1;
flat in highp vec4 vColorLine;
flat in mediump ivec2 vMixColors;
flat in highp vec4 vClipCenter_Sign;
flat in highp vec4 vClipRadii;
flat in highp vec4 vClipOffsets;
flat in highp vec4 vHorizontalClipCenter_Sign;
flat in highp vec2 vHorizontalClipRadii;
flat in highp vec4 vVerticalClipCenter_Sign;
flat in highp vec2 vVerticalClipRadii;
in highp vec2 vPos;
void main ()
{
  highp float d_1;
  highp vec2 clip_relative_pos_2;
  highp float mix_factor_3;
  ivec2 tmpvar_4;
  tmpvar_4.x = int((uint(vGpuDataAddress.x) % 1024u));
  tmpvar_4.y = int((uint(vGpuDataAddress.x) / 1024u));
  vec4 tmpvar_5;
  vec4 tmpvar_6;
  tmpvar_5 = texelFetch (sGpuBufferF, (tmpvar_4 + ivec2(3, 0)), 0);
  tmpvar_6 = texelFetch (sGpuBufferF, (tmpvar_4 + ivec2(4, 0)), 0);
  vec2 tmpvar_7;
  tmpvar_7 = (abs(dFdx(vPos)) + abs(dFdy(vPos)));
  float tmpvar_8;
  tmpvar_8 = inversesqrt((0.5 * dot (tmpvar_7, tmpvar_7)));
  bool tmpvar_9;
  tmpvar_9 = (vMixColors.x != 2);
  mix_factor_3 = 0.0;
  if ((vMixColors.x != 0)) {
    float tmpvar_10;
    tmpvar_10 = dot ((vColorLine.zw * inversesqrt(
      dot (vColorLine.zw, vColorLine.zw)
    )), (vColorLine.xy - vPos));
    if (tmpvar_9) {
      mix_factor_3 = min (max ((0.5 - 
        (-(tmpvar_10) * tmpvar_8)
      ), 0.0), 1.0);
    } else {
      float tmpvar_11;
      if ((tmpvar_10 >= -0.0001)) {
        tmpvar_11 = 1.0;
      } else {
        tmpvar_11 = 0.0;
      };
      mix_factor_3 = tmpvar_11;
    };
  };
  vec2 tmpvar_12;
  tmpvar_12 = (vPos - vClipCenter_Sign.xy);
  clip_relative_pos_2 = tmpvar_12;
  d_1 = -1.0;
  if ((lessThan ((vClipCenter_Sign.zw * tmpvar_12), vec2(0.0, 0.0)) == bvec2(1, 1))) {
    highp float d_radii_b_13;
    highp float d_radii_a_14;
    if ((tmpvar_6.x == 1.0)) {
      highp float tmpvar_15;
      tmpvar_15 = float((lessThan (vec2(0.0, 0.0), vClipRadii.xy) == bvec2(1, 1)));
      vec2 tmpvar_16;
      tmpvar_16 = (tmpvar_12 * (1.0/(max (
        (vClipRadii.xy * vClipRadii.xy)
      , 1e-06))));
      vec2 tmpvar_17;
      tmpvar_17 = ((1.0 + tmpvar_15) * tmpvar_16);
      d_radii_a_14 = ((dot (tmpvar_12, tmpvar_16) - tmpvar_15) * inversesqrt(dot (tmpvar_17, tmpvar_17)));
      highp float tmpvar_18;
      tmpvar_18 = float((lessThan (vec2(0.0, 0.0), vClipRadii.zw) == bvec2(1, 1)));
      vec2 tmpvar_19;
      tmpvar_19 = (tmpvar_12 * (1.0/(max (
        (vClipRadii.zw * vClipRadii.zw)
      , 1e-06))));
      vec2 tmpvar_20;
      tmpvar_20 = ((1.0 + tmpvar_18) * tmpvar_19);
      d_radii_b_13 = ((dot (tmpvar_12, tmpvar_19) - tmpvar_18) * inversesqrt(dot (tmpvar_20, tmpvar_20)));
    } else {
      clip_relative_pos_2 = (abs(tmpvar_12) - tmpvar_6.yz);
      highp vec2 tmpvar_21;
      tmpvar_21 = (clip_relative_pos_2 - vClipOffsets.xy);
      float tmpvar_22;
      if ((lessThan (vClipRadii.xy, vec2(1.0, 1.0)) != bvec2(0, 0))) {
        tmpvar_22 = -1.0;
      } else {
        highp vec2 tmpvar_23;
        tmpvar_23 = tmpvar_21;
        highp vec2 tmpvar_24;
        tmpvar_24 = (1.0/(max (vClipRadii.xy, 0.001)));
        float tmpvar_25;
        if ((10.0 < tmpvar_6.x)) {
          vec2 tmpvar_26;
          tmpvar_26 = (1.0/(tmpvar_24));
          tmpvar_25 = max ((tmpvar_21.x - tmpvar_26.x), (tmpvar_21.y - tmpvar_26.y));
        } else {
          if ((tmpvar_6.x < -10.0)) {
            tmpvar_25 = min (tmpvar_21.x, tmpvar_21.y);
          } else {
            if ((tmpvar_6.x == 0.0)) {
              tmpvar_25 = ((dot (tmpvar_21, tmpvar_24) - 1.0) * inversesqrt(dot (tmpvar_24, tmpvar_24)));
            } else {
              if ((tmpvar_6.x < 0.0)) {
                tmpvar_23 = ((1.0/(tmpvar_24)) - tmpvar_21);
              };
              float tmpvar_27;
              tmpvar_27 = exp2(abs(tmpvar_6.x));
              vec2 tmpvar_28;
              tmpvar_28 = (tmpvar_23 * tmpvar_24);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_28) != bvec2(0, 0))) {
                vec2 tmpvar_29;
                tmpvar_29 = (1.0/(tmpvar_24));
                float tmpvar_30;
                tmpvar_30 = ((0.25 * min (1.0, 
                  abs(tmpvar_6.x)
                )) + 0.5);
                vec2 tmpvar_31;
                tmpvar_31.x = (0.5 - (2.0 * tmpvar_30));
                tmpvar_31.y = ((2.0 * tmpvar_30) - 1.5);
                vec2 tmpvar_32;
                tmpvar_32 = max (tmpvar_29, 0.1);
                vec2 tmpvar_33;
                vec2 tmpvar_34;
                tmpvar_34 = (tmpvar_32.yx * tmpvar_31.yx);
                tmpvar_33 = (tmpvar_34 * inversesqrt(dot (tmpvar_34, tmpvar_34)));
                vec2 tmpvar_35;
                vec2 tmpvar_36;
                tmpvar_36 = (tmpvar_32.yx * tmpvar_31);
                tmpvar_35 = (tmpvar_36 * inversesqrt(dot (tmpvar_36, tmpvar_36)));
                float tmpvar_37;
                tmpvar_37 = (dot (tmpvar_23, tmpvar_33) - (tmpvar_33.y * tmpvar_29.y));
                float tmpvar_38;
                tmpvar_38 = (dot (tmpvar_23, tmpvar_35) - (tmpvar_35.x * tmpvar_29.x));
                if ((tmpvar_6.x >= 0.0)) {
                  tmpvar_25 = max (-(tmpvar_37), -(tmpvar_38));
                } else {
                  tmpvar_25 = min (tmpvar_37, tmpvar_38);
                };
              } else {
                vec2 tmpvar_39;
                tmpvar_39 = min (max (pow (tmpvar_28, vec2(tmpvar_27)), 0.0), 1000.0);
                vec2 tmpvar_40;
                tmpvar_40 = max (((tmpvar_27 * 
                  min (max (pow (tmpvar_28, vec2((tmpvar_27 - 1.0))), 0.0), 100.0)
                ) * tmpvar_24), tmpvar_24);
                tmpvar_25 = ((sign(tmpvar_6.x) * (
                  (tmpvar_39.x + tmpvar_39.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_40, tmpvar_40)));
              };
            };
          };
        };
        tmpvar_22 = tmpvar_25;
      };
      d_radii_a_14 = tmpvar_22;
      highp vec2 tmpvar_41;
      tmpvar_41 = (clip_relative_pos_2 - vClipOffsets.zw);
      float tmpvar_42;
      if ((lessThan (vClipRadii.zw, vec2(1.0, 1.0)) != bvec2(0, 0))) {
        tmpvar_42 = -1.0;
      } else {
        highp vec2 tmpvar_43;
        tmpvar_43 = tmpvar_41;
        highp vec2 tmpvar_44;
        tmpvar_44 = (1.0/(max (vClipRadii.zw, 0.001)));
        float tmpvar_45;
        if ((10.0 < tmpvar_6.x)) {
          vec2 tmpvar_46;
          tmpvar_46 = (1.0/(tmpvar_44));
          tmpvar_45 = max ((tmpvar_41.x - tmpvar_46.x), (tmpvar_41.y - tmpvar_46.y));
        } else {
          if ((tmpvar_6.x < -10.0)) {
            tmpvar_45 = min (tmpvar_41.x, tmpvar_41.y);
          } else {
            if ((tmpvar_6.x == 0.0)) {
              tmpvar_45 = ((dot (tmpvar_41, tmpvar_44) - 1.0) * inversesqrt(dot (tmpvar_44, tmpvar_44)));
            } else {
              if ((tmpvar_6.x < 0.0)) {
                tmpvar_43 = ((1.0/(tmpvar_44)) - tmpvar_41);
              };
              float tmpvar_47;
              tmpvar_47 = exp2(abs(tmpvar_6.x));
              vec2 tmpvar_48;
              tmpvar_48 = (tmpvar_43 * tmpvar_44);
              if ((greaterThanEqual (vec2(0.0, 0.0), tmpvar_48) != bvec2(0, 0))) {
                vec2 tmpvar_49;
                tmpvar_49 = (1.0/(tmpvar_44));
                float tmpvar_50;
                tmpvar_50 = ((0.25 * min (1.0, 
                  abs(tmpvar_6.x)
                )) + 0.5);
                vec2 tmpvar_51;
                tmpvar_51.x = (0.5 - (2.0 * tmpvar_50));
                tmpvar_51.y = ((2.0 * tmpvar_50) - 1.5);
                vec2 tmpvar_52;
                tmpvar_52 = max (tmpvar_49, 0.1);
                vec2 tmpvar_53;
                vec2 tmpvar_54;
                tmpvar_54 = (tmpvar_52.yx * tmpvar_51.yx);
                tmpvar_53 = (tmpvar_54 * inversesqrt(dot (tmpvar_54, tmpvar_54)));
                vec2 tmpvar_55;
                vec2 tmpvar_56;
                tmpvar_56 = (tmpvar_52.yx * tmpvar_51);
                tmpvar_55 = (tmpvar_56 * inversesqrt(dot (tmpvar_56, tmpvar_56)));
                float tmpvar_57;
                tmpvar_57 = (dot (tmpvar_43, tmpvar_53) - (tmpvar_53.y * tmpvar_49.y));
                float tmpvar_58;
                tmpvar_58 = (dot (tmpvar_43, tmpvar_55) - (tmpvar_55.x * tmpvar_49.x));
                if ((tmpvar_6.x >= 0.0)) {
                  tmpvar_45 = max (-(tmpvar_57), -(tmpvar_58));
                } else {
                  tmpvar_45 = min (tmpvar_57, tmpvar_58);
                };
              } else {
                vec2 tmpvar_59;
                tmpvar_59 = min (max (pow (tmpvar_48, vec2(tmpvar_47)), 0.0), 1000.0);
                vec2 tmpvar_60;
                tmpvar_60 = max (((tmpvar_47 * 
                  min (max (pow (tmpvar_48, vec2((tmpvar_47 - 1.0))), 0.0), 100.0)
                ) * tmpvar_44), tmpvar_44);
                tmpvar_45 = ((sign(tmpvar_6.x) * (
                  (tmpvar_59.x + tmpvar_59.y)
                 - 1.0)) * inversesqrt(dot (tmpvar_60, tmpvar_60)));
              };
            };
          };
        };
        tmpvar_42 = tmpvar_45;
      };
      vec2 tmpvar_61;
      tmpvar_61 = ((tmpvar_5.zw - tmpvar_5.xy) - clip_relative_pos_2);
      d_radii_b_13 = max (tmpvar_42, -(min (tmpvar_61.x, tmpvar_61.y)));
    };
    d_1 = max (d_radii_a_14, -(d_radii_b_13));
  };
  clip_relative_pos_2 = (vPos - vHorizontalClipCenter_Sign.xy);
  if ((lessThan ((vHorizontalClipCenter_Sign.zw * clip_relative_pos_2), vec2(0.0, 0.0)) == bvec2(1, 1))) {
    highp float tmpvar_62;
    tmpvar_62 = float((lessThan (vec2(0.0, 0.0), vHorizontalClipRadii) == bvec2(1, 1)));
    vec2 tmpvar_63;
    tmpvar_63 = (clip_relative_pos_2 * (1.0/(max (
      (vHorizontalClipRadii * vHorizontalClipRadii)
    , 1e-06))));
    vec2 tmpvar_64;
    tmpvar_64 = ((1.0 + tmpvar_62) * tmpvar_63);
    d_1 = max (((
      dot (clip_relative_pos_2, tmpvar_63)
     - tmpvar_62) * inversesqrt(
      dot (tmpvar_64, tmpvar_64)
    )), d_1);
  };
  clip_relative_pos_2 = (vPos - vVerticalClipCenter_Sign.xy);
  if ((lessThan ((vVerticalClipCenter_Sign.zw * clip_relative_pos_2), vec2(0.0, 0.0)) == bvec2(1, 1))) {
    highp float tmpvar_65;
    tmpvar_65 = float((lessThan (vec2(0.0, 0.0), vVerticalClipRadii) == bvec2(1, 1)));
    vec2 tmpvar_66;
    tmpvar_66 = (clip_relative_pos_2 * (1.0/(max (
      (vVerticalClipRadii * vVerticalClipRadii)
    , 1e-06))));
    vec2 tmpvar_67;
    tmpvar_67 = ((1.0 + tmpvar_65) * tmpvar_66);
    d_1 = max (((
      dot (clip_relative_pos_2, tmpvar_66)
     - tmpvar_65) * inversesqrt(
      dot (tmpvar_67, tmpvar_67)
    )), d_1);
  };
  float tmpvar_68;
  if (tmpvar_9) {
    tmpvar_68 = min (max ((0.5 - 
      (d_1 * tmpvar_8)
    ), 0.0), 1.0);
  } else {
    tmpvar_68 = 1.0;
  };
  oFragColor = (mix (vColor0, vColor1, mix_factor_3) * tmpvar_68);
}

