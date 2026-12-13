#version 300 es
// cs_path_tile
// features: ["PATH_SSAA8"]

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sPathEdges;
in highp vec2 vUv;
flat in highp ivec4 vTileData;
void main ()
{
  highp float mask_1;
  highp int edge_idx_2;
  highp vec4 wn1_3;
  highp vec4 wn0_4;
  wn0_4 = vec4(float(vTileData.z));
  wn1_3 = vec4(float(vTileData.z));
  int tmpvar_5;
  tmpvar_5 = min (vTileData.y, (vTileData.x + 512));
  edge_idx_2 = vTileData.x;
  while (true) {
    if ((edge_idx_2 >= tmpvar_5)) {
      break;
    };
    ivec2 tmpvar_6;
    tmpvar_6.x = int((uint(edge_idx_2) % 1024u));
    tmpvar_6.y = int((uint(edge_idx_2) / 1024u));
    vec4 tmpvar_7;
    tmpvar_7 = (texelFetch (sPathEdges, tmpvar_6, 0) * 17.0);
    vec2 tmpvar_8;
    tmpvar_8 = tmpvar_7.xy;
    vec2 tmpvar_9;
    tmpvar_9 = tmpvar_7.zw;
    if ((tmpvar_7.y == tmpvar_7.w)) {
      edge_idx_2++;
      continue;
    };
    bool tmpvar_10;
    tmpvar_10 = (tmpvar_7.y < tmpvar_7.w);
    float tmpvar_11;
    if (tmpvar_10) {
      tmpvar_11 = 1.0;
    } else {
      tmpvar_11 = -1.0;
    };
    vec2 tmpvar_12;
    if (tmpvar_10) {
      tmpvar_12 = tmpvar_8;
    } else {
      tmpvar_12 = tmpvar_9;
    };
    vec2 tmpvar_13;
    tmpvar_13 = (tmpvar_12 - vUv);
    vec2 tmpvar_14;
    if (tmpvar_10) {
      tmpvar_14 = tmpvar_9;
    } else {
      tmpvar_14 = tmpvar_8;
    };
    vec2 tmpvar_15;
    tmpvar_15 = (tmpvar_14 - vUv);
    float tmpvar_16;
    tmpvar_16 = -(tmpvar_15.y);
    float tmpvar_17;
    tmpvar_17 = -(tmpvar_13.y);
    if (((0.4375 >= tmpvar_16) && (tmpvar_17 >= -0.4375))) {
      vec2 tmpvar_18;
      tmpvar_18 = (tmpvar_15 - tmpvar_13);
      float tmpvar_19;
      tmpvar_19 = ((tmpvar_18.x * tmpvar_13.y) - (tmpvar_13.x * tmpvar_18.y));
      bool tmpvar_20;
      tmpvar_20 = ((-0.4375 >= tmpvar_16) && (tmpvar_17 >= -0.4375));
      float tmpvar_21;
      tmpvar_21 = ((tmpvar_19 + (tmpvar_18.x * -0.4375)) - (tmpvar_18.y * 0.4375));
      float tmpvar_22;
      if ((tmpvar_20 && (tmpvar_21 >= 0.0))) {
        tmpvar_22 = tmpvar_11;
      } else {
        tmpvar_22 = 0.0;
      };
      wn0_4.x = (wn0_4.x + tmpvar_22);
      bool tmpvar_23;
      tmpvar_23 = ((-0.3125 >= tmpvar_16) && (tmpvar_17 >= -0.3125));
      float tmpvar_24;
      tmpvar_24 = ((tmpvar_19 + (tmpvar_18.x * -0.3125)) - (tmpvar_18.y * -0.1875));
      float tmpvar_25;
      if ((tmpvar_23 && (tmpvar_24 >= 0.0))) {
        tmpvar_25 = tmpvar_11;
      } else {
        tmpvar_25 = 0.0;
      };
      wn0_4.y = (wn0_4.y + tmpvar_25);
      bool tmpvar_26;
      tmpvar_26 = ((-0.1875 >= tmpvar_16) && (tmpvar_17 >= -0.1875));
      float tmpvar_27;
      tmpvar_27 = ((tmpvar_19 + (tmpvar_18.x * -0.1875)) - (tmpvar_18.y * 0.0625));
      float tmpvar_28;
      if ((tmpvar_26 && (tmpvar_27 >= 0.0))) {
        tmpvar_28 = tmpvar_11;
      } else {
        tmpvar_28 = 0.0;
      };
      wn0_4.z = (wn0_4.z + tmpvar_28);
      bool tmpvar_29;
      tmpvar_29 = ((-0.0625 >= tmpvar_16) && (tmpvar_17 >= -0.0625));
      float tmpvar_30;
      tmpvar_30 = ((tmpvar_19 + (tmpvar_18.x * -0.0625)) - (tmpvar_18.y * -0.4375));
      float tmpvar_31;
      if ((tmpvar_29 && (tmpvar_30 >= 0.0))) {
        tmpvar_31 = tmpvar_11;
      } else {
        tmpvar_31 = 0.0;
      };
      wn0_4.w = (wn0_4.w + tmpvar_31);
      bool tmpvar_32;
      tmpvar_32 = ((0.0625 >= tmpvar_16) && (tmpvar_17 >= 0.0625));
      float tmpvar_33;
      tmpvar_33 = ((tmpvar_19 + (tmpvar_18.x * 0.0625)) - (tmpvar_18.y * 0.3125));
      float tmpvar_34;
      if ((tmpvar_32 && (tmpvar_33 >= 0.0))) {
        tmpvar_34 = tmpvar_11;
      } else {
        tmpvar_34 = 0.0;
      };
      wn1_3.x = (wn1_3.x + tmpvar_34);
      bool tmpvar_35;
      tmpvar_35 = ((0.1875 >= tmpvar_16) && (tmpvar_17 >= 0.1875));
      float tmpvar_36;
      tmpvar_36 = ((tmpvar_19 + (tmpvar_18.x * 0.1875)) - (tmpvar_18.y * -0.0625));
      float tmpvar_37;
      if ((tmpvar_35 && (tmpvar_36 >= 0.0))) {
        tmpvar_37 = tmpvar_11;
      } else {
        tmpvar_37 = 0.0;
      };
      wn1_3.y = (wn1_3.y + tmpvar_37);
      bool tmpvar_38;
      tmpvar_38 = ((0.3125 >= tmpvar_16) && (tmpvar_17 >= 0.3125));
      float tmpvar_39;
      tmpvar_39 = ((tmpvar_19 + (tmpvar_18.x * 0.3125)) - (tmpvar_18.y * -0.3125));
      float tmpvar_40;
      if ((tmpvar_38 && (tmpvar_39 >= 0.0))) {
        tmpvar_40 = tmpvar_11;
      } else {
        tmpvar_40 = 0.0;
      };
      wn1_3.z = (wn1_3.z + tmpvar_40);
      bool tmpvar_41;
      tmpvar_41 = ((0.4375 >= tmpvar_16) && (tmpvar_17 >= 0.4375));
      float tmpvar_42;
      tmpvar_42 = ((tmpvar_19 + (tmpvar_18.x * 0.4375)) - (tmpvar_18.y * 0.1875));
      float tmpvar_43;
      if ((tmpvar_41 && (tmpvar_42 >= 0.0))) {
        tmpvar_43 = tmpvar_11;
      } else {
        tmpvar_43 = 0.0;
      };
      wn1_3.w = (wn1_3.w + tmpvar_43);
    };
    edge_idx_2++;
  };
  if (((vTileData.w & 1) == 0)) {
    mask_1 = (((
      ((((
        (1.0 - abs(((float(mod (
          abs(wn0_4.x)
        , 2.0))) - 1.0)))
       + 
        (1.0 - abs(((float(mod (
          abs(wn0_4.y)
        , 2.0))) - 1.0)))
      ) + (1.0 - 
        abs(((float(mod (abs(wn0_4.z), 2.0))) - 1.0))
      )) + (1.0 - abs(
        ((float(mod (abs(wn0_4.w), 2.0))) - 1.0)
      ))) + (1.0 - abs((
        (float(mod (abs(wn1_3.x), 2.0)))
       - 1.0))))
     + 
      (1.0 - abs(((float(mod (
        abs(wn1_3.y)
      , 2.0))) - 1.0)))
    ) + (1.0 - 
      abs(((float(mod (abs(wn1_3.z), 2.0))) - 1.0))
    )) + (1.0 - abs(
      ((float(mod (abs(wn1_3.w), 2.0))) - 1.0)
    )));
  } else {
    mask_1 = (((
      ((((
        min (abs(wn0_4.x), 1.0)
       + 
        min (abs(wn0_4.y), 1.0)
      ) + min (
        abs(wn0_4.z)
      , 1.0)) + min (abs(wn0_4.w), 1.0)) + min (abs(wn1_3.x), 1.0))
     + 
      min (abs(wn1_3.y), 1.0)
    ) + min (
      abs(wn1_3.z)
    , 1.0)) + min (abs(wn1_3.w), 1.0));
  };
  mask_1 = (mask_1 * 0.125);
  if (((vTileData.w & 2) != 0)) {
    mask_1 = (1.0 - mask_1);
  };
  vec4 tmpvar_44;
  tmpvar_44.xyz = vec3((1.0 - mask_1));
  tmpvar_44.w = mask_1;
  oFragColor = tmpvar_44;
}

