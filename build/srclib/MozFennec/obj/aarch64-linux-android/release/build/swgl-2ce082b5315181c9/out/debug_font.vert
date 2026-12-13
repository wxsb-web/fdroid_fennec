 uniform mat4 uTransform;
    in vec2 aPosition;
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
out highp vec2 vColorTexCoord;
out mediump vec4 vColor;
in vec4 aColor;
in vec2 aColorTexCoord;
void main(void) {
    vColor = aColor;
    vColorTexCoord = aColorTexCoord;
    vec4 pos = vec4(aPosition, 0.0, 1.0);
    pos.xy = floor(pos.xy + 0.5);
    gl_Position = uTransform * pos;
}
