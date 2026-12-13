#version 300 es
// composite
// features: ["FAST_PATH", "TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
out highp vec2 vUv;
in highp vec4 aDeviceRect;
in highp vec4 aDeviceClipRect;
in highp vec4 aParams;
in highp vec2 aFlip;
in highp vec4 aUvRect0;
void main ()
{
  highp vec4 uvBounds_1;
  highp vec2 uv_2;
  vec4 tmpvar_3;
  tmpvar_3 = mix (aDeviceRect, aDeviceRect.zwxy, aFlip.xyxy);
  vec2 tmpvar_4;
  tmpvar_4 = min (max (mix (tmpvar_3.xy, tmpvar_3.zw, aPosition), aDeviceClipRect.xy), aDeviceClipRect.zw);
  vec2 tmpvar_5;
  tmpvar_5 = mix (aUvRect0.xy, aUvRect0.zw, ((tmpvar_4 - tmpvar_3.xy) / (tmpvar_3.zw - tmpvar_3.xy)));
  uv_2 = tmpvar_5;
  vec4 tmpvar_6;
  tmpvar_6.xy = min (aUvRect0.xy, aUvRect0.zw);
  tmpvar_6.zw = max (aUvRect0.xy, aUvRect0.zw);
  uvBounds_1 = tmpvar_6;
  if ((int(aParams.y) == 1)) {
    ivec2 tmpvar_7;
    if (u_mali_workaround_dummy) {
      tmpvar_7 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_7 = textureSize (sColor0, 0);
    };
    vec2 tmpvar_8;
    tmpvar_8 = vec2(tmpvar_7);
    uvBounds_1 = (tmpvar_6 + vec4(0.5, 0.5, -0.5, -0.5));
    uv_2 = (tmpvar_5 / tmpvar_8);
    uvBounds_1 = (uvBounds_1 / tmpvar_8.xyxy);
  };
  vUv = uv_2;
  vec4 tmpvar_9;
  tmpvar_9.zw = vec2(0.0, 1.0);
  tmpvar_9.xy = tmpvar_4;
  gl_Position = (uTransform * tmpvar_9);
}

