#version 300 es
// cs_scale
// features: ["TEXTURE_EXTERNAL"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
out highp vec2 vUv;
flat out highp vec4 vUvRect;
in highp vec4 aScaleTargetRect;
in highp vec4 aScaleSourceRect;
in highp float aSourceRectType;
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
    vUvRect = tmpvar_4;
    ivec2 tmpvar_5;
    if (u_mali_workaround_dummy) {
      tmpvar_5 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
    } else {
      tmpvar_5 = textureSize (sColor0, 0);
    };
    vec2 tmpvar_6;
    tmpvar_6 = vec2(tmpvar_5);
    vUvRect = (tmpvar_4 / tmpvar_6.xyxy);
    vUv = (vUv / tmpvar_6);
  };
  vec4 tmpvar_7;
  tmpvar_7.zw = vec2(0.0, 1.0);
  tmpvar_7.xy = mix (aScaleTargetRect.xy, aScaleTargetRect.zw, aPosition);
  gl_Position = (uTransform * tmpvar_7);
}

