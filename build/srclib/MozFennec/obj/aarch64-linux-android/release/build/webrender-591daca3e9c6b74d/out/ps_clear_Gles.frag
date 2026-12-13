#version 300 es
// ps_clear
// features: []

precision highp float;
out highp vec4 oFragColor;
in mediump vec4 vColor;
void main ()
{
  oFragColor = vColor;
}

