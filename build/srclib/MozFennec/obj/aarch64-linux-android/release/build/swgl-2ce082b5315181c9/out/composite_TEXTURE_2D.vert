 uniform mat4 uTransform;
    in vec2 aPosition;
uniform sampler2D sColor0;
uniform sampler2D sColor1;
uniform sampler2D sColor2;
out highp vec2 vNormalizedDevicePos;
flat out highp vec2 vRoundedClipParams;
flat out highp vec4 vRoundedClipRadii;
out highp vec2 vUv;
flat out mediump vec4 vColor;
flat out highp vec4 vUVBounds;
flat in vec4 aDeviceRect;
flat in vec4 aDeviceClipRect;
flat in vec4 aColor;
flat in vec4 aParams;
flat in vec2 aFlip;
flat in vec4 aDeviceRoundedClipRect;
flat in vec4 aDeviceRoundedClipRadii;
flat in vec4 aUvRect0;
void main(void) {
    vec4 device_rect = mix(aDeviceRect.xyzw, aDeviceRect.zwxy, aFlip.xyxy);
    vec2 device_pos = mix(device_rect.xy, device_rect.zw, aPosition.xy);
    vec2 clipped_device_pos = clamp(device_pos, aDeviceClipRect.xy, aDeviceClipRect.zw);
    vec2 half_clip_box_size = 0.5 * (aDeviceRoundedClipRect.zw - aDeviceRoundedClipRect.xy);
    vNormalizedDevicePos = aDeviceRoundedClipRect.xy + half_clip_box_size - clipped_device_pos;
    vRoundedClipParams = half_clip_box_size;
    vRoundedClipRadii = aDeviceRoundedClipRadii;
    vec2 uv = (clipped_device_pos - device_rect.xy) / (device_rect.zw - device_rect.xy);
    uv = mix(aUvRect0.xy, aUvRect0.zw, uv);
    vec4 uvBounds = vec4(min(aUvRect0.xy, aUvRect0.zw), max(aUvRect0.xy, aUvRect0.zw));
    if (int(aParams.y) == 1) {
        vec2 texture_size = vec2(textureSize(sColor0, 0));
        uvBounds += vec4(0.5, 0.5, -0.5, -0.5);
        uv /= texture_size;
        uvBounds /= texture_size.xyxy;
    }
    vUv = uv;
    vUVBounds = uvBounds;
    vColor = aColor;
    gl_Position = uTransform * vec4(clipped_device_pos, 0.0, 1.0);
}
