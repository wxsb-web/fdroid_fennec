#version 300 es
// ps_quad_blend
// features: ["TEXTURE_2D"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sColor0;
flat in highp vec4 vTransformBounds;
uniform highp sampler2D sGpuBufferF;
flat in mediump vec4 v_color;
flat in lowp ivec4 v_flags;
in highp vec2 vLocalPos;
flat in highp vec4 v_uv0_sample_bounds;
in highp vec2 v_uv0;
flat in highp ivec2 v_op_table_address_vec;
flat in mediump vec2 v_amount;
flat in highp mat4 v_color_mat;
flat in mediump vec4 v_color_offset;
flat in mediump vec4 v_funcs;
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
  vec4 tmpvar_6;
  tmpvar_6 = texture (sColor0, min (max (v_uv0, v_uv0_sample_bounds.xy), v_uv0_sample_bounds.zw));
  highp vec3 tmpvar_7;
  highp float tmpvar_8;
  tmpvar_8 = tmpvar_6.w;
  vec3 tmpvar_9;
  if ((tmpvar_6.w != 0.0)) {
    tmpvar_9 = (tmpvar_6.xyz / tmpvar_6.w);
  } else {
    tmpvar_9 = tmpvar_6.xyz;
  };
  tmpvar_7 = tmpvar_9;
  bool tmpvar_10;
  bool tmpvar_11;
  tmpvar_11 = bool(0);
  tmpvar_10 = (0 == v_op_table_address_vec.x);
  if (tmpvar_10) {
    tmpvar_7 = min (max ((
      ((tmpvar_9 * v_amount.x) - (0.5 * v_amount.x))
     + 0.5), 0.0), 1.0);
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (3 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    tmpvar_7 = mix (tmpvar_7, (vec3(1.0, 1.0, 1.0) - tmpvar_7), v_amount.x);
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (6 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    tmpvar_7 = min (max ((tmpvar_7 * v_amount.x), 0.0), 1.0);
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (8 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    tmpvar_7 = mix(pow ((
      (tmpvar_7 / 1.055)
     + vec3(0.0521327, 0.0521327, 0.0521327)), vec3(2.4, 2.4, 2.4)), (tmpvar_7 / 12.92), bvec3(greaterThanEqual (vec3(0.04045, 0.04045, 0.04045), tmpvar_7)));
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (9 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    tmpvar_7 = mix(((vec3(1.055, 1.055, 1.055) * 
      pow (tmpvar_7, vec3(0.4166667, 0.4166667, 0.4166667))
    ) - vec3(0.055, 0.055, 0.055)), (tmpvar_7 * 12.92), bvec3(greaterThanEqual (vec3(0.0031308, 0.0031308, 0.0031308), tmpvar_7)));
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (11 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    vec4 tmpvar_12;
    tmpvar_12.xyz = tmpvar_7;
    tmpvar_12.w = tmpvar_8;
    highp vec4 tmpvar_13;
    tmpvar_13 = tmpvar_12;
    highp int k_14;
    highp int offset_15;
    offset_15 = 0;
    int tmpvar_16;
    int tmpvar_17;
    int tmpvar_18;
    int tmpvar_19;
    tmpvar_16 = int(v_funcs.x);
    tmpvar_17 = int(v_funcs.y);
    tmpvar_18 = int(v_funcs.z);
    tmpvar_19 = int(v_funcs.w);
    bool tmpvar_20;
    bool tmpvar_21;
    tmpvar_21 = bool(0);
    tmpvar_20 = (0 == tmpvar_16);
    if (tmpvar_20) {
      tmpvar_21 = bool(1);
    };
    tmpvar_20 = (tmpvar_20 || (1 == tmpvar_16));
    tmpvar_20 = (tmpvar_20 || (2 == tmpvar_16));
    tmpvar_20 = (tmpvar_20 && !(tmpvar_21));
    if (tmpvar_20) {
      k_14 = int(floor((
        (tmpvar_12[0] * 255.0)
       + 0.5)));
      highp int tmpvar_22;
      tmpvar_22 = (v_op_table_address_vec.y + (k_14 / 4));
      ivec2 tmpvar_23;
      tmpvar_23.x = int((uint(tmpvar_22) % 1024u));
      tmpvar_23.y = int((uint(tmpvar_22) / 1024u));
      vec4 tmpvar_24;
      tmpvar_24 = texelFetch (sGpuBufferF, tmpvar_23, 0);
      tmpvar_13[0] = min (max (tmpvar_24[(k_14 % 4)], 0.0), 1.0);
      offset_15 = 64;
      tmpvar_21 = bool(1);
    };
    tmpvar_20 = (tmpvar_20 || (3 == tmpvar_16));
    tmpvar_20 = (tmpvar_20 && !(tmpvar_21));
    if (tmpvar_20) {
      highp int tmpvar_25;
      tmpvar_25 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_26;
      tmpvar_26.x = int((uint(tmpvar_25) % 1024u));
      tmpvar_26.y = int((uint(tmpvar_25) / 1024u));
      vec4 tmpvar_27;
      tmpvar_27 = texelFetch (sGpuBufferF, tmpvar_26, 0);
      tmpvar_13[0] = min (max ((
        (tmpvar_27[0] * tmpvar_13[0])
       + tmpvar_27[1]), 0.0), 1.0);
      offset_15++;
      tmpvar_21 = bool(1);
    };
    tmpvar_20 = (tmpvar_20 || (4 == tmpvar_16));
    tmpvar_20 = (tmpvar_20 && !(tmpvar_21));
    if (tmpvar_20) {
      highp int tmpvar_28;
      tmpvar_28 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_29;
      tmpvar_29.x = int((uint(tmpvar_28) % 1024u));
      tmpvar_29.y = int((uint(tmpvar_28) / 1024u));
      vec4 tmpvar_30;
      tmpvar_30 = texelFetch (sGpuBufferF, tmpvar_29, 0);
      tmpvar_13[0] = min (max ((
        (tmpvar_30[0] * pow (tmpvar_13[0], tmpvar_30[1]))
       + tmpvar_30[2]), 0.0), 1.0);
      offset_15++;
      tmpvar_21 = bool(1);
    };
    tmpvar_20 = !(tmpvar_21);
    if (tmpvar_20) {
      tmpvar_21 = bool(1);
    };
    bool tmpvar_31;
    bool tmpvar_32;
    tmpvar_32 = bool(0);
    tmpvar_31 = (0 == tmpvar_17);
    if (tmpvar_31) {
      tmpvar_32 = bool(1);
    };
    tmpvar_31 = (tmpvar_31 || (1 == tmpvar_17));
    tmpvar_31 = (tmpvar_31 || (2 == tmpvar_17));
    tmpvar_31 = (tmpvar_31 && !(tmpvar_32));
    if (tmpvar_31) {
      k_14 = int(floor((
        (tmpvar_13[1] * 255.0)
       + 0.5)));
      highp int tmpvar_33;
      tmpvar_33 = ((v_op_table_address_vec.y + offset_15) + (k_14 / 4));
      ivec2 tmpvar_34;
      tmpvar_34.x = int((uint(tmpvar_33) % 1024u));
      tmpvar_34.y = int((uint(tmpvar_33) / 1024u));
      vec4 tmpvar_35;
      tmpvar_35 = texelFetch (sGpuBufferF, tmpvar_34, 0);
      tmpvar_13[1] = min (max (tmpvar_35[(k_14 % 4)], 0.0), 1.0);
      offset_15 += 64;
      tmpvar_32 = bool(1);
    };
    tmpvar_31 = (tmpvar_31 || (3 == tmpvar_17));
    tmpvar_31 = (tmpvar_31 && !(tmpvar_32));
    if (tmpvar_31) {
      highp int tmpvar_36;
      tmpvar_36 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_37;
      tmpvar_37.x = int((uint(tmpvar_36) % 1024u));
      tmpvar_37.y = int((uint(tmpvar_36) / 1024u));
      vec4 tmpvar_38;
      tmpvar_38 = texelFetch (sGpuBufferF, tmpvar_37, 0);
      tmpvar_13[1] = min (max ((
        (tmpvar_38[0] * tmpvar_13[1])
       + tmpvar_38[1]), 0.0), 1.0);
      offset_15++;
      tmpvar_32 = bool(1);
    };
    tmpvar_31 = (tmpvar_31 || (4 == tmpvar_17));
    tmpvar_31 = (tmpvar_31 && !(tmpvar_32));
    if (tmpvar_31) {
      highp int tmpvar_39;
      tmpvar_39 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_40;
      tmpvar_40.x = int((uint(tmpvar_39) % 1024u));
      tmpvar_40.y = int((uint(tmpvar_39) / 1024u));
      vec4 tmpvar_41;
      tmpvar_41 = texelFetch (sGpuBufferF, tmpvar_40, 0);
      tmpvar_13[1] = min (max ((
        (tmpvar_41[0] * pow (tmpvar_13[1], tmpvar_41[1]))
       + tmpvar_41[2]), 0.0), 1.0);
      offset_15++;
      tmpvar_32 = bool(1);
    };
    tmpvar_31 = !(tmpvar_32);
    if (tmpvar_31) {
      tmpvar_32 = bool(1);
    };
    bool tmpvar_42;
    bool tmpvar_43;
    tmpvar_43 = bool(0);
    tmpvar_42 = (0 == tmpvar_18);
    if (tmpvar_42) {
      tmpvar_43 = bool(1);
    };
    tmpvar_42 = (tmpvar_42 || (1 == tmpvar_18));
    tmpvar_42 = (tmpvar_42 || (2 == tmpvar_18));
    tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
    if (tmpvar_42) {
      k_14 = int(floor((
        (tmpvar_13[2] * 255.0)
       + 0.5)));
      highp int tmpvar_44;
      tmpvar_44 = ((v_op_table_address_vec.y + offset_15) + (k_14 / 4));
      ivec2 tmpvar_45;
      tmpvar_45.x = int((uint(tmpvar_44) % 1024u));
      tmpvar_45.y = int((uint(tmpvar_44) / 1024u));
      vec4 tmpvar_46;
      tmpvar_46 = texelFetch (sGpuBufferF, tmpvar_45, 0);
      tmpvar_13[2] = min (max (tmpvar_46[(k_14 % 4)], 0.0), 1.0);
      offset_15 += 64;
      tmpvar_43 = bool(1);
    };
    tmpvar_42 = (tmpvar_42 || (3 == tmpvar_18));
    tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
    if (tmpvar_42) {
      highp int tmpvar_47;
      tmpvar_47 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_48;
      tmpvar_48.x = int((uint(tmpvar_47) % 1024u));
      tmpvar_48.y = int((uint(tmpvar_47) / 1024u));
      vec4 tmpvar_49;
      tmpvar_49 = texelFetch (sGpuBufferF, tmpvar_48, 0);
      tmpvar_13[2] = min (max ((
        (tmpvar_49[0] * tmpvar_13[2])
       + tmpvar_49[1]), 0.0), 1.0);
      offset_15++;
      tmpvar_43 = bool(1);
    };
    tmpvar_42 = (tmpvar_42 || (4 == tmpvar_18));
    tmpvar_42 = (tmpvar_42 && !(tmpvar_43));
    if (tmpvar_42) {
      highp int tmpvar_50;
      tmpvar_50 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_51;
      tmpvar_51.x = int((uint(tmpvar_50) % 1024u));
      tmpvar_51.y = int((uint(tmpvar_50) / 1024u));
      vec4 tmpvar_52;
      tmpvar_52 = texelFetch (sGpuBufferF, tmpvar_51, 0);
      tmpvar_13[2] = min (max ((
        (tmpvar_52[0] * pow (tmpvar_13[2], tmpvar_52[1]))
       + tmpvar_52[2]), 0.0), 1.0);
      offset_15++;
      tmpvar_43 = bool(1);
    };
    tmpvar_42 = !(tmpvar_43);
    if (tmpvar_42) {
      tmpvar_43 = bool(1);
    };
    bool tmpvar_53;
    bool tmpvar_54;
    tmpvar_54 = bool(0);
    tmpvar_53 = (0 == tmpvar_19);
    if (tmpvar_53) {
      tmpvar_54 = bool(1);
    };
    tmpvar_53 = (tmpvar_53 || (1 == tmpvar_19));
    tmpvar_53 = (tmpvar_53 || (2 == tmpvar_19));
    tmpvar_53 = (tmpvar_53 && !(tmpvar_54));
    if (tmpvar_53) {
      k_14 = int(floor((
        (tmpvar_13[3] * 255.0)
       + 0.5)));
      highp int tmpvar_55;
      tmpvar_55 = ((v_op_table_address_vec.y + offset_15) + (k_14 / 4));
      ivec2 tmpvar_56;
      tmpvar_56.x = int((uint(tmpvar_55) % 1024u));
      tmpvar_56.y = int((uint(tmpvar_55) / 1024u));
      vec4 tmpvar_57;
      tmpvar_57 = texelFetch (sGpuBufferF, tmpvar_56, 0);
      tmpvar_13[3] = min (max (tmpvar_57[(k_14 % 4)], 0.0), 1.0);
      offset_15 += 64;
      tmpvar_54 = bool(1);
    };
    tmpvar_53 = (tmpvar_53 || (3 == tmpvar_19));
    tmpvar_53 = (tmpvar_53 && !(tmpvar_54));
    if (tmpvar_53) {
      highp int tmpvar_58;
      tmpvar_58 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_59;
      tmpvar_59.x = int((uint(tmpvar_58) % 1024u));
      tmpvar_59.y = int((uint(tmpvar_58) / 1024u));
      vec4 tmpvar_60;
      tmpvar_60 = texelFetch (sGpuBufferF, tmpvar_59, 0);
      tmpvar_13[3] = min (max ((
        (tmpvar_60[0] * tmpvar_13[3])
       + tmpvar_60[1]), 0.0), 1.0);
      offset_15++;
      tmpvar_54 = bool(1);
    };
    tmpvar_53 = (tmpvar_53 || (4 == tmpvar_19));
    tmpvar_53 = (tmpvar_53 && !(tmpvar_54));
    if (tmpvar_53) {
      highp int tmpvar_61;
      tmpvar_61 = (v_op_table_address_vec.y + offset_15);
      ivec2 tmpvar_62;
      tmpvar_62.x = int((uint(tmpvar_61) % 1024u));
      tmpvar_62.y = int((uint(tmpvar_61) / 1024u));
      vec4 tmpvar_63;
      tmpvar_63 = texelFetch (sGpuBufferF, tmpvar_62, 0);
      tmpvar_13[3] = min (max ((
        (tmpvar_63[0] * pow (tmpvar_13[3], tmpvar_63[1]))
       + tmpvar_63[2]), 0.0), 1.0);
      offset_15++;
      tmpvar_54 = bool(1);
    };
    tmpvar_53 = !(tmpvar_54);
    if (tmpvar_53) {
      tmpvar_54 = bool(1);
    };
    tmpvar_7 = tmpvar_13.xyz;
    tmpvar_8 = tmpvar_13.w;
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = (tmpvar_10 || (10 == v_op_table_address_vec.x));
  tmpvar_10 = (tmpvar_10 && !(tmpvar_11));
  if (tmpvar_10) {
    tmpvar_7 = v_color_offset.xyz;
    tmpvar_8 = v_color_offset.w;
    tmpvar_11 = bool(1);
  };
  tmpvar_10 = !(tmpvar_11);
  if (tmpvar_10) {
    vec4 tmpvar_64;
    tmpvar_64.xyz = tmpvar_7;
    tmpvar_64.w = tmpvar_8;
    vec4 tmpvar_65;
    tmpvar_65 = min (max ((
      (v_color_mat * tmpvar_64)
     + v_color_offset), 0.0), 1.0);
    tmpvar_7 = tmpvar_65.xyz;
    tmpvar_8 = tmpvar_65.w;
  };
  vec4 tmpvar_66;
  tmpvar_66.w = 1.0;
  tmpvar_66.xyz = tmpvar_7;
  tmpvar_5 = ((base_color_2 * tmpvar_66) * tmpvar_8);
  output_color_1 = tmpvar_5;
  if ((v_flags.z != 0)) {
    output_color_1 = tmpvar_5.xxxx;
  };
  oFragColor = output_color_1;
}

