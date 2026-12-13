#version 300 es
// cs_border_solid
// features: ["SUPERELLIPSE"]

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform highp sampler2D sGpuBufferF;
in highp vec2 aTaskOrigin;
in highp int aFlags;
in highp int aGpuDataAddress;
in highp vec4 aClipParams1;
in highp vec4 aClipParams2;
flat out highp ivec2 vGpuDataAddress;
flat out mediump vec4 vColor0;
flat out mediump vec4 vColor1;
flat out highp vec4 vColorLine;
flat out mediump ivec2 vMixColors;
flat out highp vec4 vClipCenter_Sign;
flat out highp vec4 vClipRadii;
flat out highp vec4 vClipOffsets;
flat out highp vec4 vHorizontalClipCenter_Sign;
flat out highp vec2 vHorizontalClipRadii;
flat out highp vec4 vVerticalClipCenter_Sign;
flat out highp vec2 vVerticalClipRadii;
out highp vec2 vPos;
void main ()
{
  highp int mix_colors_1;
  vec2 data_radii_2;
  ivec2 tmpvar_3;
  tmpvar_3.x = int((uint(aGpuDataAddress) % 1024u));
  tmpvar_3.y = int((uint(aGpuDataAddress) / 1024u));
  vec4 tmpvar_4;
  vec4 tmpvar_5;
  vec4 tmpvar_6;
  vec4 tmpvar_7;
  vec4 tmpvar_8;
  vec4 tmpvar_9;
  tmpvar_4 = texelFetch (sGpuBufferF, tmpvar_3, 0);
  tmpvar_5 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(1, 0)), 0);
  tmpvar_6 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(2, 0)), 0);
  tmpvar_7 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(3, 0)), 0);
  tmpvar_8 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(4, 0)), 0);
  tmpvar_9 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(5, 0)), 0);
  data_radii_2 = tmpvar_7.zw;
  vGpuDataAddress.x = aGpuDataAddress;
  int tmpvar_10;
  tmpvar_10 = (aFlags & 255);
  bool tmpvar_11;
  tmpvar_11 = (((aFlags >> 28) & 1) != 0);
  highp vec2 p_12;
  bool tmpvar_13;
  bool tmpvar_14;
  tmpvar_14 = bool(0);
  tmpvar_13 = (0 == tmpvar_10);
  if (tmpvar_13) {
    p_12 = vec2(0.0, 0.0);
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = (tmpvar_13 || (1 == tmpvar_10));
  tmpvar_13 = (tmpvar_13 && !(tmpvar_14));
  if (tmpvar_13) {
    p_12 = vec2(1.0, 0.0);
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = (tmpvar_13 || (2 == tmpvar_10));
  tmpvar_13 = (tmpvar_13 && !(tmpvar_14));
  if (tmpvar_13) {
    p_12 = vec2(1.0, 1.0);
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = (tmpvar_13 || (3 == tmpvar_10));
  tmpvar_13 = (tmpvar_13 && !(tmpvar_14));
  if (tmpvar_13) {
    p_12 = vec2(0.0, 1.0);
    tmpvar_14 = bool(1);
  };
  tmpvar_13 = !(tmpvar_14);
  if (tmpvar_13) {
    p_12 = vec2(0.0, 0.0);
    tmpvar_14 = bool(1);
  };
  vec2 tmpvar_15;
  tmpvar_15 = (tmpvar_4.zw - tmpvar_4.xy);
  vec2 tmpvar_16;
  tmpvar_16 = (p_12 * tmpvar_15);
  vec2 tmpvar_17;
  tmpvar_17 = (1.0 - (2.0 * p_12));
  bool tmpvar_18;
  bool tmpvar_19;
  tmpvar_19 = bool(0);
  tmpvar_18 = (0 == tmpvar_10);
  tmpvar_18 = (tmpvar_18 || (1 == tmpvar_10));
  tmpvar_18 = (tmpvar_18 || (2 == tmpvar_10));
  tmpvar_18 = (tmpvar_18 || (3 == tmpvar_10));
  if (tmpvar_18) {
    int tmpvar_20;
    if (tmpvar_11) {
      tmpvar_20 = 1;
    } else {
      tmpvar_20 = 2;
    };
    mix_colors_1 = tmpvar_20;
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = !(tmpvar_19);
  if (tmpvar_18) {
    mix_colors_1 = 0;
    tmpvar_19 = bool(1);
  };
  vMixColors.x = mix_colors_1;
  vPos = (tmpvar_15 * aPosition);
  vColor0 = tmpvar_5;
  vColor1 = tmpvar_6;
  vec4 tmpvar_21;
  tmpvar_21.xy = (tmpvar_16 + (tmpvar_17 * (tmpvar_7.zw + tmpvar_8.yz)));
  tmpvar_21.zw = tmpvar_17;
  vClipCenter_Sign = tmpvar_21;
  vec4 tmpvar_22;
  tmpvar_22.xy = data_radii_2;
  tmpvar_22.zw = max ((tmpvar_7.zw - tmpvar_7.xy), 0.0);
  vClipRadii = tmpvar_22;
  vClipOffsets = vec4(0.0, 0.0, 0.0, 0.0);
  vec4 tmpvar_23;
  tmpvar_23.xy = tmpvar_16;
  tmpvar_23.z = (tmpvar_7.y * -(tmpvar_17.y));
  tmpvar_23.w = (tmpvar_7.x * tmpvar_17.x);
  vColorLine = tmpvar_23;
  if ((tmpvar_8.x != 1.0)) {
    vec2 tmpvar_24;
    if ((tmpvar_7.zw == vec2(0.0, 0.0))) {
      tmpvar_24 = vec2(0.0, 0.0);
    } else {
      tmpvar_24 = (tmpvar_7.zw + tmpvar_9.xy);
    };
    highp vec4 normals_25;
    float tmpvar_26;
    tmpvar_26 = ((0.25 * min (1.0, 
      abs(tmpvar_8.x)
    )) + 0.5);
    vec2 tmpvar_27;
    tmpvar_27.x = (0.5 - (2.0 * tmpvar_26));
    tmpvar_27.y = ((2.0 * tmpvar_26) - 1.5);
    vec2 tmpvar_28;
    tmpvar_28 = max (tmpvar_24, 0.1);
    vec2 tmpvar_29;
    tmpvar_29 = (tmpvar_28.yx * tmpvar_27.yx);
    vec2 tmpvar_30;
    tmpvar_30 = (tmpvar_28.yx * tmpvar_27);
    vec4 tmpvar_31;
    tmpvar_31.xy = (tmpvar_29 * inversesqrt(dot (tmpvar_29, tmpvar_29)));
    tmpvar_31.zw = (tmpvar_30 * inversesqrt(dot (tmpvar_30, tmpvar_30)));
    normals_25 = tmpvar_31;
    if ((tmpvar_8.x < 0.0)) {
      normals_25 = tmpvar_31.zwxy;
    };
    vec4 tmpvar_32;
    tmpvar_32 = (normals_25 * tmpvar_9.yyxx);
    vec2 tmpvar_33;
    tmpvar_33.x = tmpvar_32.x;
    tmpvar_33.y = tmpvar_32.w;
    vec4 tmpvar_34;
    tmpvar_34.xy = tmpvar_33;
    tmpvar_34.zw = max (((tmpvar_24 + tmpvar_32.zy) - tmpvar_32.xw), 0.1);
    highp vec2 tmpvar_35;
    tmpvar_35 = (tmpvar_9.xy + tmpvar_7.xy);
    highp vec4 normals_36;
    float tmpvar_37;
    tmpvar_37 = ((0.25 * min (1.0, 
      abs(tmpvar_8.x)
    )) + 0.5);
    vec2 tmpvar_38;
    tmpvar_38.x = (0.5 - (2.0 * tmpvar_37));
    tmpvar_38.y = ((2.0 * tmpvar_37) - 1.5);
    vec2 tmpvar_39;
    tmpvar_39 = max (tmpvar_24, 0.1);
    vec2 tmpvar_40;
    tmpvar_40 = (tmpvar_39.yx * tmpvar_38.yx);
    vec2 tmpvar_41;
    tmpvar_41 = (tmpvar_39.yx * tmpvar_38);
    vec4 tmpvar_42;
    tmpvar_42.xy = (tmpvar_40 * inversesqrt(dot (tmpvar_40, tmpvar_40)));
    tmpvar_42.zw = (tmpvar_41 * inversesqrt(dot (tmpvar_41, tmpvar_41)));
    normals_36 = tmpvar_42;
    if ((tmpvar_8.x < 0.0)) {
      normals_36 = tmpvar_42.zwxy;
    };
    vec4 tmpvar_43;
    tmpvar_43 = (normals_36 * tmpvar_35.yyxx);
    vec2 tmpvar_44;
    tmpvar_44.x = tmpvar_43.x;
    tmpvar_44.y = tmpvar_43.w;
    vec4 tmpvar_45;
    tmpvar_45.xy = tmpvar_44;
    tmpvar_45.zw = max (((tmpvar_24 + tmpvar_43.zy) - tmpvar_43.xw), 0.1);
    vec4 tmpvar_46;
    tmpvar_46.xy = tmpvar_34.xy;
    tmpvar_46.zw = tmpvar_45.xy;
    vClipOffsets = tmpvar_46;
    vec4 tmpvar_47;
    tmpvar_47.xy = tmpvar_34.zw;
    tmpvar_47.zw = tmpvar_45.zw;
    vClipRadii = tmpvar_47;
  };
  vec2 tmpvar_48;
  tmpvar_48.x = -(tmpvar_17.x);
  tmpvar_48.y = tmpvar_17.y;
  vec4 tmpvar_49;
  tmpvar_49.xy = (aClipParams1.xy + (tmpvar_48 * aClipParams1.zw));
  tmpvar_49.zw = tmpvar_48;
  vHorizontalClipCenter_Sign = tmpvar_49;
  vHorizontalClipRadii = aClipParams1.zw;
  vec2 tmpvar_50;
  tmpvar_50.x = tmpvar_17.x;
  tmpvar_50.y = -(tmpvar_17.y);
  vec4 tmpvar_51;
  tmpvar_51.xy = (aClipParams2.xy + (tmpvar_50 * aClipParams2.zw));
  tmpvar_51.zw = tmpvar_50;
  vVerticalClipCenter_Sign = tmpvar_51;
  vVerticalClipRadii = aClipParams2.zw;
  vec4 tmpvar_52;
  tmpvar_52.zw = vec2(0.0, 1.0);
  tmpvar_52.xy = ((aTaskOrigin + tmpvar_4.xy) + vPos);
  gl_Position = (uTransform * tmpvar_52);
}

