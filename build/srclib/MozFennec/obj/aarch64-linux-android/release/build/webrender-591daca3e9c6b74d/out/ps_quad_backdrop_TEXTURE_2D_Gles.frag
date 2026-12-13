#version 300 es
// ps_quad_backdrop
// features: ["TEXTURE_2D"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
in highp vec2 v_uv;
flat in highp vec4 v_uv_bounds;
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
  tmpvar_5 = (base_color_2 * texture (sColor0, min (max (
    (v_uv * gl_FragCoord.w)
  , v_uv_bounds.xy), v_uv_bounds.zw)));
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

