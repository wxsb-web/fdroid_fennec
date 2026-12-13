#version 300 es
// ps_quad_repeat
// features: []

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
flat in highp vec4 v_rounded_clip;
flat in highp vec2 v_rounded_clip_radius;
in highp vec2 v_uv;
flat in highp vec4 v_uv_sample_bounds;
flat in highp vec4 v_uv_bounds;
flat in highp vec4 v_repetitions_and_spacing_threshold;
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
  highp vec4 tmpvar_6;
  tmpvar_6 = base_color_2;
  highp vec2 repeated_uv_7;
  vec2 tmpvar_8;
  tmpvar_8 = (v_uv_bounds.zw - v_uv_bounds.xy);
  vec2 tmpvar_9;
  tmpvar_9 = max (v_uv, vec2(0.0, 0.0));
  vec2 tmpvar_10;
  tmpvar_10 = fract(tmpvar_9);
  repeated_uv_7 = tmpvar_10;
  if (((v_repetitions_and_spacing_threshold.z < tmpvar_10.x) || (v_repetitions_and_spacing_threshold.w < tmpvar_10.y))) {
    tmpvar_6 = vec4(0.0, 0.0, 0.0, 0.0);
  };
  repeated_uv_7 = (tmpvar_10 / v_repetitions_and_spacing_threshold.zw);
  repeated_uv_7 = ((repeated_uv_7 * tmpvar_8) + v_uv_bounds.xy);
  repeated_uv_7 = min (max (repeated_uv_7, v_uv_sample_bounds.xy), v_uv_sample_bounds.zw);
  if ((tmpvar_9.x >= v_repetitions_and_spacing_threshold.x)) {
    repeated_uv_7.x = v_uv_bounds.z;
  };
  if ((tmpvar_9.y >= v_repetitions_and_spacing_threshold.y)) {
    repeated_uv_7.y = v_uv_bounds.w;
  };
  tmpvar_5 = (tmpvar_6 * texture (sColor0, repeated_uv_7));
  output_color_1 = tmpvar_5;
  if ((v_rounded_clip_radius.y != 0.0)) {
    vec2 tmpvar_11;
    tmpvar_11 = (abs((gl_FragCoord.xy - v_rounded_clip.xy)) - v_rounded_clip.zw);
    vec2 tmpvar_12;
    tmpvar_12 = max (tmpvar_11, 0.0);
    output_color_1 = (tmpvar_5 * min (max (
      (0.5 - ((min (
        max (tmpvar_11.x, tmpvar_11.y)
      , 0.0) + sqrt(
        dot (tmpvar_12, tmpvar_12)
      )) - v_rounded_clip_radius.x))
    , 0.0), 1.0));
  };
  if ((v_flags.z != 0)) {
    output_color_1 = output_color_1.xxxx;
  };
  oFragColor = output_color_1;
}

