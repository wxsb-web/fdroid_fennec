#version 300 es
// ps_quad_textured
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
precision highp float;
out highp vec4 oFragColor;
uniform lowp samplerExternalOES sColor0;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
flat in highp vec4 v_rounded_clip;
flat in highp vec2 v_rounded_clip_radius;
flat in highp vec4 v_uv0_sample_bounds;
in highp vec2 v_uv0;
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
  highp vec4 tmpvar_5;
  tmpvar_5 = base_color_2;
  if ((v_flags.x != 0)) {
    highp vec4 texel_6;
    vec4 tmpvar_7;
    tmpvar_7 = texture (sColor0, min (max (v_uv0, v_uv0_sample_bounds.xy), v_uv0_sample_bounds.zw));
    texel_6 = tmpvar_7;
    if ((v_flags.x == 2)) {
      texel_6 = tmpvar_7.wwww;
    };
    tmpvar_5 = (base_color_2 * texel_6);
  };
  output_color_1 = tmpvar_5;
  if ((v_rounded_clip_radius.y != 0.0)) {
    vec2 tmpvar_8;
    tmpvar_8 = (abs((gl_FragCoord.xy - v_rounded_clip.xy)) - v_rounded_clip.zw);
    vec2 tmpvar_9;
    tmpvar_9 = max (tmpvar_8, 0.0);
    output_color_1 = (tmpvar_5 * min (max (
      (0.5 - ((min (
        max (tmpvar_8.x, tmpvar_8.y)
      , 0.0) + sqrt(
        dot (tmpvar_9, tmpvar_9)
      )) - v_rounded_clip_radius.x))
    , 0.0), 1.0));
  };
  if ((v_flags.z != 0)) {
    output_color_1 = output_color_1.xxxx;
  };
  oFragColor = output_color_1;
}

