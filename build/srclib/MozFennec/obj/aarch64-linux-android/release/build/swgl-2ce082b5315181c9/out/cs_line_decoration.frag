 precision highp float;
        out vec4 oFragColor;
    void write_output(vec4 color) {
        oFragColor = color;
    }
    float distance_to_line(vec2 p0, vec2 perp_dir, vec2 p) {
        vec2 dir_to_p0 = p0 - p;
        return dot(normalize(perp_dir), dir_to_p0);
    }
    vec2 compute_aa_range_xy(vec2 position) {
        return fwidth(position);
    }
    float compute_aa_range(vec2 position) {
            return recip(fwidth(position).x);
    }
    float distance_aa_xy(vec2 aa_range, vec2 signed_distance) {
            vec2 dist = signed_distance * recip(aa_range.x);
        return clamp(0.5 - max(dist.x, dist.y), 0.0, 1.0);
    }
    float distance_aa(float aa_range, float signed_distance) {
        float dist = signed_distance * aa_range;
        return clamp(0.5 - dist, 0.0, 1.0);
    }
in highp vec2 vLocalPos;
flat in mediump ivec2 vStyle;
flat in mediump vec4 vParams;
void main(void) {
    vec2 pos = vLocalPos;
    float aa_range = compute_aa_range(pos);
    float alpha = 1.0;
    switch (vStyle.x) {
        case 0: {
            break;
        }
        case 2: {
            alpha = step(floor(pos.x + 0.5), vParams.y);
            break;
        }
        case 1: {
            vec2 dot_relative_pos = pos - vParams.yz;
            float dot_distance = length(dot_relative_pos) - vParams.y;
            alpha = distance_aa(aa_range, dot_distance);
            break;
        }
        case 3: {
            float half_line_thickness = vParams.x;
            float slope_length = vParams.y;
            float flat_length = vParams.z;
            float vertical_bounds = vParams.w;
            float half_period = slope_length + flat_length;
            float mid_height = vertical_bounds / 2.0;
            float peak_offset = mid_height - half_line_thickness;
            float flip = -2.0 * (step(mod(pos.x, 2.0 * half_period), half_period) - 0.5);
            peak_offset *= flip;
            float peak_height = mid_height + peak_offset;
            pos.x = mod(pos.x, half_period);
            float dist1 = distance_to_line(vec2(0.0, peak_height),
                                           vec2(1.0, -flip),
                                           pos);
            float dist2 = distance_to_line(vec2(0.0, peak_height),
                                           vec2(0, -flip),
                                           pos);
            float dist3 = distance_to_line(vec2(flat_length, peak_height),
                                           vec2(-1.0, -flip),
                                           pos);
            float dist = abs(max(max(dist1, dist2), dist3));
            alpha = distance_aa(aa_range, dist - half_line_thickness);
            if (half_line_thickness <= 1.0) {
                alpha = 1.0 - step(alpha, 0.5);
            }
            break;
        }
        default: break;
    }
    oFragColor = vec4(alpha);
}
