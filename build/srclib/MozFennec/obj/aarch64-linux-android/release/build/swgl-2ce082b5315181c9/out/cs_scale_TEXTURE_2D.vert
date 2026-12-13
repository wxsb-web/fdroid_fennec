 uniform mat4 uTransform;
    in vec2 aPosition;
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
out highp vec2 vUv;
flat out highp vec4 vUvRect;
flat in vec4 aScaleTargetRect;
flat in vec4 aScaleSourceRect;
flat in float aSourceRectType;
void main(void) {
    vec2 src_offset = aScaleSourceRect.xy;
    vec2 src_size = aScaleSourceRect.zw - aScaleSourceRect.xy;
    vUvRect = vec4(min(aScaleSourceRect.xy, aScaleSourceRect.zw),
                   max(aScaleSourceRect.xy, aScaleSourceRect.zw));
    vUv = (src_offset + src_size * aPosition.xy);
    if (int(aSourceRectType) == 1) {
        vUvRect = vec4(vUvRect.xy + vec2(0.5), vUvRect.zw - vec2(0.5));
        vec2 texture_size = vec2(textureSize(sColor0, 0));
        vUvRect /= texture_size.xyxy;
        vUv /= texture_size;
    }
    vec2 pos = mix(aScaleTargetRect.xy, aScaleTargetRect.zw, aPosition.xy);
    gl_Position = uTransform * vec4(pos, 0.0, 1.0);
}
