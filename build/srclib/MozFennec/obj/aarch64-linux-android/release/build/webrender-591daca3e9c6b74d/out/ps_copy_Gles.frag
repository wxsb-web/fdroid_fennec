#version 300 es
// ps_copy
// features: []

precision highp float;
out highp vec4 oFragColor;
in highp vec2 v_uv;
uniform lowp sampler2D sColor0;
void main ()
{
  oFragColor = texelFetch (sColor0, ivec2(v_uv), 0);
}

