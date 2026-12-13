#version 300 es
// cs_border_solid
// features: []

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
  tmpvar_4 = texelFetch (sGpuBufferF, tmpvar_3, 0);
  tmpvar_5 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(1, 0)), 0);
  tmpvar_6 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(2, 0)), 0);
  tmpvar_7 = texelFetch (sGpuBufferF, (tmpvar_3 + ivec2(3, 0)), 0);
  data_radii_2 = tmpvar_7.zw;
  vGpuDataAddress.x = aGpuDataAddress;
  int tmpvar_8;
  tmpvar_8 = (aFlags & 255);
  bool tmpvar_9;
  tmpvar_9 = (((aFlags >> 28) & 1) != 0);
  highp vec2 p_10;
  bool tmpvar_11;
  bool tmpvar_12;
  tmpvar_12 = bool(0);
  tmpvar_11 = (0 == tmpvar_8);
  if (tmpvar_11) {
    p_10 = vec2(0.0, 0.0);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (1 == tmpvar_8));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    p_10 = vec2(1.0, 0.0);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (2 == tmpvar_8));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    p_10 = vec2(1.0, 1.0);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = (tmpvar_11 || (3 == tmpvar_8));
  tmpvar_11 = (tmpvar_11 && !(tmpvar_12));
  if (tmpvar_11) {
    p_10 = vec2(0.0, 1.0);
    tmpvar_12 = bool(1);
  };
  tmpvar_11 = !(tmpvar_12);
  if (tmpvar_11) {
    p_10 = vec2(0.0, 0.0);
    tmpvar_12 = bool(1);
  };
  vec2 tmpvar_13;
  tmpvar_13 = (tmpvar_4.zw - tmpvar_4.xy);
  vec2 tmpvar_14;
  tmpvar_14 = (p_10 * tmpvar_13);
  vec2 tmpvar_15;
  tmpvar_15 = (1.0 - (2.0 * p_10));
  bool tmpvar_16;
  bool tmpvar_17;
  tmpvar_17 = bool(0);
  tmpvar_16 = (0 == tmpvar_8);
  tmpvar_16 = (tmpvar_16 || (1 == tmpvar_8));
  tmpvar_16 = (tmpvar_16 || (2 == tmpvar_8));
  tmpvar_16 = (tmpvar_16 || (3 == tmpvar_8));
  if (tmpvar_16) {
    int tmpvar_18;
    if (tmpvar_9) {
      tmpvar_18 = 1;
    } else {
      tmpvar_18 = 2;
    };
    mix_colors_1 = tmpvar_18;
    tmpvar_17 = bool(1);
  };
  tmpvar_16 = !(tmpvar_17);
  if (tmpvar_16) {
    mix_colors_1 = 0;
    tmpvar_17 = bool(1);
  };
  vMixColors.x = mix_colors_1;
  vPos = (tmpvar_13 * aPosition);
  vColor0 = tmpvar_5;
  vColor1 = tmpvar_6;
  vec4 tmpvar_19;
  tmpvar_19.xy = (tmpvar_14 + (tmpvar_15 * tmpvar_7.zw));
  tmpvar_19.zw = tmpvar_15;
  vClipCenter_Sign = tmpvar_19;
  vec4 tmpvar_20;
  tmpvar_20.xy = data_radii_2;
  tmpvar_20.zw = max ((tmpvar_7.zw - tmpvar_7.xy), 0.0);
  vClipRadii = tmpvar_20;
  vec4 tmpvar_21;
  tmpvar_21.xy = tmpvar_14;
  tmpvar_21.z = (tmpvar_7.y * -(tmpvar_15.y));
  tmpvar_21.w = (tmpvar_7.x * tmpvar_15.x);
  vColorLine = tmpvar_21;
  vec2 tmpvar_22;
  tmpvar_22.x = -(tmpvar_15.x);
  tmpvar_22.y = tmpvar_15.y;
  vec4 tmpvar_23;
  tmpvar_23.xy = (aClipParams1.xy + (tmpvar_22 * aClipParams1.zw));
  tmpvar_23.zw = tmpvar_22;
  vHorizontalClipCenter_Sign = tmpvar_23;
  vHorizontalClipRadii = aClipParams1.zw;
  vec2 tmpvar_24;
  tmpvar_24.x = tmpvar_15.x;
  tmpvar_24.y = -(tmpvar_15.y);
  vec4 tmpvar_25;
  tmpvar_25.xy = (aClipParams2.xy + (tmpvar_24 * aClipParams2.zw));
  tmpvar_25.zw = tmpvar_24;
  vVerticalClipCenter_Sign = tmpvar_25;
  vVerticalClipRadii = aClipParams2.zw;
  vec4 tmpvar_26;
  tmpvar_26.zw = vec2(0.0, 1.0);
  tmpvar_26.xy = ((aTaskOrigin + tmpvar_4.xy) + vPos);
  gl_Position = (uTransform * tmpvar_26);
}

