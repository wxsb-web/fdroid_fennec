 precision highp float;
out vec4 oFragColor;
in highp vec2 v_uv;
uniform sampler2D sColor0;
void main(void) {
    oFragColor = texelFetch(sColor0, ivec2(v_uv), 0);
}
