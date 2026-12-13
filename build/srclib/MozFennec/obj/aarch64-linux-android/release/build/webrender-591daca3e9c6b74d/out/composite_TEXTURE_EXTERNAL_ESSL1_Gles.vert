#version 100
// composite
// features: ["TEXTURE_EXTERNAL_ESSL1"]

#extension GL_OES_EGL_image_external : enable
uniform highp mat4 uTransform;
attribute highp vec2 aPosition;
varying highp vec2 vNormalizedDevicePos;
varying highp vec2 vRoundedClipParams;
varying highp vec4 vRoundedClipRadii;
varying highp vec2 vUv;
varying mediump vec4 vColor;
varying highp vec4 vUVBounds;
uniform mediump vec2 uTextureSize;
attribute highp vec4 aDeviceRect;
attribute highp vec4 aDeviceClipRect;
attribute highp vec4 aColor;
attribute highp vec4 aParams;
attribute highp vec2 aFlip;
attribute highp vec4 aDeviceRoundedClipRect;
attribute highp vec4 aDeviceRoundedClipRadii;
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
  tmpvar_5 = (0.5 * (aDeviceRoundedClipRect.zw - aDeviceRoundedClipRect.xy));
  vNormalizedDevicePos = ((aDeviceRoundedClipRect.xy + tmpvar_5) - tmpvar_4);
  vRoundedClipParams = tmpvar_5;
  vRoundedClipRadii = aDeviceRoundedClipRadii;
  vec2 tmpvar_6;
  tmpvar_6 = mix (aUvRect0.xy, aUvRect0.zw, ((tmpvar_4 - tmpvar_3.xy) / (tmpvar_3.zw - tmpvar_3.xy)));
  uv_2 = tmpvar_6;
  vec4 tmpvar_7;
  tmpvar_7.xy = min (aUvRect0.xy, aUvRect0.zw);
  tmpvar_7.zw = max (aUvRect0.xy, aUvRect0.zw);
  uvBounds_1 = tmpvar_7;
  if ((int(aParams.y) == 1)) {
    uvBounds_1 = (tmpvar_7 + vec4(0.5, 0.5, -0.5, -0.5));
    uv_2 = (tmpvar_6 / uTextureSize);
    uvBounds_1 = (uvBounds_1 / uTextureSize.xyxy);
  };
  vUv = uv_2;
  vUVBounds = uvBounds_1;
  vColor = aColor;
  vec4 tmpvar_8;
  tmpvar_8.zw = vec2(0.0, 1.0);
  tmpvar_8.xy = tmpvar_4;
  gl_Position = (uTransform * tmpvar_8);
}

