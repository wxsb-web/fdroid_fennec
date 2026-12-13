#version 300 es
// cs_border_segment
// features: ["SUPERELLIPSE"]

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
flat out highp vec4 vClipOffsets;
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
  vec4 tmpvar_10;
  vec4 tmpvar_11;
  tmpvar_6 = texelFetch (sGpuBufferF, tmpvar_5, 0);
  tmpvar_7 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(1, 0)), 0);
  tmpvar_8 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(2, 0)), 0);
  tmpvar_9 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(3, 0)), 0);
  tmpvar_10 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(4, 0)), 0);
  tmpvar_11 = texelFetch (sGpuBufferF, (tmpvar_5 + ivec2(5, 0)), 0);
  data_radii_4 = tmpvar_9.zw;
  int tmpvar_12;
  tmpvar_12 = (aFlags & 255);
  int tmpvar_13;
  tmpvar_13 = ((aFlags >> 8) & 255);
  int tmpvar_14;
  tmpvar_14 = ((aFlags >> 16) & 255);
  int tmpvar_15;
  tmpvar_15 = ((aFlags >> 24) & 15);
  vec2 tmpvar_16;
  tmpvar_16 = (tmpvar_6.zw - tmpvar_6.xy);
  highp vec2 p_17;
  bool tmpvar_18;
  bool tmpvar_19;
  tmpvar_19 = bool(0);
  tmpvar_18 = (0 == tmpvar_12);
  if (tmpvar_18) {
    p_17 = vec2(0.0, 0.0);
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = (tmpvar_18 || (1 == tmpvar_12));
  tmpvar_18 = (tmpvar_18 && !(tmpvar_19));
  if (tmpvar_18) {
    p_17 = vec2(1.0, 0.0);
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = (tmpvar_18 || (2 == tmpvar_12));
  tmpvar_18 = (tmpvar_18 && !(tmpvar_19));
  if (tmpvar_18) {
    p_17 = vec2(1.0, 1.0);
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = (tmpvar_18 || (3 == tmpvar_12));
  tmpvar_18 = (tmpvar_18 && !(tmpvar_19));
  if (tmpvar_18) {
    p_17 = vec2(0.0, 1.0);
    tmpvar_19 = bool(1);
  };
  tmpvar_18 = !(tmpvar_19);
  if (tmpvar_18) {
    p_17 = vec2(0.0, 0.0);
    tmpvar_19 = bool(1);
  };
  vec2 tmpvar_20;
  tmpvar_20 = (p_17 * tmpvar_16);
  clip_sign_3 = (1.0 - (2.0 * p_17));
  edge_axis_2 = ivec2(0, 0);
  edge_reference_1 = vec2(0.0, 0.0);
  bool tmpvar_21;
  bool tmpvar_22;
  tmpvar_22 = bool(0);
  tmpvar_21 = (0 == tmpvar_12);
  if (tmpvar_21) {
    edge_axis_2 = ivec2(0, 1);
    edge_reference_1 = tmpvar_20;
    tmpvar_22 = bool(1);
  };
  tmpvar_21 = (tmpvar_21 || (1 == tmpvar_12));
  tmpvar_21 = (tmpvar_21 && !(tmpvar_22));
  if (tmpvar_21) {
    edge_axis_2 = ivec2(1, 0);
    vec2 tmpvar_23;
    tmpvar_23.x = (tmpvar_20.x - tmpvar_9.x);
    tmpvar_23.y = tmpvar_20.y;
    edge_reference_1 = tmpvar_23;
    tmpvar_22 = bool(1);
  };
  tmpvar_21 = (tmpvar_21 || (2 == tmpvar_12));
  tmpvar_21 = (tmpvar_21 && !(tmpvar_22));
  if (tmpvar_21) {
    edge_axis_2 = ivec2(0, 1);
    edge_reference_1 = (tmpvar_20 - tmpvar_9.xy);
    tmpvar_22 = bool(1);
  };
  tmpvar_21 = (tmpvar_21 || (3 == tmpvar_12));
  tmpvar_21 = (tmpvar_21 && !(tmpvar_22));
  if (tmpvar_21) {
    edge_axis_2 = ivec2(1, 0);
    vec2 tmpvar_24;
    tmpvar_24.x = tmpvar_20.x;
    tmpvar_24.y = (tmpvar_20.y - tmpvar_9.y);
    edge_reference_1 = tmpvar_24;
    tmpvar_22 = bool(1);
  };
  tmpvar_21 = (tmpvar_21 || (5 == tmpvar_12));
  tmpvar_21 = (tmpvar_21 || (7 == tmpvar_12));
  tmpvar_21 = (tmpvar_21 && !(tmpvar_22));
  if (tmpvar_21) {
    edge_axis_2 = ivec2(1, 1);
    tmpvar_22 = bool(1);
  };
  tmpvar_21 = !(tmpvar_22);
  if (tmpvar_21) {
    tmpvar_22 = bool(1);
  };
  vec3 tmpvar_25;
  tmpvar_25.x = float(tmpvar_12);
  tmpvar_25.y = float(tmpvar_15);
  tmpvar_25.z = float(aGpuDataAddress);
  vSegment_ClipMode_DataAddress = tmpvar_25;
  vec4 tmpvar_26;
  tmpvar_26.x = float(tmpvar_13);
  tmpvar_26.y = float(tmpvar_14);
  tmpvar_26.z = float(edge_axis_2.x);
  tmpvar_26.w = float(edge_axis_2.y);
  vStyleEdgeAxis = tmpvar_26;
  vec4 tmpvar_27;
  tmpvar_27.xy = (tmpvar_9.xy / 3.0);
  tmpvar_27.zw = (tmpvar_9.xy / 2.0);
  vPartialWidths = tmpvar_27;
  vPos = (tmpvar_16 * aPosition);
  vec4 tmpvar_28;
  vec4 tmpvar_29;
  bool tmpvar_30;
  tmpvar_30 = (tmpvar_7.xyz == vec3(0.0, 0.0, 0.0));
  bool tmpvar_31;
  bool tmpvar_32;
  tmpvar_32 = bool(0);
  tmpvar_31 = (6 == tmpvar_13);
  if (tmpvar_31) {
    vec4 tmpvar_33;
    if (tmpvar_30) {
      vec4 tmpvar_34;
      tmpvar_34.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_34.w = tmpvar_7.w;
      tmpvar_33 = tmpvar_34;
    } else {
      vec4 tmpvar_35;
      tmpvar_35.xyz = tmpvar_7.xyz;
      tmpvar_35.w = tmpvar_7.w;
      tmpvar_33 = tmpvar_35;
    };
    tmpvar_28 = tmpvar_33;
    vec4 tmpvar_36;
    if (tmpvar_30) {
      vec4 tmpvar_37;
      tmpvar_37.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_37.w = tmpvar_7.w;
      tmpvar_36 = tmpvar_37;
    } else {
      vec4 tmpvar_38;
      tmpvar_38.xyz = (tmpvar_7.xyz * 0.6666667);
      tmpvar_38.w = tmpvar_7.w;
      tmpvar_36 = tmpvar_38;
    };
    tmpvar_29 = tmpvar_36;
    tmpvar_32 = bool(1);
  };
  tmpvar_31 = (tmpvar_31 || (7 == tmpvar_13));
  tmpvar_31 = (tmpvar_31 && !(tmpvar_32));
  if (tmpvar_31) {
    vec4 tmpvar_39;
    if (tmpvar_30) {
      vec4 tmpvar_40;
      tmpvar_40.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_40.w = tmpvar_7.w;
      tmpvar_39 = tmpvar_40;
    } else {
      vec4 tmpvar_41;
      tmpvar_41.xyz = (tmpvar_7.xyz * 0.6666667);
      tmpvar_41.w = tmpvar_7.w;
      tmpvar_39 = tmpvar_41;
    };
    tmpvar_28 = tmpvar_39;
    vec4 tmpvar_42;
    if (tmpvar_30) {
      vec4 tmpvar_43;
      tmpvar_43.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_43.w = tmpvar_7.w;
      tmpvar_42 = tmpvar_43;
    } else {
      vec4 tmpvar_44;
      tmpvar_44.xyz = tmpvar_7.xyz;
      tmpvar_44.w = tmpvar_7.w;
      tmpvar_42 = tmpvar_44;
    };
    tmpvar_29 = tmpvar_42;
    tmpvar_32 = bool(1);
  };
  tmpvar_31 = !(tmpvar_32);
  if (tmpvar_31) {
    tmpvar_28 = tmpvar_7;
    tmpvar_29 = tmpvar_7;
    tmpvar_32 = bool(1);
  };
  vColor00 = tmpvar_28;
  vColor01 = tmpvar_29;
  vec4 tmpvar_45;
  vec4 tmpvar_46;
  bool tmpvar_47;
  tmpvar_47 = (tmpvar_8.xyz == vec3(0.0, 0.0, 0.0));
  bool tmpvar_48;
  bool tmpvar_49;
  tmpvar_49 = bool(0);
  tmpvar_48 = (6 == tmpvar_14);
  if (tmpvar_48) {
    vec4 tmpvar_50;
    if (tmpvar_47) {
      vec4 tmpvar_51;
      tmpvar_51.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_51.w = tmpvar_8.w;
      tmpvar_50 = tmpvar_51;
    } else {
      vec4 tmpvar_52;
      tmpvar_52.xyz = tmpvar_8.xyz;
      tmpvar_52.w = tmpvar_8.w;
      tmpvar_50 = tmpvar_52;
    };
    tmpvar_45 = tmpvar_50;
    vec4 tmpvar_53;
    if (tmpvar_47) {
      vec4 tmpvar_54;
      tmpvar_54.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_54.w = tmpvar_8.w;
      tmpvar_53 = tmpvar_54;
    } else {
      vec4 tmpvar_55;
      tmpvar_55.xyz = (tmpvar_8.xyz * 0.6666667);
      tmpvar_55.w = tmpvar_8.w;
      tmpvar_53 = tmpvar_55;
    };
    tmpvar_46 = tmpvar_53;
    tmpvar_49 = bool(1);
  };
  tmpvar_48 = (tmpvar_48 || (7 == tmpvar_14));
  tmpvar_48 = (tmpvar_48 && !(tmpvar_49));
  if (tmpvar_48) {
    vec4 tmpvar_56;
    if (tmpvar_47) {
      vec4 tmpvar_57;
      tmpvar_57.xyz = vec3(0.3, 0.3, 0.3);
      tmpvar_57.w = tmpvar_8.w;
      tmpvar_56 = tmpvar_57;
    } else {
      vec4 tmpvar_58;
      tmpvar_58.xyz = (tmpvar_8.xyz * 0.6666667);
      tmpvar_58.w = tmpvar_8.w;
      tmpvar_56 = tmpvar_58;
    };
    tmpvar_45 = tmpvar_56;
    vec4 tmpvar_59;
    if (tmpvar_47) {
      vec4 tmpvar_60;
      tmpvar_60.xyz = vec3(0.7, 0.7, 0.7);
      tmpvar_60.w = tmpvar_8.w;
      tmpvar_59 = tmpvar_60;
    } else {
      vec4 tmpvar_61;
      tmpvar_61.xyz = tmpvar_8.xyz;
      tmpvar_61.w = tmpvar_8.w;
      tmpvar_59 = tmpvar_61;
    };
    tmpvar_46 = tmpvar_59;
    tmpvar_49 = bool(1);
  };
  tmpvar_48 = !(tmpvar_49);
  if (tmpvar_48) {
    tmpvar_45 = tmpvar_8;
    tmpvar_46 = tmpvar_8;
    tmpvar_49 = bool(1);
  };
  vColor10 = tmpvar_45;
  vColor11 = tmpvar_46;
  vec4 tmpvar_62;
  tmpvar_62.xy = (tmpvar_20 + (clip_sign_3 * (tmpvar_9.zw + tmpvar_10.yz)));
  tmpvar_62.zw = clip_sign_3;
  vClipCenter_Sign = tmpvar_62;
  vec4 tmpvar_63;
  tmpvar_63.xy = data_radii_4;
  tmpvar_63.zw = max ((tmpvar_9.zw - tmpvar_9.xy), 0.0);
  vClipRadii = tmpvar_63;
  vClipOffsets = vec4(0.0, 0.0, 0.0, 0.0);
  vec4 tmpvar_64;
  tmpvar_64.xy = tmpvar_20;
  tmpvar_64.z = (tmpvar_9.y * -(clip_sign_3.y));
  tmpvar_64.w = (tmpvar_9.x * clip_sign_3.x);
  vColorLine = tmpvar_64;
  vec4 tmpvar_65;
  tmpvar_65.xy = edge_reference_1;
  tmpvar_65.zw = (edge_reference_1 + tmpvar_9.xy);
  vEdgeReference = tmpvar_65;
  vClipParams1 = aClipParams1;
  vClipParams2 = aClipParams2;
  if ((tmpvar_10.x != 1.0)) {
    vec2 tmpvar_66;
    if ((tmpvar_9.zw == vec2(0.0, 0.0))) {
      tmpvar_66 = vec2(0.0, 0.0);
    } else {
      tmpvar_66 = (tmpvar_9.zw + tmpvar_11.xy);
    };
    highp vec4 normals_67;
    float tmpvar_68;
    tmpvar_68 = ((0.25 * min (1.0, 
      abs(tmpvar_10.x)
    )) + 0.5);
    vec2 tmpvar_69;
    tmpvar_69.x = (0.5 - (2.0 * tmpvar_68));
    tmpvar_69.y = ((2.0 * tmpvar_68) - 1.5);
    vec2 tmpvar_70;
    tmpvar_70 = max (tmpvar_66, 0.1);
    vec2 tmpvar_71;
    tmpvar_71 = (tmpvar_70.yx * tmpvar_69.yx);
    vec2 tmpvar_72;
    tmpvar_72 = (tmpvar_70.yx * tmpvar_69);
    vec4 tmpvar_73;
    tmpvar_73.xy = (tmpvar_71 * inversesqrt(dot (tmpvar_71, tmpvar_71)));
    tmpvar_73.zw = (tmpvar_72 * inversesqrt(dot (tmpvar_72, tmpvar_72)));
    normals_67 = tmpvar_73;
    if ((tmpvar_10.x < 0.0)) {
      normals_67 = tmpvar_73.zwxy;
    };
    vec4 tmpvar_74;
    tmpvar_74 = (normals_67 * tmpvar_11.yyxx);
    vec2 tmpvar_75;
    tmpvar_75.x = tmpvar_74.x;
    tmpvar_75.y = tmpvar_74.w;
    vec4 tmpvar_76;
    tmpvar_76.xy = tmpvar_75;
    tmpvar_76.zw = max (((tmpvar_66 + tmpvar_74.zy) - tmpvar_74.xw), 0.1);
    highp vec2 tmpvar_77;
    tmpvar_77 = (tmpvar_11.xy + tmpvar_9.xy);
    highp vec4 normals_78;
    float tmpvar_79;
    tmpvar_79 = ((0.25 * min (1.0, 
      abs(tmpvar_10.x)
    )) + 0.5);
    vec2 tmpvar_80;
    tmpvar_80.x = (0.5 - (2.0 * tmpvar_79));
    tmpvar_80.y = ((2.0 * tmpvar_79) - 1.5);
    vec2 tmpvar_81;
    tmpvar_81 = max (tmpvar_66, 0.1);
    vec2 tmpvar_82;
    tmpvar_82 = (tmpvar_81.yx * tmpvar_80.yx);
    vec2 tmpvar_83;
    tmpvar_83 = (tmpvar_81.yx * tmpvar_80);
    vec4 tmpvar_84;
    tmpvar_84.xy = (tmpvar_82 * inversesqrt(dot (tmpvar_82, tmpvar_82)));
    tmpvar_84.zw = (tmpvar_83 * inversesqrt(dot (tmpvar_83, tmpvar_83)));
    normals_78 = tmpvar_84;
    if ((tmpvar_10.x < 0.0)) {
      normals_78 = tmpvar_84.zwxy;
    };
    vec4 tmpvar_85;
    tmpvar_85 = (normals_78 * tmpvar_77.yyxx);
    vec2 tmpvar_86;
    tmpvar_86.x = tmpvar_85.x;
    tmpvar_86.y = tmpvar_85.w;
    vec4 tmpvar_87;
    tmpvar_87.xy = tmpvar_86;
    tmpvar_87.zw = max (((tmpvar_66 + tmpvar_85.zy) - tmpvar_85.xw), 0.1);
    vec4 tmpvar_88;
    tmpvar_88.xy = tmpvar_76.xy;
    tmpvar_88.zw = tmpvar_87.xy;
    vClipOffsets = tmpvar_88;
    vec4 tmpvar_89;
    tmpvar_89.xy = tmpvar_76.zw;
    tmpvar_89.zw = tmpvar_87.zw;
    vClipRadii = tmpvar_89;
  };
  if ((tmpvar_15 == 3)) {
    highp float radius_90;
    radius_90 = aClipParams1.z;
    if ((0.5 < aClipParams1.z)) {
      radius_90 = (aClipParams1.z + 2.0);
    };
    vPos = (aClipParams1.xy + (radius_90 * (
      (2.0 * aPosition)
     - 1.0)));
    vPos = min (max (vPos, vec2(0.0, 0.0)), tmpvar_16);
  } else {
    if ((tmpvar_15 == 1)) {
      vec2 tmpvar_91;
      tmpvar_91 = ((aClipParams1.xy + aClipParams2.xy) * 0.5);
      vec2 tmpvar_92;
      tmpvar_92 = (aClipParams1.xy - aClipParams2.xy);
      vec2 tmpvar_93;
      tmpvar_93 = (vec2(max (sqrt(
        dot (tmpvar_92, tmpvar_92)
      ), max (tmpvar_9.x, tmpvar_9.y))) + 2.0);
      vPos = min (max (vPos, (tmpvar_91 - tmpvar_93)), (tmpvar_91 + tmpvar_93));
    };
  };
  vec4 tmpvar_94;
  tmpvar_94.zw = vec2(0.0, 1.0);
  tmpvar_94.xy = ((aTaskOrigin + tmpvar_6.xy) + vPos);
  gl_Position = (uTransform * tmpvar_94);
}

