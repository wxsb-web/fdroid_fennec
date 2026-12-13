#version 300 es
// cs_path_tile
// features: ["PATH_SSAA4"]

uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform highp sampler2D sRenderTasks;
uniform highp isampler2D sGpuBufferI;
out highp vec2 vUv;
flat out highp ivec4 vTileData;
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
  ivec2 tmpvar_7;
  tmpvar_7.x = int((2u * (
    uint(tmpvar_6.x)
   % 512u)));
  tmpvar_7.y = int((uint(tmpvar_6.x) / 512u));
  vec4 tmpvar_8;
  tmpvar_8 = texelFetch (sRenderTasks, tmpvar_7, 0);
  vec2 tmpvar_9;
  tmpvar_9 = (tmpvar_8.zw - tmpvar_8.xy);
  vec2 tmpvar_10;
  tmpvar_10 = mix (min (tile_rect_1.xy, tmpvar_9), min (tile_rect_1.zw, tmpvar_9), aPosition);
  vUv = (tmpvar_10 - tile_rect_1.xy);
  ivec4 tmpvar_11;
  tmpvar_11.xy = tmpvar_4;
  tmpvar_11.z = ((aData.z & 65535) - 128);
  tmpvar_11.w = tmpvar_6.y;
  vTileData = tmpvar_11;
  vec4 tmpvar_12;
  tmpvar_12.zw = vec2(0.0, 1.0);
  tmpvar_12.xy = (tmpvar_8.xy + tmpvar_10);
  gl_Position = (uTransform * tmpvar_12);
}

