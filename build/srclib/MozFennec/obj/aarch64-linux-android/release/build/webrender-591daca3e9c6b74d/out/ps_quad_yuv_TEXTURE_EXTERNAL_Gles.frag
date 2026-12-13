#version 300 es
// ps_quad_yuv
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
precision highp float;
out highp vec4 oFragColor;
uniform lowp samplerExternalOES sColor0;
uniform lowp samplerExternalOES sColor1;
uniform lowp samplerExternalOES sColor2;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
in highp vec2 vUv_Y;
flat in highp vec4 vUvBounds_Y;
in highp vec2 vUv_U;
flat in highp vec4 vUvBounds_U;
in highp vec2 vUv_V;
flat in highp vec4 vUvBounds_V;
flat in highp vec3 vYcbcrBias;
flat in highp mat3 vRgbFromDebiasedYcbcr;
flat in mediump ivec2 vFormat;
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
  highp vec3 ycbcr_sample_6;
  if ((vFormat.x == 4)) {
    ycbcr_sample_6.x = texture (sColor0, min (max (vUv_Y, vUvBounds_Y.xy), vUvBounds_Y.zw)).x;
    ycbcr_sample_6.y = texture (sColor1, min (max (vUv_U, vUvBounds_U.xy), vUvBounds_U.zw)).x;
    ycbcr_sample_6.z = texture (sColor2, min (max (vUv_V, vUvBounds_V.xy), vUvBounds_V.zw)).x;
  } else {
    if ((((
      (vFormat.x == 0)
     || 
      (vFormat.x == 1)
    ) || (vFormat.x == 2)) || (vFormat.x == 3))) {
      ycbcr_sample_6.x = texture (sColor0, min (max (vUv_Y, vUvBounds_Y.xy), vUvBounds_Y.zw)).x;
      ycbcr_sample_6.yz = texture (sColor1, min (max (vUv_U, vUvBounds_U.xy), vUvBounds_U.zw)).xy;
    } else {
      if ((vFormat.x == 5)) {
        ycbcr_sample_6 = texture (sColor0, min (max (vUv_Y, vUvBounds_Y.xy), vUvBounds_Y.zw)).yzx;
      } else {
        ycbcr_sample_6 = vec3(0.0, 0.0, 0.0);
      };
    };
  };
  vec4 tmpvar_7;
  tmpvar_7.w = 1.0;
  tmpvar_7.xyz = (vRgbFromDebiasedYcbcr * (ycbcr_sample_6 - vYcbcrBias));
  tmpvar_5 = (base_color_2 * tmpvar_7);
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

