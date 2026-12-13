#version 300 es
// cs_border_segment
// features: []

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform highp sampler2D sGpuBufferF;
in highp vec2 aTaskOrigin;
in highp int aFlags;
in highp int aGpuDataAddress;
in highp vec4 aClipParams1;
in highp vec4 aClipParams2;
flat out mediump vec4 vColor00;
flat out mediump vec4 vColor01;
flat out mediump vec4 vColor10;
flat out mediump vec4 vColor11;
flat out highp vec4 vColorLine;
flat out highp vec3 vSegment_ClipMode_DataAddress;
flat out mediump vec4 vStyleEdgeAxis;
flat out highp vec4 vClipCenter_Sign;
flat out highp vec4 vClipRadii;
flat out highp vec4 vEdgeReference;
flat out highp vec4 vPartialWidths;
flat out mediump vec4 vClipParams1;
flat out mediump vec4 vClipParams2;
out highp vec2 vPos;
void main ()
{
  highp vec2 edge_reference_1;
  highp ivec2 edge_axis_2;
  highp vec2 clip_sign_3;
  vec2 data_radii_4;
  ivec2 tmpvar_5;
  tmpvar_5.x = int((uint(aGpuDataAddress) % 1024u));
  tmpvar_5.y = int((uint(aGpuDataAddress) / 1024u));
  vec4 tmpvar_6;
  vec4 tmpvar_7;
  vec4 tmpvar_8;
  vec4 tmpvar_9;
  tmpvar_6 = texelFetch (sGpuBufferF, tmpvar_5, 0);
  tmpvar_7 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(1, 0)), 0);
  tmpvar_8 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(2, 0)), 0);
  tmpvar_9 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(3, 0)), 0);
  data_radii_4 = tmpvar_9.zw;
  int tmpvar_10;
  tmpvar_10 = (aFlags & 255);
  int tmpvar_11;
  tmpvar_11 = ((aFlags >> 8) & 255);
  int tmpvar_12;
  tmpvar_12 = ((aFlags >> 16) & 255);
  int tmpvar_13;
  tmpvar_13 = ((aFlags >> 24) & 15);
  vec2 tmpvar_14;
  tmpvar_14 = (tmpvar_6.zw - tmpvar_6.xy);
  highp vec2 p_15;
  bool tmpvar_16;
  bool tmpvar_17;
  tmpvar_17 = bool(0);
  tmpvar_16 = (0 == tmpvar_10);
  if (tmpvar_16) {
    p_15 = vec2(0.0, 0.0);
    tmpvar_17 = bool(1);
  };
  tmpvar_16 = (tmpvar_16 || (1 == tmpvar_10));
  tmpvar_16 = (tmpvar_16 && !(tmpvar_17));
  if (tmpvar_16) {
    p_15 = vec2(1.0, 0.0);
    tmpvar_17 = bool(1);
  };
  tmpvar_16 = (tmpvar_16 || (2 == tmpvar_10));
  tmpvar_16 = (tmpvar_16 && !(tmpvar_17));
  if (tmpvar_16) {
    p_15 = vec2(1.0, 1.0);
    tmpvar_17 = bool(1);
  };
  tmpvar_16 = (tmpvar_16 || (3 == tmpvar_10));
  tmpvar_16 = (tmpvar_16 && !(tmpvar_17));
  if (tmpvar_16) {
    p_15 = vec2(0.0, 1.0);
    tmpvar_17 = bool(1);
  };
  tmpvar_16 = !(tmpvar_17);
  if (tmpvar_16) {
    p_15 = vec2(0.0, 0.0);
    tmpvar_17 = bool(1);
  };
  vec2 tmpvar_18;
  tmpvar_18 = (p_15 * tmpvar_14);
  clip_sign_3 = (1.0 - (2.0 * p_15));
  edge_axis_2 = ivec2(0, 0);
  edge_reference_1 = vec2(0.0, 0.0);
  bool tmpvar_19;
  bool tmpvar_20;
  tmpvar_20 = bool(0);
  tmpvar_19 = (0 == tmpvar_10);
  if (tmpvar_19) {
    edge_axis_2 = ivec2(0, 1);
    edge_reference_1 = tmpvar_18;
    tmpvar_20 = bool(1);
  };
  tmpvar_19 = (tmpvar_19 || (1 == tmpvar_10));
  tmpvar_19 = (tmpvar_19 && !(tmpvar_20));
  if (tmpvar_19) {
    edge_axis_2 = ivec2(1, 0);
    vec2 tmpvar_21;
    tmpvar_21.x = (tmpvar_18.x - tmpvar_9.x);
    tmpvar_21.y = tmpvar_18.y;
    edge_reference_1 = tmpvar_21;
    tmpvar_20 = bool(1);
  };
  tmpvar_19 = (tmpvar_19 || (2 == tmpvar_10));
  tmpvar_19 = (tmpvar_19 && !(tmpvar_20));
  if (tmpvar_19) {
    edge_axis_2 = ivec2(0, 1);
    edge_reference_1 = (tmpvar_18 - tmpvar_9.xy);
    tmpvar_20 = bool(1);
  };
  tmpvar_19 = (tmpvar_19 || (3 == tmpvar_10));
  tmpvar_19 = (tmpvar_19 && !(tmpvar_20));
  if (tmpvar_19) {
    edge_axis_2 = ivec2(1, 0);
    vec2 tmpvar_22;
    tmpvar_22.x = tmpvar_18.x;
    tmpvar_22.y = (tmpvar_18.y - tmpvar_9.y);
    edge_reference_1 = tmpvar_22;
    tmpvar_20 = bool(1);
  };
  tmpvar_19 = (tmpvar_19 || (5 == tmpvar_10));
  tmpvar_19 = (tmpvar_19 || (7 == tmpvar_10));
  tmpvar_19 = (tmpvar_19 && !(tmpvar_20));
  if (tmpvar_19) {
    edge_axis_2 = ivec2(1, 1);
    tmpvar_20 = bool(1);
  };
  tmpvar_19 = !(tmpvar_20);
  if (tmpvar_19) {
    tmpvar_20 = bool(1);
  };
  vec3 tmpvar_23;
  tmpvar_23.x = float(tmpvar_10);
  tmpvar_23.y = float(tmpvar_13);
  tmpvar_23.z = float(aGpuDataAddress);
  vSegment_ClipMode_DataAddress = tmpvar_23;
  vec4 tmpvar_24;
  tmpvar_24.x = float(tmpvar_11);
  tmpvar_24.y = float(tmpvar_12);
  tmpvar_24.z = float(edge_axis_2.x);
  tmpvar_24.w = float(edge_axis_2.y);
  vStyleEdgeAxis = tmpvar_24;
  vec4 tmpvar_25;
  tmpvar_25.xy = (tmpvar_9.xy / 3.0);
  tmpvar_25.zw = (tmpvar_9.xy / 2.0);
  vPartialWidths = tmpvar_25;
  vPos = (tmpvar_14 * aPosition);
  vec4 tmpvar_26;
  vec4 tmpvar_27;
  bool tmpvar_28;
  tmpvar_28 = (tmpvar_7.xyz == vec3(0.0, 0.0, 0.0));
  bool tmpvar_29;
  bool tmpvar_30;
  tmpvar_30 = bool(0);
  tmpvar_29 = (6 == tmpvar_11);
  if (tmpvar_29) {
    vec4 tmpvar_31;
    if (tmpvar_28) {
      vec4 tmpvar_32;
      tmpvar_32.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_32.w = tmpvar_7.w;
      tmpvar_31 = tmpvar_32;
    } else {
      vec4 tmpvar_33;
      tmpvar_33.xyz = tmpvar_7.xyz;
      tmpvar_33.w = tmpvar_7.w;
      tmpvar_31 = tmpvar_33;
    };
    tmpvar_26 = tmpvar_31;
    vec4 tmpvar_34;
    if (tmpvar_28) {
      vec4 tmpvar_35;
      tmpvar_35.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_35.w = tmpvar_7.w;
      tmpvar_34 = tmpvar_35;
    } else {
      vec4 tmpvar_36;
      tmpvar_36.xyz = (tmpvar_7.xyz * 0.6666667);
      tmpvar_36.w = tmpvar_7.w;
      tmpvar_34 = tmpvar_36;
    };
    tmpvar_27 = tmpvar_34;
    tmpvar_30 = bool(1);
  };
  tmpvar_29 = (tmpvar_29 || (7 == tmpvar_11));
  tmpvar_29 = (tmpvar_29 && !(tmpvar_30));
  if (tmpvar_29) {
    vec4 tmpvar_37;
    if (tmpvar_28) {
      vec4 tmpvar_38;
      tmpvar_38.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_38.w = tmpvar_7.w;
      tmpvar_37 = tmpvar_38;
    } else {
      vec4 tmpvar_39;
      tmpvar_39.xyz = (tmpvar_7.xyz * 0.6666667);
      tmpvar_39.w = tmpvar_7.w;
      tmpvar_37 = tmpvar_39;
    };
    tmpvar_26 = tmpvar_37;
    vec4 tmpvar_40;
    if (tmpvar_28) {
      vec4 tmpvar_41;
      tmpvar_41.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_41.w = tmpvar_7.w;
      tmpvar_40 = tmpvar_41;
    } else {
      vec4 tmpvar_42;
      tmpvar_42.xyz = tmpvar_7.xyz;
      tmpvar_42.w = tmpvar_7.w;
      tmpvar_40 = tmpvar_42;
    };
    tmpvar_27 = tmpvar_40;
    tmpvar_30 = bool(1);
  };
  tmpvar_29 = !(tmpvar_30);
  if (tmpvar_29) {
    tmpvar_26 = tmpvar_7;
    tmpvar_27 = tmpvar_7;
    tmpvar_30 = bool(1);
  };
  vColor00 = tmpvar_26;
  vColor01 = tmpvar_27;
  vec4 tmpvar_43;
  vec4 tmpvar_44;
  bool tmpvar_45;
  tmpvar_45 = (tmpvar_8.xyz == vec3(0.0, 0.0, 0.0));
  bool tmpvar_46;
  bool tmpvar_47;
  tmpvar_47 = bool(0);
  tmpvar_46 = (6 == tmpvar_12);
  if (tmpvar_46) {
    vec4 tmpvar_48;
    if (tmpvar_45) {
      vec4 tmpvar_49;
      tmpvar_49.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_49.w = tmpvar_8.w;
      tmpvar_48 = tmpvar_49;
    } else {
      vec4 tmpvar_50;
      tmpvar_50.xyz = tmpvar_8.xyz;
      tmpvar_50.w = tmpvar_8.w;
      tmpvar_48 = tmpvar_50;
    };
    tmpvar_43 = tmpvar_48;
    vec4 tmpvar_51;
    if (tmpvar_45) {
      vec4 tmpvar_52;
      tmpvar_52.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_52.w = tmpvar_8.w;
      tmpvar_51 = tmpvar_52;
    } else {
      vec4 tmpvar_53;
      tmpvar_53.xyz = (tmpvar_8.xyz * 0.6666667);
      tmpvar_53.w = tmpvar_8.w;
      tmpvar_51 = tmpvar_53;
    };
    tmpvar_44 = tmpvar_51;
    tmpvar_47 = bool(1);
  };
  tmpvar_46 = (tmpvar_46 || (7 == tmpvar_12));
  tmpvar_46 = (tmpvar_46 && !(tmpvar_47));
  if (tmpvar_46) {
    vec4 tmpvar_54;
    if (tmpvar_45) {
      vec4 tmpvar_55;
      tmpvar_55.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_55.w = tmpvar_8.w;
      tmpvar_54 = tmpvar_55;
    } else {
      vec4 tmpvar_56;
      tmpvar_56.xyz = (tmpvar_8.xyz * 0.6666667);
      tmpvar_56.w = tmpvar_8.w;
      tmpvar_54 = tmpvar_56;
    };
    tmpvar_43 = tmpvar_54;
    vec4 tmpvar_57;
    if (tmpvar_45) {
      vec4 tmpvar_58;
      tmpvar_58.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_58.w = tmpvar_8.w;
      tmpvar_57 = tmpvar_58;
    } else {
      vec4 tmpvar_59;
      tmpvar_59.xyz = tmpvar_8.xyz;
      tmpvar_59.w = tmpvar_8.w;
      tmpvar_57 = tmpvar_59;
    };
    tmpvar_44 = tmpvar_57;
    tmpvar_47 = bool(1);
  };
  tmpvar_46 = !(tmpvar_47);
  if (tmpvar_46) {
    tmpvar_43 = tmpvar_8;
    tmpvar_44 = tmpvar_8;
    tmpvar_47 = bool(1);
  };
  vColor10 = tmpvar_43;
  vColor11 = tmpvar_44;
  vec4 tmpvar_60;
  tmpvar_60.xy = (tmpvar_18 + (clip_sign_3 * tmpvar_9.zw));
  tmpvar_60.zw = clip_sign_3;
  vClipCenter_Sign = tmpvar_60;
  vec4 tmpvar_61;
  tmpvar_61.xy = data_radii_4;
  tmpvar_61.zw = max ((tmpvar_9.zw - tmpvar_9.xy), 0.0);
  vClipRadii = tmpvar_61;
  vec4 tmpvar_62;
  tmpvar_62.xy = tmpvar_18;
  tmpvar_62.z = (tmpvar_9.y * -(clip_sign_3.y));
  tmpvar_62.w = (tmpvar_9.x * clip_sign_3.x);
  vColorLine = tmpvar_62;
  vec4 tmpvar_63;
  tmpvar_63.xy = edge_reference_1;
  tmpvar_63.zw = (edge_reference_1 + tmpvar_9.xy);
  vEdgeReference = tmpvar_63;
  vClipParams1 = aClipParams1;
  vClipParams2 = aClipParams2;
  if ((tmpvar_13 == 3)) {
    highp float radius_64;
    radius_64 = aClipParams1.z;
    if ((0.5 < aClipParams1.z)) {
      radius_64 = (aClipParams1.z + 2.0);
    };
    vPos = (aClipParams1.xy + (radius_64 * (
      (2.0 * aPosition)
     - 1.0)));
    vPos = min (max (vPos, vec2(0.0, 0.0)), tmpvar_14);
  } else {
    if ((tmpvar_13 == 1)) {
      vec2 tmpvar_65;
      tmpvar_65 = ((aClipParams1.xy + aClipParams2.xy) * 0.5);
      vec2 tmpvar_66;
      tmpvar_66 = (aClipParams1.xy - aClipParams2.xy);
      vec2 tmpvar_67;
      tmpvar_67 = (vec2(max (sqrt(
        dot (tmpvar_66, tmpvar_66)
      ), max (tmpvar_9.x, tmpvar_9.y))) + 2.0);
      vPos = min (max (vPos, (tmpvar_65 - tmpvar_67)), (tmpvar_65 + tmpvar_67));
    };
  };
  vec4 tmpvar_68;
  tmpvar_68.zw = vec2(0.0, 1.0);
  tmpvar_68.xy = ((aTaskOrigin + tmpvar_6.xy) + vPos);
  gl_Position = (uTransform * tmpvar_68);
}

