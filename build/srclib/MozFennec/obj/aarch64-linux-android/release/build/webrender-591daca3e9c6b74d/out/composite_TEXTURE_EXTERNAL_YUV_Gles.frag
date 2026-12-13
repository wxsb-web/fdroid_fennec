#version 300 es
// composite
// features: ["TEXTURE_EXTERNAL", "YUV"]

#extension GL_OES_EGL_image_external_essl3 : enable
precision highp float;
out highp vec4 oFragColor;
uniform lowp samplerExternalOES sColor0;
uniform lowp samplerExternalOES sColor1;
uniform lowp samplerExternalOES sColor2;
in highp vec2 vNormalizedDevicePos;
flat in highp vec2 vRoundedClipParams;
flat in highp vec4 vRoundedClipRadii;
flat in highp vec3 vYcbcrBias;
flat in highp mat3 vRgbFromDebiasedYcbcr;
flat in mediump ivec2 vYuvFormat;
in highp vec2 vUV_y;
in highp vec2 vUV_u;
in highp vec2 vUV_v;
flat in highp vec4 vUVBounds_y;
flat in highp vec4 vUVBounds_u;
flat in highp vec4 vUVBounds_v;
void main ()
{
  highp vec4 color_1;
  highp vec3 ycbcr_sample_2;
  if ((vYuvFormat.x == 4)) {
    ycbcr_sample_2.x = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).x;
    ycbcr_sample_2.y = texture (sColor1, min (max (vUV_u, vUVBounds_u.xy), vUVBounds_u.zw)).x;
    ycbcr_sample_2.z = texture (sColor2, min (max (vUV_v, vUVBounds_v.xy), vUVBounds_v.zw)).x;
  } else {
    if ((((
      (vYuvFormat.x == 0)
     || 
      (vYuvFormat.x == 1)
    ) || (vYuvFormat.x == 2)) || (vYuvFormat.x == 3))) {
      ycbcr_sample_2.x = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).x;
      ycbcr_sample_2.yz = texture (sColor1, min (max (vUV_u, vUVBounds_u.xy), vUVBounds_u.zw)).xy;
    } else {
      if ((vYuvFormat.x == 5)) {
        ycbcr_sample_2 = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).yzx;
      } else {
        ycbcr_sample_2 = vec3(0.0, 0.0, 0.0);
      };
    };
  };
  vec4 tmpvar_3;
  tmpvar_3.w = 1.0;
  tmpvar_3.xyz = (vRgbFromDebiasedYcbcr * (ycbcr_sample_2 - vYcbcrBias));
  color_1 = tmpvar_3;
  vec2 tmpvar_4;
  tmpvar_4 = (abs(dFdx(vNormalizedDevicePos)) + abs(dFdy(vNormalizedDevicePos)));
  float tmpvar_5;
  tmpvar_5 = inversesqrt((0.5 * dot (tmpvar_4, tmpvar_4)));
  highp vec4 tmpvar_6;
  tmpvar_6 = vRoundedClipRadii;
  vec2 tmpvar_7;
  if ((0.0 < vNormalizedDevicePos.x)) {
    tmpvar_7 = vRoundedClipRadii.xy;
  } else {
    tmpvar_7 = vRoundedClipRadii.zw;
  };
  tmpvar_6.xy = tmpvar_7;
  float tmpvar_8;
  if ((0.0 < vNormalizedDevicePos.y)) {
    tmpvar_8 = tmpvar_6.x;
  } else {
    tmpvar_8 = tmpvar_6.y;
  };
  tmpvar_6.x = tmpvar_8;
  vec2 tmpvar_9;
  tmpvar_9 = ((abs(vNormalizedDevicePos) - vRoundedClipParams) + tmpvar_8);
  vec2 tmpvar_10;
  tmpvar_10 = max (tmpvar_9, 0.0);
  color_1 = (tmpvar_3 * min (max (
    (0.5 - (((
      min (max (tmpvar_9.x, tmpvar_9.y), 0.0)
     + 
      sqrt(dot (tmpvar_10, tmpvar_10))
    ) - tmpvar_8) * tmpvar_5))
  , 0.0), 1.0));
  oFragColor = color_1;
}

