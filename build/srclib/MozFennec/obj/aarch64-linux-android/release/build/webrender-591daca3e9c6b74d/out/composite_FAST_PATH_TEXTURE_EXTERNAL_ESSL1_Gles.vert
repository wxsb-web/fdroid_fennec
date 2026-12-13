#version 100
// composite
// features: ["FAST_PATH", "TEXTURE_EXTERNAL_ESSL1"]

#extension GL_OES_EGL_image_external : enable
uniform highp mat4 uTransform;
attribute highp vec2 aPosition;
varying highp vec2 vUv;
uniform mediump vec2 uTextureSize;
attribute highp vec4 aDeviceRect;
attribute highp vec4 aDeviceClipRect;
attribute highp vec4 aParams;
attribute highp vec2 aFlip;
attribute highp vec4 aUvRect0;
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
    uvBounds_1 = (tmpvar_6 + vec4(0.5, 0.5, -0.5, -0.5));
    uv_2 = (tmpvar_5 / uTextureSize);
    uvBounds_1 = (uvBounds_1 / uTextureSize.xyxy);
  };
  vUv = uv_2;
  vec4 tmpvar_7;
  tmpvar_7.zw = vec2(0.0, 1.0);
  tmpvar_7.xy = tmpvar_4;
  gl_Position = (uTransform * tmpvar_7);
}

