#version 300 es
// cs_path_tile
// features: []

precision highp float;
out highp vec4 oFragColor;
uniform lowp sampler2D sPathEdges;
in highp vec2 vUv;
flat in highp ivec4 vTileData;
void main ()
{
  highp float mask_1;
  highp int edge_idx_2;
  highp int end_3;
  highp float winding_number_4;
  winding_number_4 = float(vTileData.z);
  end_3 = min (vTileData.y, (vTileData.x + 512));
  edge_idx_2 = vTileData.x;
  for (; edge_idx_2 < end_3; edge_idx_2++) {
    ivec2 tmpvar_5;
    tmpvar_5.x = int((uint(edge_idx_2) % 1024u));
    tmpvar_5.y = int((uint(edge_idx_2) / 1024u));
    vec4 tmpvar_6;
    tmpvar_6 = (texelFetch (sPathEdges, tmpvar_5, 0) * 17.0);
    vec2 tmpvar_7;
    tmpvar_7 = (vUv - vec2(0.5, 0.5));
    highp vec2 tmpvar_8;
    tmpvar_8 = (tmpvar_6.xy - tmpvar_7);
    highp vec2 tmpvar_9;
    tmpvar_9 = (tmpvar_6.zw - tmpvar_7);
    float tmpvar_10;
    float tmpvar_11;
    tmpvar_11 = min (max (tmpvar_8.y, 0.0), 1.0);
    float tmpvar_12;
    tmpvar_12 = min (max (tmpvar_9.y, 0.0), 1.0);
    if ((tmpvar_11 == tmpvar_12)) {
      tmpvar_10 = 0.0;
    } else {
      float tmpvar_13;
      tmpvar_13 = (1.0/((tmpvar_9.y - tmpvar_8.y)));
      float tmpvar_14;
      tmpvar_14 = ((tmpvar_11 - tmpvar_8.y) * tmpvar_13);
      float tmpvar_15;
      tmpvar_15 = ((tmpvar_12 - tmpvar_8.y) * tmpvar_13);
      float tmpvar_16;
      tmpvar_16 = ((tmpvar_8.x * (1.0 - tmpvar_14)) + (tmpvar_9.x * tmpvar_14));
      float tmpvar_17;
      tmpvar_17 = ((tmpvar_8.x * (1.0 - tmpvar_15)) + (tmpvar_9.x * tmpvar_15));
      float tmpvar_18;
      tmpvar_18 = (min (min (tmpvar_17, tmpvar_16), 1.0) - 1e-05);
      float tmpvar_19;
      tmpvar_19 = max (tmpvar_17, tmpvar_16);
      float tmpvar_20;
      tmpvar_20 = min (tmpvar_19, 1.0);
      float tmpvar_21;
      tmpvar_21 = max (tmpvar_20, 0.0);
      float tmpvar_22;
      tmpvar_22 = max (tmpvar_18, 0.0);
      tmpvar_10 = (((
        (tmpvar_20 + (0.5 * ((tmpvar_22 * tmpvar_22) - (tmpvar_21 * tmpvar_21))))
       - tmpvar_18) / (tmpvar_19 - tmpvar_18)) * (tmpvar_12 - tmpvar_11));
    };
    winding_number_4 = (winding_number_4 + tmpvar_10);
  };
  if (((vTileData.w & 1) == 0)) {
    mask_1 = (1.0 - abs((
      (float(mod (abs(winding_number_4), 2.0)))
     - 1.0)));
  } else {
    mask_1 = min (abs(winding_number_4), 1.0);
  };
  if (((vTileData.w & 2) != 0)) {
    mask_1 = (1.0 - mask_1);
  };
  vec4 tmpvar_23;
  tmpvar_23.xyz = vec3((1.0 - mask_1));
  tmpvar_23.w = mask_1;
  oFragColor = tmpvar_23;
}

