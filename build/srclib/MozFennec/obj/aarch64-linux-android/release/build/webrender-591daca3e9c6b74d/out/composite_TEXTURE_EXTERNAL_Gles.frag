#version 300 es
// composite
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
precision highp float;
out highp vec4 oFragColor;
uniform lowp samplerExternalOES sColor0;
in highp vec2 vNormalizedDevicePos;
flat in highp vec2 vRoundedClipParams;
flat in highp vec4 vRoundedClipRadii;
in highp vec2 vUv;
flat in mediump vec4 vColor;
flat in highp vec4 vUVBounds;
void main ()
{
  highp vec4 color_1;
  vec4 tmpvar_2;
  tmpvar_2 = (vColor * texture (sColor0, min (max (vUv, vUVBounds.xy), vUVBounds.zw)));
  color_1 = tmpvar_2;
  vec2 tmpvar_3;
  tmpvar_3 = (abs(dFdx(vNormalizedDevicePos)) + abs(dFdy(vNormalizedDevicePos)));
  float tmpvar_4;
  tmpvar_4 = inversesqrt((0.5 * dot (tmpvar_3, tmpvar_3)));
  highp vec4 tmpvar_5;
  tmpvar_5 = vRoundedClipRadii;
  vec2 tmpvar_6;
  if ((0.0 < vNormalizedDevicePos.x)) {
    tmpvar_6 = vRoundedClipRadii.xy;
  } else {
    tmpvar_6 = vRoundedClipRadii.zw;
  };
  tmpvar_5.xy = tmpvar_6;
  float tmpvar_7;
  if ((0.0 < vNormalizedDevicePos.y)) {
    tmpvar_7 = tmpvar_5.x;
  } else {
    tmpvar_7 = tmpvar_5.y;
  };
  tmpvar_5.x = tmpvar_7;
  vec2 tmpvar_8;
  tmpvar_8 = ((abs(vNormalizedDevicePos) - vRoundedClipParams) + tmpvar_7);
  vec2 tmpvar_9;
  tmpvar_9 = max (tmpvar_8, 0.0);
  color_1 = (tmpvar_2 * min (max (
    (0.5 - (((
      min (max (tmpvar_8.x, tmpvar_8.y), 0.0)
     + 
      sqrt(dot (tmpvar_9, tmpvar_9))
    ) - tmpvar_7) * tmpvar_4))
  , 0.0), 1.0));
  oFragColor = color_1;
}

