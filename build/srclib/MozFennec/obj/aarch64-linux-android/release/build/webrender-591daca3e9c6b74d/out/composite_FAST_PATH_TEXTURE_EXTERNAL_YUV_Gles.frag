#version 300 es
// composite
// features: ["FAST_PATH", "TEXTURE_EXTERNAL", "YUV"]

#extension GL_OES_EGL_image_external_essl3 : enable
precision highp float;
out highp vec4 oFragColor;
uniform lowp samplerExternalOES sColor0;
uniform lowp samplerExternalOES sColor1;
uniform lowp samplerExternalOES sColor2;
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
  highp vec3 ycbcr_sample_1;
  if ((vYuvFormat.x == 4)) {
    ycbcr_sample_1.x = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).x;
    ycbcr_sample_1.y = texture (sColor1, min (max (vUV_u, vUVBounds_u.xy), vUVBounds_u.zw)).x;
    ycbcr_sample_1.z = texture (sColor2, min (max (vUV_v, vUVBounds_v.xy), vUVBounds_v.zw)).x;
  } else {
    if ((((
      (vYuvFormat.x == 0)
     || 
      (vYuvFormat.x == 1)
    ) || (vYuvFormat.x == 2)) || (vYuvFormat.x == 3))) {
      ycbcr_sample_1.x = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).x;
      ycbcr_sample_1.yz = texture (sColor1, min (max (vUV_u, vUVBounds_u.xy), vUVBounds_u.zw)).xy;
    } else {
      if ((vYuvFormat.x == 5)) {
        ycbcr_sample_1 = texture (sColor0, min (max (vUV_y, vUVBounds_y.xy), vUVBounds_y.zw)).yzx;
      } else {
        ycbcr_sample_1 = vec3(0.0, 0.0, 0.0);
      };
    };
  };
  vec4 tmpvar_2;
  tmpvar_2.w = 1.0;
  tmpvar_2.xyz = (vRgbFromDebiasedYcbcr * (ycbcr_sample_1 - vYcbcrBias));
  oFragColor = tmpvar_2;
}

