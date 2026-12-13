 uniform mat4 uTransform;
    in vec2 aPosition;
out highp vec2 vLocalPos;
flat out mediump ivec2 vStyle;
flat out mediump vec4 vParams;
flat in vec4 aTaskRect;
flat in vec2 aLocalSize;
flat in int aStyle;
flat in float aAxisSelect;
flat in float aWavyLineThickness;
void main(void) {
    vec2 size = mix(aLocalSize, aLocalSize.yx, aAxisSelect);
    vStyle.x = aStyle;
    switch (vStyle.x) {
        case 0: {
            break;
        }
        case 2: {
            vParams = vec4(size.x,
                           0.5 * size.x,
                           0.0,
                           0.0);
            break;
        }
        case 1: {
            float diameter = size.y;
            float period = diameter * 2.0;
            float center_line = 0.5 * size.y;
            vParams = vec4(period,
                           diameter / 2.0,
                           center_line,
                           0.0);
            break;
        }
        case 3: {
            float line_thickness = max(aWavyLineThickness, 1.0);
            float slope_length = size.y - line_thickness;
            float flat_length = max((line_thickness - 1.0) * 2.0, 1.0);
            vParams = vec4(line_thickness / 2.0,
                           slope_length,
                           flat_length,
                           size.y);
            break;
        }
        default:
            vParams = vec4(0.0);
    }
    vLocalPos = mix(aPosition.xy, aPosition.yx, aAxisSelect) * size;
    gl_Position = uTransform * vec4(mix(aTaskRect.xy, aTaskRect.zw, aPosition.xy), 0.0, 1.0);
}
