#version 100
// cs_scale
// features: ["TEXTURE_EXTERNAL_ESSL1"]

#extension GL_OES_EGL_image_external : enable
uniform highp mat4 uTransform;
attribute highp vec2 aPosition;
varying highp vec2 vUv;
varying highp vec4 vUvRect;
uniform highp vec2 uTextureSize;
attribute highp vec4 aScaleTargetRect;
attribute highp vec4 aScaleSourceRect;
attribute highp float aSourceRectType;
void main ()
{
  vec2 tmpvar_1;
  tmpvar_1 = min (aScaleSourceRect.xy, aScaleSourceRect.zw);
  vec2 tmpvar_2;
  tmpvar_2 = max (aScaleSourceRect.xy, aScaleSourceRect.zw);
  vec4 tmpvar_3;
  tmpvar_3.xy = tmpvar_1;
  tmpvar_3.zw = tmpvar_2;
  vUvRect = tmpvar_3;
  vUv = (aScaleSourceRect.xy + ((aScaleSourceRect.zw - aScaleSourceRect.xy) * aPosition));
  if ((int(aSourceRectType) == 1)) {
    vec4 tmpvar_4;
    tmpvar_4.xy = (tmpvar_1 + vec2(0.5, 0.5));
    tmpvar_4.zw = (tmpvar_2 - vec2(0.5, 0.5));
    vUvRect = (tmpvar_4 / uTextureSize.xyxy);
    vUv = (vUv / uTextureSize);
  };
  vec4 tmpvar_5;
  tmpvar_5.zw = vec2(0.0, 1.0);
  tmpvar_5.xy = mix (aScaleTargetRect.xy, aScaleTargetRect.zw, aPosition);
  gl_Position = (uTransform * tmpvar_5);
}

