#version 300 es
// composite
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
out highp vec2 vNormalizedDevicePos;
flat out highp vec2 vRoundedClipParams;
flat out highp vec4 vRoundedClipRadii;
out highp vec2 vUv;
flat out mediump vec4 vColor;
flat out highp vec4 vUVBounds;
in highp vec4 aDeviceRect;
in highp vec4 aDeviceClipRect;
in highp vec4 aColor;
in highp vec4 aParams;
in highp vec2 aFlip;
in highp vec4 aDeviceRoundedClipRect;
in highp vec4 aDeviceRoundedClipRadii;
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
    ivec2 tmpvar_8;
    if (u_mali_workaround_dummy) {
      tmpvar_8 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_8 = textureSize (sColor0, 0);
    };
    vec2 tmpvar_9;
    tmpvar_9 = vec2(tmpvar_8);
    uvBounds_1 = (tmpvar_7 + vec4(0.5, 0.5, -0.5, -0.5));
    uv_2 = (tmpvar_6 / tmpvar_9);
    uvBounds_1 = (uvBounds_1 / tmpvar_9.xyxy);
  };
  vUv = uv_2;
  vUVBounds = uvBounds_1;
  vColor = aColor;
  vec4 tmpvar_10;
  tmpvar_10.zw = vec2(0.0, 1.0);
  tmpvar_10.xy = tmpvar_4;
  gl_Position = (uTransform * tmpvar_10);
}

