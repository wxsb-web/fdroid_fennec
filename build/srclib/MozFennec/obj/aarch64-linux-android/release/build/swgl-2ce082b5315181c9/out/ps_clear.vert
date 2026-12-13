 uniform mat4 uTransform;
    in vec2 aPosition;
out mediump vec4 vColor;
flat in vec4 aRect;
flat in vec4 aColor;
void main(void) {
    vec2 pos = mix(aRect.xy, aRect.zw, aPosition.xy);
    gl_Position = uTransform * vec4(pos, 0.0, 1.0);
    gl_Position.z = gl_Position.w;
    vColor = aColor;
}
