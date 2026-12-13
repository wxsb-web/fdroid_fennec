#include "composite_FAST_PATH_TEXTURE_2D.h"
#include "composite_FAST_PATH_TEXTURE_2D_YUV.h"
#include "composite_FAST_PATH_TEXTURE_RECT.h"
#include "composite_FAST_PATH_TEXTURE_RECT_YUV.h"
#include "composite_TEXTURE_2D.h"
#include "composite_TEXTURE_2D_YUV.h"
#include "composite_TEXTURE_RECT.h"
#include "composite_TEXTURE_RECT_YUV.h"
#include "cs_blur_ALPHA_TARGET.h"
#include "cs_blur_COLOR_TARGET.h"
#include "cs_border_segment.h"
#include "cs_border_segment_SUPERELLIPSE.h"
#include "cs_border_solid.h"
#include "cs_border_solid_SUPERELLIPSE.h"
#include "cs_line_decoration.h"
#include "cs_path_tile_PATH_SSAA4.h"
#include "cs_path_tile_PATH_SSAA8.h"
#include "cs_scale_TEXTURE_2D.h"
#include "cs_scale_TEXTURE_RECT.h"
#include "cs_svg_filter_node.h"
#include "debug_color.h"
#include "debug_font.h"
#include "ps_clear.h"
#include "ps_copy.h"
#include "ps_path_tile_PATH_SSAA4.h"
#include "ps_path_tile_PATH_SSAA8.h"
#include "ps_quad_backdrop_TEXTURE_2D.h"
#include "ps_quad_blend_TEXTURE_2D.h"
#include "ps_quad_box_shadow.h"
#include "ps_quad_box_shadow_SUPERELLIPSE.h"
#include "ps_quad_gradient.h"
#include "ps_quad_mask.h"
#include "ps_quad_mask_FAST_PATH.h"
#include "ps_quad_mask_SUPERELLIPSE.h"
#include "ps_quad_mix_blend_TEXTURE_2D.h"
#include "ps_quad_repeat.h"
#include "ps_quad_textured_TEXTURE_2D.h"
#include "ps_quad_textured_TEXTURE_RECT.h"
#include "ps_quad_yuv_TEXTURE_2D.h"
#include "ps_quad_yuv_TEXTURE_RECT.h"
#include "ps_split_composite.h"
#include "ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D.h"
#include "ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_TEXTURE_2D.h"
#include "ps_text_run_ALPHA_PASS_GLYPH_TRANSFORM_TEXTURE_2D.h"
#include "ps_text_run_ALPHA_PASS_TEXTURE_2D.h"
#include "ps_text_run_DEBUG_OVERDRAW_DUAL_SOURCE_BLENDING_TEXTURE_2D.h"
#include "ps_text_run_DEBUG_OVERDRAW_TEXTURE_2D.h"
ProgramLoader load_shader(const char* name) {
  if (!strcmp(name, "composite FAST_PATH,TEXTURE_2D")) { return composite_FAST_PATH_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "composite FAST_PATH,TEXTURE_2D,YUV")) { return composite_FAST_PATH_TEXTURE_2D_YUV_program::loader; }
  if (!strcmp(name, "composite FAST_PATH,TEXTURE_RECT")) { return composite_FAST_PATH_TEXTURE_RECT_program::loader; }
  if (!strcmp(name, "composite FAST_PATH,TEXTURE_RECT,YUV")) { return composite_FAST_PATH_TEXTURE_RECT_YUV_program::loader; }
  if (!strcmp(name, "composite TEXTURE_2D")) { return composite_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "composite TEXTURE_2D,YUV")) { return composite_TEXTURE_2D_YUV_program::loader; }
  if (!strcmp(name, "composite TEXTURE_RECT")) { return composite_TEXTURE_RECT_program::loader; }
  if (!strcmp(name, "composite TEXTURE_RECT,YUV")) { return composite_TEXTURE_RECT_YUV_program::loader; }
  if (!strcmp(name, "cs_blur ALPHA_TARGET")) { return cs_blur_ALPHA_TARGET_program::loader; }
  if (!strcmp(name, "cs_blur COLOR_TARGET")) { return cs_blur_COLOR_TARGET_program::loader; }
  if (!strcmp(name, "cs_border_segment")) { return cs_border_segment_program::loader; }
  if (!strcmp(name, "cs_border_segment SUPERELLIPSE")) { return cs_border_segment_SUPERELLIPSE_program::loader; }
  if (!strcmp(name, "cs_border_solid")) { return cs_border_solid_program::loader; }
  if (!strcmp(name, "cs_border_solid SUPERELLIPSE")) { return cs_border_solid_SUPERELLIPSE_program::loader; }
  if (!strcmp(name, "cs_line_decoration")) { return cs_line_decoration_program::loader; }
  if (!strcmp(name, "cs_path_tile PATH_SSAA4")) { return cs_path_tile_PATH_SSAA4_program::loader; }
  if (!strcmp(name, "cs_path_tile PATH_SSAA8")) { return cs_path_tile_PATH_SSAA8_program::loader; }
  if (!strcmp(name, "cs_scale TEXTURE_2D")) { return cs_scale_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "cs_scale TEXTURE_RECT")) { return cs_scale_TEXTURE_RECT_program::loader; }
  if (!strcmp(name, "cs_svg_filter_node")) { return cs_svg_filter_node_program::loader; }
  if (!strcmp(name, "debug_color")) { return debug_color_program::loader; }
  if (!strcmp(name, "debug_font")) { return debug_font_program::loader; }
  if (!strcmp(name, "ps_clear")) { return ps_clear_program::loader; }
  if (!strcmp(name, "ps_copy")) { return ps_copy_program::loader; }
  if (!strcmp(name, "ps_path_tile PATH_SSAA4")) { return ps_path_tile_PATH_SSAA4_program::loader; }
  if (!strcmp(name, "ps_path_tile PATH_SSAA8")) { return ps_path_tile_PATH_SSAA8_program::loader; }
  if (!strcmp(name, "ps_quad_backdrop TEXTURE_2D")) { return ps_quad_backdrop_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_quad_blend TEXTURE_2D")) { return ps_quad_blend_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_quad_box_shadow")) { return ps_quad_box_shadow_program::loader; }
  if (!strcmp(name, "ps_quad_box_shadow SUPERELLIPSE")) { return ps_quad_box_shadow_SUPERELLIPSE_program::loader; }
  if (!strcmp(name, "ps_quad_gradient")) { return ps_quad_gradient_program::loader; }
  if (!strcmp(name, "ps_quad_mask")) { return ps_quad_mask_program::loader; }
  if (!strcmp(name, "ps_quad_mask FAST_PATH")) { return ps_quad_mask_FAST_PATH_program::loader; }
  if (!strcmp(name, "ps_quad_mask SUPERELLIPSE")) { return ps_quad_mask_SUPERELLIPSE_program::loader; }
  if (!strcmp(name, "ps_quad_mix_blend TEXTURE_2D")) { return ps_quad_mix_blend_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_quad_repeat")) { return ps_quad_repeat_program::loader; }
  if (!strcmp(name, "ps_quad_textured TEXTURE_2D")) { return ps_quad_textured_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_quad_textured TEXTURE_RECT")) { return ps_quad_textured_TEXTURE_RECT_program::loader; }
  if (!strcmp(name, "ps_quad_yuv TEXTURE_2D")) { return ps_quad_yuv_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_quad_yuv TEXTURE_RECT")) { return ps_quad_yuv_TEXTURE_RECT_program::loader; }
  if (!strcmp(name, "ps_split_composite")) { return ps_split_composite_program::loader; }
  if (!strcmp(name, "ps_text_run ALPHA_PASS,DUAL_SOURCE_BLENDING,GLYPH_TRANSFORM,TEXTURE_2D")) { return ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_GLYPH_TRANSFORM_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_text_run ALPHA_PASS,DUAL_SOURCE_BLENDING,TEXTURE_2D")) { return ps_text_run_ALPHA_PASS_DUAL_SOURCE_BLENDING_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_text_run ALPHA_PASS,GLYPH_TRANSFORM,TEXTURE_2D")) { return ps_text_run_ALPHA_PASS_GLYPH_TRANSFORM_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_text_run ALPHA_PASS,TEXTURE_2D")) { return ps_text_run_ALPHA_PASS_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_text_run DEBUG_OVERDRAW,DUAL_SOURCE_BLENDING,TEXTURE_2D")) { return ps_text_run_DEBUG_OVERDRAW_DUAL_SOURCE_BLENDING_TEXTURE_2D_program::loader; }
  if (!strcmp(name, "ps_text_run DEBUG_OVERDRAW,TEXTURE_2D")) { return ps_text_run_DEBUG_OVERDRAW_TEXTURE_2D_program::loader; }
  return nullptr;
}
