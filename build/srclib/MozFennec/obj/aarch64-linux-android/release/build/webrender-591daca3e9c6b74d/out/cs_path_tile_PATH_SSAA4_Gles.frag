#version 300 es
// cs_path_tile
// features: ["PATH_SSAA4"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sPathEdges;
in highp vec2 vUv;
flat in highp ivec4 vTileData;
void main ()
{
  highp float mask_1;
  highp int edge_idx_2;
  highp vec4 wn_3;
  wn_3 = vec4(float(vTileData.z));
  int tmpvar_4;
  tmpvar_4 = min (vTileData.y, (vTileData.x + 512));
  edge_idx_2 = vTileData.x;
  while (true) {
    if ((edge_idx_2 >= tmpvar_4)) {
      break;
    };
    ivec2 tmpvar_5;
    tmpvar_5.x = int((uint(edge_idx_2) % 1024u));
    tmpvar_5.y = int((uint(edge_idx_2) / 1024u));
    vec4 tmpvar_6;
    tmpvar_6 = (texelFetch (sPathEdges, tmpvar_5, 0) * 17.0);
    vec2 tmpvar_7;
    tmpvar_7 = tmpvar_6.xy;
    vec2 tmpvar_8;
    tmpvar_8 = tmpvar_6.zw;
    if ((tmpvar_6.y == tmpvar_6.w)) {
      edge_idx_2++;
      continue;
    };
    bool tmpvar_9;
    tmpvar_9 = (tmpvar_6.y < tmpvar_6.w);
    float tmpvar_10;
    if (tmpvar_9) {
      tmpvar_10 = 1.0;
    } else {
      tmpvar_10 = -1.0;
    };
    vec2 tmpvar_11;
    if (tmpvar_9) {
      tmpvar_11 = tmpvar_7;
    } else {
      tmpvar_11 = tmpvar_8;
    };
    vec2 tmpvar_12;
    tmpvar_12 = (tmpvar_11 - vUv);
    vec2 tmpvar_13;
    if (tmpvar_9) {
      tmpvar_13 = tmpvar_8;
    } else {
      tmpvar_13 = tmpvar_7;
    };
    vec2 tmpvar_14;
    tmpvar_14 = (tmpvar_13 - vUv);
    float tmpvar_15;
    tmpvar_15 = -(tmpvar_14.y);
    float tmpvar_16;
    tmpvar_16 = -(tmpvar_12.y);
    if (((0.375 >= tmpvar_15) && (tmpvar_16 >= -0.375))) {
      vec2 tmpvar_17;
      tmpvar_17 = (tmpvar_14 - tmpvar_12);
      float tmpvar_18;
      tmpvar_18 = ((tmpvar_17.x * tmpvar_12.y) - (tmpvar_12.x * tmpvar_17.y));
      bool tmpvar_19;
      tmpvar_19 = ((-0.375 >= tmpvar_15) && (tmpvar_16 >= -0.375));
      float tmpvar_20;
      tmpvar_20 = ((tmpvar_18 + (tmpvar_17.x * -0.375)) - (tmpvar_17.y * 0.125));
      float tmpvar_21;
      if ((tmpvar_19 && (tmpvar_20 >= 0.0))) {
        tmpvar_21 = tmpvar_10;
      } else {
        tmpvar_21 = 0.0;
      };
      wn_3.x = (wn_3.x + tmpvar_21);
      bool tmpvar_22;
      tmpvar_22 = ((-0.125 >= tmpvar_15) && (tmpvar_16 >= -0.125));
      float tmpvar_23;
      tmpvar_23 = ((tmpvar_18 + (tmpvar_17.x * -0.125)) - (tmpvar_17.y * -0.375));
      float tmpvar_24;
      if ((tmpvar_22 && (tmpvar_23 >= 0.0))) {
        tmpvar_24 = tmpvar_10;
      } else {
        tmpvar_24 = 0.0;
      };
      wn_3.y = (wn_3.y + tmpvar_24);
      bool tmpvar_25;
      tmpvar_25 = ((0.125 >= tmpvar_15) && (tmpvar_16 >= 0.125));
      float tmpvar_26;
      tmpvar_26 = ((tmpvar_18 + (tmpvar_17.x * 0.125)) - (tmpvar_17.y * 0.375));
      float tmpvar_27;
      if ((tmpvar_25 && (tmpvar_26 >= 0.0))) {
        tmpvar_27 = tmpvar_10;
      } else {
        tmpvar_27 = 0.0;
      };
      wn_3.z = (wn_3.z + tmpvar_27);
      bool tmpvar_28;
      tmpvar_28 = ((0.375 >= tmpvar_15) && (tmpvar_16 >= 0.375));
      float tmpvar_29;
      tmpvar_29 = ((tmpvar_18 + (tmpvar_17.x * 0.375)) - (tmpvar_17.y * -0.125));
      float tmpvar_30;
      if ((tmpvar_28 && (tmpvar_29 >= 0.0))) {
        tmpvar_30 = tmpvar_10;
      } else {
        tmpvar_30 = 0.0;
      };
      wn_3.w = (wn_3.w + tmpvar_30);
    };
    edge_idx_2++;
  };
  if (((vTileData.w & 1) == 0)) {
    mask_1 = (((
      (1.0 - abs(((float(mod (
        abs(wn_3.x)
      , 2.0))) - 1.0)))
     + 
      (1.0 - abs(((float(mod (
        abs(wn_3.y)
      , 2.0))) - 1.0)))
    ) + (1.0 - 
      abs(((float(mod (abs(wn_3.z), 2.0))) - 1.0))
    )) + (1.0 - abs(
      ((float(mod (abs(wn_3.w), 2.0))) - 1.0)
    )));
  } else {
    mask_1 = (((
      min (abs(wn_3.x), 1.0)
     + 
      min (abs(wn_3.y), 1.0)
    ) + min (
      abs(wn_3.z)
    , 1.0)) + min (abs(wn_3.w), 1.0));
  };
  mask_1 = (mask_1 * 0.25);
  if (((vTileData.w & 2) != 0)) {
    mask_1 = (1.0 - mask_1);
  };
  vec4 tmpvar_31;
  tmpvar_31.xyz = vec3((1.0 - mask_1));
  tmpvar_31.w = mask_1;
  oFragColor = tmpvar_31;
}

