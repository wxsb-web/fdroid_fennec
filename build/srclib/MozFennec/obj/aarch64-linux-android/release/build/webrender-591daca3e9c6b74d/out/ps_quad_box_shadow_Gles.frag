#version 300 es
// ps_quad_box_shadow
// features: []

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
flat in highp vec4 vTransformBounds;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
in highp vec4 v_shadow_pos_local_pos;
flat in highp vec4 v_uv_scale_inset;
flat in highp vec4 v_edge;
flat in highp vec4 v_uv_rect;
flat in highp vec4 v_uv_bounds;
flat in highp vec4 vElemCenter_Radius_TL;
flat in highp vec4 vElemCenter_Radius_TR;
flat in highp vec4 vElemCenter_Radius_BR;
flat in highp vec4 vElemCenter_Radius_BL;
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
  highp float aa_range_6;
  highp float alpha_7;
  highp vec2 uv_8;
  vec2 tmpvar_9;
  tmpvar_9 = (v_shadow_pos_local_pos.xy * v_uv_scale_inset.xy);
  uv_8 = (min (max (tmpvar_9, vec2(0.0, 0.0)), v_edge.xy) + max (vec2(0.0, 0.0), (tmpvar_9 - v_edge.zw)));
  vec2 tmpvar_10;
  tmpvar_10 = min (max (mix (v_uv_rect.xy, v_uv_rect.zw, uv_8), v_uv_bounds.xy), v_uv_bounds.zw);
  uv_8 = tmpvar_10;
  vec4 tmpvar_11;
  tmpvar_11 = texture (sColor0, tmpvar_10);
  alpha_7 = mix (tmpvar_11.x, (1.0 - tmpvar_11.x), v_uv_scale_inset.z);
  vec2 tmpvar_12;
  tmpvar_12 = (abs(dFdx(v_shadow_pos_local_pos.zw)) + abs(dFdy(v_shadow_pos_local_pos.zw)));
  aa_range_6 = inversesqrt((0.5 * dot (tmpvar_12, tmpvar_12)));
  vec2 tmpvar_13;
  tmpvar_13 = vElemCenter_Radius_TL.xy;
  vec2 tmpvar_14;
  tmpvar_14 = vElemCenter_Radius_TR.xy;
  vec2 tmpvar_15;
  tmpvar_15 = vElemCenter_Radius_BR.xy;
  vec2 tmpvar_16;
  tmpvar_16 = vElemCenter_Radius_BL.xy;
  vec2 tmpvar_17;
  tmpvar_17 = -(vElemCenter_Radius_TL.wz);
  vec2 tmpvar_18;
  tmpvar_18.x = vElemCenter_Radius_TR.w;
  tmpvar_18.y = -(vElemCenter_Radius_TR.z);
  vec2 tmpvar_19;
  tmpvar_19.x = -(vElemCenter_Radius_BL.w);
  tmpvar_19.y = vElemCenter_Radius_BL.z;
  vec2 tmpvar_20;
  tmpvar_20.x = (vElemCenter_Radius_TL.x - vElemCenter_Radius_TL.z);
  tmpvar_20.y = tmpvar_13.y;
  float tmpvar_21;
  tmpvar_21 = dot (tmpvar_17, tmpvar_20);
  vec2 tmpvar_22;
  tmpvar_22.x = tmpvar_14.x;
  tmpvar_22.y = (vElemCenter_Radius_TR.y - vElemCenter_Radius_TR.w);
  float tmpvar_23;
  tmpvar_23 = dot (tmpvar_18, tmpvar_22);
  vec2 tmpvar_24;
  tmpvar_24.x = (vElemCenter_Radius_BR.x + vElemCenter_Radius_BR.z);
  tmpvar_24.y = tmpvar_15.y;
  float tmpvar_25;
  tmpvar_25 = dot (vElemCenter_Radius_BR.wz, tmpvar_24);
  vec2 tmpvar_26;
  tmpvar_26.x = tmpvar_16.x;
  tmpvar_26.y = (vElemCenter_Radius_BL.y + vElemCenter_Radius_BL.w);
  float tmpvar_27;
  tmpvar_27 = dot (tmpvar_19, tmpvar_26);
  vec4 tmpvar_28;
  tmpvar_28.xy = (vElemCenter_Radius_TL.xy - vElemCenter_Radius_TL.zw);
  tmpvar_28.zw = (vElemCenter_Radius_BR.xy + vElemCenter_Radius_BR.zw);
  vec4 tmpvar_29;
  tmpvar_29.xy = tmpvar_13;
  tmpvar_29.zw = (1.0/(max ((vElemCenter_Radius_TL.zw * vElemCenter_Radius_TL.zw), 1e-06)));
  vec4 tmpvar_30;
  tmpvar_30.xy = tmpvar_14;
  tmpvar_30.zw = (1.0/(max ((vElemCenter_Radius_TR.zw * vElemCenter_Radius_TR.zw), 1e-06)));
  vec4 tmpvar_31;
  tmpvar_31.xy = tmpvar_15;
  tmpvar_31.zw = (1.0/(max ((vElemCenter_Radius_BR.zw * vElemCenter_Radius_BR.zw), 1e-06)));
  vec4 tmpvar_32;
  tmpvar_32.xy = tmpvar_16;
  tmpvar_32.zw = (1.0/(max ((vElemCenter_Radius_BL.zw * vElemCenter_Radius_BL.zw), 1e-06)));
  highp vec4 tmpvar_33;
  tmpvar_33.zw = tmpvar_29.zw;
  highp vec4 tmpvar_34;
  tmpvar_34.zw = tmpvar_30.zw;
  highp vec4 tmpvar_35;
  tmpvar_35.zw = tmpvar_31.zw;
  highp vec4 tmpvar_36;
  tmpvar_36.zw = tmpvar_32.zw;
  highp vec4 corner_37;
  corner_37 = vec4(1e-06, 1e-06, 1.0, 1.0);
  tmpvar_33.xy = (vElemCenter_Radius_TL.xy - v_shadow_pos_local_pos.zw);
  tmpvar_34.xy = ((vElemCenter_Radius_TR.xy - v_shadow_pos_local_pos.zw) * vec2(-1.0, 1.0));
  tmpvar_35.xy = (v_shadow_pos_local_pos.zw - vElemCenter_Radius_BR.xy);
  tmpvar_36.xy = ((vElemCenter_Radius_BL.xy - v_shadow_pos_local_pos.zw) * vec2(1.0, -1.0));
  float tmpvar_38;
  tmpvar_38 = dot (v_shadow_pos_local_pos.zw, tmpvar_17);
  if ((tmpvar_21 < tmpvar_38)) {
    corner_37 = tmpvar_33;
  };
  float tmpvar_39;
  tmpvar_39 = dot (v_shadow_pos_local_pos.zw, tmpvar_18);
  if ((tmpvar_23 < tmpvar_39)) {
    corner_37 = tmpvar_34;
  };
  float tmpvar_40;
  tmpvar_40 = dot (v_shadow_pos_local_pos.zw, vElemCenter_Radius_BR.wz);
  if ((tmpvar_25 < tmpvar_40)) {
    corner_37 = tmpvar_35;
  };
  float tmpvar_41;
  tmpvar_41 = dot (v_shadow_pos_local_pos.zw, tmpvar_19);
  if ((tmpvar_27 < tmpvar_41)) {
    corner_37 = tmpvar_36;
  };
  vec2 tmpvar_42;
  tmpvar_42 = (corner_37.xy * corner_37.zw);
  vec2 tmpvar_43;
  tmpvar_43 = (2.0 * tmpvar_42);
  vec2 tmpvar_44;
  tmpvar_44 = max ((tmpvar_28.xy - v_shadow_pos_local_pos.zw), (v_shadow_pos_local_pos.zw - tmpvar_28.zw));
  float tmpvar_45;
  tmpvar_45 = max (((
    dot (corner_37.xy, tmpvar_42)
   - 1.0) * inversesqrt(
    dot (tmpvar_43, tmpvar_43)
  )), max (tmpvar_44.x, tmpvar_44.y));
  tmpvar_5 = ((base_color_2 * alpha_7) * min (max (
    (0.5 - (mix (-(tmpvar_45), tmpvar_45, v_uv_scale_inset.z) * aa_range_6))
  , 0.0), 1.0));
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

