#version 300 es
// ps_path_tile
// features: ["PATH_SSAA8"]

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform highp sampler2D sRenderTasks;
uniform highp isampler2D sGpuBufferI;
out highp vec2 vUv;
flat out highp ivec4 vTileData;
flat out mediump vec4 vColor;
in highp ivec4 aData;
void main ()
{
  vec4 tile_rect_1;
  vec2 tmpvar_2;
  tmpvar_2.x = float(((aData.x >> 10) & 1023));
  tmpvar_2.y = float((aData.x & 1023));
  vec4 tmpvar_3;
  tmpvar_3.xy = tmpvar_2;
  tmpvar_3.z = ((tmpvar_2.x + 1.0) + float((
    (aData.x >> 20)
   & 1023)));
  tmpvar_3.w = (tmpvar_2.y + 1.0);
  tile_rect_1 = (tmpvar_3 * 16.0);
  ivec2 tmpvar_4;
  tmpvar_4.x = aData.y;
  tmpvar_4.y = (aData.y + ((aData.z >> 16) & 65535));
  ivec2 tmpvar_5;
  tmpvar_5.x = int((uint(aData.w) % 1024u));
  tmpvar_5.y = int((uint(aData.w) / 1024u));
  ivec4 tmpvar_6;
  tmpvar_6 = texelFetch (sGpuBufferI, tmpvar_5, 0);
  highp int tmpvar_7;
  tmpvar_7 = (aData.w + 1);
  ivec2 tmpvar_8;
  tmpvar_8.x = int((uint(tmpvar_7) % 1024u));
  tmpvar_8.y = int((uint(tmpvar_7) / 1024u));
  ivec4 tmpvar_9;
  tmpvar_9 = texelFetch (sGpuBufferI, tmpvar_8, 0);
  highp int tmpvar_10;
  tmpvar_10 = (aData.w + 2);
  ivec2 tmpvar_11;
  tmpvar_11.x = int((uint(tmpvar_10) % 1024u));
  tmpvar_11.y = int((uint(tmpvar_10) / 1024u));
  vec4 tmpvar_12;
  tmpvar_12.x = float(((tmpvar_9.y >> 16) & 65535));
  tmpvar_12.y = float((tmpvar_9.y & 65535));
  tmpvar_12.z = float(((tmpvar_9.z >> 16) & 65535));
  tmpvar_12.w = float((tmpvar_9.z & 65535));
  vec4 tmpvar_13;
  tmpvar_13 = vec4(texelFetch (sGpuBufferI, tmpvar_11, 0));
  ivec2 tmpvar_14;
  tmpvar_14.x = int((2u * (
    uint(tmpvar_6.x)
   % 512u)));
  tmpvar_14.y = int((uint(tmpvar_6.x) / 512u));
  vec2 tmpvar_15;
  tmpvar_15 = mix (min (max (tile_rect_1.xy, tmpvar_13.xy), tmpvar_13.zw), min (max (tile_rect_1.zw, tmpvar_13.xy), tmpvar_13.zw), aPosition);
  vUv = (tmpvar_15 - tile_rect_1.xy);
  ivec4 tmpvar_16;
  tmpvar_16.xy = tmpvar_4;
  tmpvar_16.z = ((aData.z & 65535) - 128);
  tmpvar_16.w = tmpvar_6.y;
  vTileData = tmpvar_16;
  vColor = (tmpvar_12 / 65535.0);
  vec4 tmpvar_17;
  tmpvar_17.w = 1.0;
  tmpvar_17.xy = (texelFetch (sRenderTasks, tmpvar_14, 0).xy + tmpvar_15);
  tmpvar_17.z = float(tmpvar_9.x);
  gl_Position = (uTransform * tmpvar_17);
}

