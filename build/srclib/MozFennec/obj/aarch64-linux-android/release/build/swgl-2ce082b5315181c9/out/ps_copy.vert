in vec2 aPosition;
in vec4 a_src_rect;
in vec4 a_dst_rect;
in vec2 a_dst_texture_size;
out highp vec2 v_uv;
void main(void) {
    v_uv = mix(a_src_rect.xy, a_src_rect.zw, aPosition.xy);
    vec2 pos = mix(a_dst_rect.xy, a_dst_rect.zw, aPosition.xy);
    gl_Position = vec4(pos / (a_dst_texture_size * 0.5) - vec2(1.0, 1.0), 0.0, 1.0);
}
