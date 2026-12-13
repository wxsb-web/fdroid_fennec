#version 300 es
// composite
// features: ["TEXTURE_EXTERNAL", "YUV"]

#extension GL_OES_EGL_image_external_essl3 : enable
uniform bool u_mali_workaround_dummy;
uniform highp mat4 uTransform;
in highp vec2 aPosition;
uniform lowp samplerExternalOES sColor0;
uniform lowp samplerExternalOES sColor1;
uniform lowp samplerExternalOES sColor2;
out highp vec2 vNormalizedDevicePos;
flat out highp vec2 vRoundedClipParams;
flat out highp vec4 vRoundedClipRadii;
flat out highp vec3 vYcbcrBias;
flat out highp mat3 vRgbFromDebiasedYcbcr;
flat out mediump ivec2 vYuvFormat;
out highp vec2 vUV_y;
out highp vec2 vUV_u;
out highp vec2 vUV_v;
flat out highp vec4 vUVBounds_y;
flat out highp vec4 vUVBounds_u;
flat out highp vec4 vUVBounds_v;
in highp vec4 aDeviceRect;
in highp vec4 aDeviceClipRect;
in highp vec4 aParams;
in highp vec2 aFlip;
in highp vec4 aDeviceRoundedClipRect;
in highp vec4 aDeviceRoundedClipRadii;
in highp vec4 aUvRect0;
in highp vec4 aUvRect1;
in highp vec4 aUvRect2;
void main ()
{
  highp vec2 uv_1;
  vec4 tmpvar_2;
  tmpvar_2 = mix (aDeviceRect, aDeviceRect.zwxy, aFlip.xyxy);
  vec2 tmpvar_3;
  tmpvar_3 = min (max (mix (tmpvar_2.xy, tmpvar_2.zw, aPosition), aDeviceClipRect.xy), aDeviceClipRect.zw);
  vec2 tmpvar_4;
  tmpvar_4 = (0.5 * (aDeviceRoundedClipRect.zw - aDeviceRoundedClipRect.xy));
  vNormalizedDevicePos = ((aDeviceRoundedClipRect.xy + tmpvar_4) - tmpvar_3);
  vRoundedClipParams = tmpvar_4;
  vRoundedClipRadii = aDeviceRoundedClipRadii;
  uv_1 = ((tmpvar_3 - tmpvar_2.xy) / (tmpvar_2.zw - tmpvar_2.xy));
  int tmpvar_5;
  tmpvar_5 = int(aParams.z);
  int tmpvar_6;
  int tmpvar_7;
  tmpvar_6 = int(aParams.w);
  tmpvar_7 = int(aParams.y);
  mat3 tmpvar_8;
  vec4 tmpvar_9;
  highp float channel_max_10;
  channel_max_10 = 255.0;
  if ((8 < tmpvar_6)) {
    if (((tmpvar_5 == 1) || (tmpvar_5 == 3))) {
      channel_max_10 = float(((1 << tmpvar_6) - 1));
    } else {
      channel_max_10 = 65535.0;
    };
  };
  if ((tmpvar_7 == 0)) {
    tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.17207, 0.886, 0.701, -0.35707, 0.0);
    tmpvar_9 = (vec4((ivec4(16, 128, 235, 240) << 
      (tmpvar_6 - 8)
    )) / channel_max_10);
  } else {
    if ((tmpvar_7 == 1)) {
      float tmpvar_11;
      tmpvar_11 = (float((
        (1 << tmpvar_6)
       - 1)) / channel_max_10);
      vec4 tmpvar_12;
      tmpvar_12.xy = vec2(0.0, 0.0);
      tmpvar_12.z = tmpvar_11;
      tmpvar_12.w = tmpvar_11;
      vec4 tmpvar_13;
      tmpvar_13.x = 0.0;
      tmpvar_13.y = (vec4((ivec4(16, 128, 235, 240) << 
        (tmpvar_6 - 8)
      )) / channel_max_10).y;
      tmpvar_13.zw = tmpvar_12.zw;
      tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.17207, 0.886, 0.701, -0.35707, 0.0);
      tmpvar_9 = tmpvar_13;
    } else {
      if ((tmpvar_7 == 2)) {
        tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.09366, 0.9278, 0.7874, -0.23406, 0.0);
        tmpvar_9 = (vec4((ivec4(16, 128, 235, 240) << 
          (tmpvar_6 - 8)
        )) / channel_max_10);
      } else {
        if ((tmpvar_7 == 3)) {
          float tmpvar_14;
          tmpvar_14 = (float((
            (1 << tmpvar_6)
           - 1)) / channel_max_10);
          vec4 tmpvar_15;
          tmpvar_15.xy = vec2(0.0, 0.0);
          tmpvar_15.z = tmpvar_14;
          tmpvar_15.w = tmpvar_14;
          vec4 tmpvar_16;
          tmpvar_16.x = 0.0;
          tmpvar_16.y = (vec4((ivec4(16, 128, 235, 240) << 
            (tmpvar_6 - 8)
          )) / channel_max_10).y;
          tmpvar_16.zw = tmpvar_15.zw;
          tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.09366, 0.9278, 0.7874, -0.23406, 0.0);
          tmpvar_9 = tmpvar_16;
        } else {
          if ((tmpvar_7 == 4)) {
            tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.08228, 0.9407, 0.7373, -0.28568, 0.0);
            tmpvar_9 = (vec4((ivec4(16, 128, 235, 240) << 
              (tmpvar_6 - 8)
            )) / channel_max_10);
          } else {
            if ((tmpvar_7 == 5)) {
              float tmpvar_17;
              tmpvar_17 = (float((
                (1 << tmpvar_6)
               - 1)) / channel_max_10);
              vec4 tmpvar_18;
              tmpvar_18.xy = vec2(0.0, 0.0);
              tmpvar_18.z = tmpvar_17;
              tmpvar_18.w = tmpvar_17;
              vec4 tmpvar_19;
              tmpvar_19.x = 0.0;
              tmpvar_19.y = (vec4((ivec4(16, 128, 235, 240) << 
                (tmpvar_6 - 8)
              )) / channel_max_10).y;
              tmpvar_19.zw = tmpvar_18.zw;
              tmpvar_8 = mat3(1.0, 1.0, 1.0, 0.0, -0.08228, 0.9407, 0.7373, -0.28568, 0.0);
              tmpvar_9 = tmpvar_19;
            } else {
              float tmpvar_20;
              tmpvar_20 = (float((
                (1 << tmpvar_6)
               - 1)) / channel_max_10);
              vec4 tmpvar_21;
              tmpvar_21.xy = vec2(0.0, 0.0);
              tmpvar_21.z = tmpvar_20;
              tmpvar_21.w = tmpvar_20;
              tmpvar_8 = mat3(0.0, 1.0, 0.0, 0.0, 0.0, 1.0, 1.0, 0.0, 0.0);
              tmpvar_9 = tmpvar_21;
            };
          };
        };
      };
    };
  };
  vec2 tmpvar_22;
  tmpvar_22 = (1.0/((tmpvar_9.zw - tmpvar_9.xy)));
  mat3 tmpvar_23;
  tmpvar_23[uint(0)].x = tmpvar_22.x;
  tmpvar_23[uint(0)].y = 0.0;
  tmpvar_23[uint(0)].z = 0.0;
  tmpvar_23[1u].x = 0.0;
  tmpvar_23[1u].y = tmpvar_22.y;
  tmpvar_23[1u].z = 0.0;
  tmpvar_23[2u].x = 0.0;
  tmpvar_23[2u].y = 0.0;
  tmpvar_23[2u].z = tmpvar_22.y;
  vYcbcrBias = tmpvar_9.xyy;
  vRgbFromDebiasedYcbcr = (tmpvar_8 * tmpvar_23);
  vYuvFormat.x = tmpvar_5;
  ivec2 tmpvar_24;
  if (u_mali_workaround_dummy) {
    tmpvar_24 = ivec2(texture (sColor0, vec2(0.0, 0.0)).xx);
  } else {
    tmpvar_24 = textureSize (sColor0, 0);
  };
  vec2 tmpvar_25;
  tmpvar_25 = vec2(tmpvar_24);
  vec4 tmpvar_26;
  tmpvar_26.xy = (aUvRect0.xy + vec2(0.5, 0.5));
  tmpvar_26.zw = (aUvRect0.zw - vec2(0.5, 0.5));
  vUV_y = (mix (aUvRect0.xy, aUvRect0.zw, uv_1) / tmpvar_25);
  vUVBounds_y = (tmpvar_26 / tmpvar_25.xyxy);
  ivec2 tmpvar_27;
  if (u_mali_workaround_dummy) {
    tmpvar_27 = ivec2(texture (sColor1, vec2(0.0, 0.0)).xx);
  } else {
    tmpvar_27 = textureSize (sColor1, 0);
  };
  vec2 tmpvar_28;
  tmpvar_28 = vec2(tmpvar_27);
  vec4 tmpvar_29;
  tmpvar_29.xy = (aUvRect1.xy + vec2(0.5, 0.5));
  tmpvar_29.zw = (aUvRect1.zw - vec2(0.5, 0.5));
  vUV_u = (mix (aUvRect1.xy, aUvRect1.zw, uv_1) / tmpvar_28);
  vUVBounds_u = (tmpvar_29 / tmpvar_28.xyxy);
  ivec2 tmpvar_30;
  if (u_mali_workaround_dummy) {
    tmpvar_30 = ivec2(texture (sColor2, vec2(0.0, 0.0)).xx);
  } else {
    tmpvar_30 = textureSize (sColor2, 0);
  };
  vec2 tmpvar_31;
  tmpvar_31 = vec2(tmpvar_30);
  vec4 tmpvar_32;
  tmpvar_32.xy = (aUvRect2.xy + vec2(0.5, 0.5));
  tmpvar_32.zw = (aUvRect2.zw - vec2(0.5, 0.5));
  vUV_v = (mix (aUvRect2.xy, aUvRect2.zw, uv_1) / tmpvar_31);
  vUVBounds_v = (tmpvar_32 / tmpvar_31.xyxy);
  vec4 tmpvar_33;
  tmpvar_33.zw = vec2(0.0, 1.0);
  tmpvar_33.xy = tmpvar_3;
  gl_Position = (uTransform * tmpvar_33);
}

