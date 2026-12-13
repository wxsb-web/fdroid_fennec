 precision highp float;
        out vec4 oFragColor;
    void write_output(vec4 color) {
        oFragColor = color;
    }
    float distance_to_line(vec2 p0, vec2 perp_dir, vec2 p) {
        vec2 dir_to_p0 = p0 - p;
        return dot(normalize(perp_dir), dir_to_p0);
    }
    vec2 compute_aa_range_xy(vec2 position) {
        return fwidth(position);
    }
    float compute_aa_range(vec2 position) {
            return recip(fwidth(position).x);
    }
    float distance_aa_xy(vec2 aa_range, vec2 signed_distance) {
            vec2 dist = signed_distance * recip(aa_range.x);
        return clamp(0.5 - max(dist.x, dist.y), 0.0, 1.0);
    }
    float distance_aa(float aa_range, float signed_distance) {
        float dist = signed_distance * aa_range;
        return clamp(0.5 - dist, 0.0, 1.0);
    }
uniform sampler2DRect sColor0;
uniform sampler2DRect sColor1;
uniform sampler2DRect sColor2;
in highp vec2 vUv;
void main(void) {
    vec2 uv = vUv;
    vec4 texel = texture(sColor0, uv.xy);
    vec4 color = texel;
    write_output(color);
}
void swgl_drawSpanRGBA8() {
    vec4 color = vec4(1.0);
    vec4 uvBounds = vec4(vec2(0.0), vec2(textureSize(sColor0)));
    if (color != vec4(1.0)) {
        swgl_commitTextureColorRGBA8(sColor0, vUv, uvBounds, color);
    } else {
        swgl_commitTextureRGBA8(sColor0, vUv, uvBounds);
    }
}
