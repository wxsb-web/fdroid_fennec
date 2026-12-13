#include "mozilla/StaticPrefs_accessibility.h"
#include "mozilla/StaticPrefs_device.h"
#include "mozilla/StaticPrefs_dom.h"
#include "mozilla/StaticPrefs_extensions.h"
#include "mozilla/StaticPrefs_geo.h"
#include "mozilla/StaticPrefs_gfx.h"
#include "mozilla/StaticPrefs_layout.h"
#include "mozilla/StaticPrefs_media.h"
#include "mozilla/StaticPrefs_network.h"
#include "mozilla/StaticPrefs_privacy.h"
#include "mozilla/StaticPrefs_security.h"
#include "mozilla/StaticPrefs_webgl.h"
#include "mozilla/dom/WebIDLPrefs.h"

namespace mozilla::dom {
const WebIDLPrefFunc sWebIDLPrefs[] = {
  nullptr,
  // accessibility.ariaNotify.enabled
  StaticPrefs::accessibility_ariaNotify_enabled,
  // device.sensors.ambientLight.enabled
  StaticPrefs::device_sensors_ambientLight_enabled,
  // device.sensors.proximity.enabled
  StaticPrefs::device_sensors_proximity_enabled,
  // dom.audio_session.enabled
  StaticPrefs::dom_audio_session_enabled,
  // dom.battery.enabled
  StaticPrefs::dom_battery_enabled,
  // dom.capture.enabled
  StaticPrefs::dom_capture_enabled,
  // dom.caretRangeFromPoint.enabled
  StaticPrefs::dom_caretRangeFromPoint_enabled,
  // dom.cookieStore.enabled
  StaticPrefs::dom_cookieStore_enabled,
  // dom.document.load_promises.enabled
  StaticPrefs::dom_document_load_promises_enabled,
  // dom.documentpip.enabled
  StaticPrefs::dom_documentpip_enabled,
  // dom.editcontext.enabled
  StaticPrefs::dom_editcontext_enabled,
  // dom.element.blocking.enabled
  StaticPrefs::dom_element_blocking_enabled,
  // dom.enable_container_timing
  StaticPrefs::dom_enable_container_timing,
  // dom.enable_event_timing
  StaticPrefs::dom_enable_event_timing,
  // dom.enable_memory_stats
  StaticPrefs::dom_enable_memory_stats,
  // dom.enable_web_task_scheduling
  StaticPrefs::dom_enable_web_task_scheduling,
  // dom.event.pointer.rawupdate.enabled
  StaticPrefs::dom_event_pointer_rawupdate_enabled,
  // dom.fetch.streaming_upload
  StaticPrefs::dom_fetch_streaming_upload,
  // dom.fetchKeepalive.enabled
  StaticPrefs::dom_fetchKeepalive_enabled,
  // dom.forms.alpha.enabled
  StaticPrefs::dom_forms_alpha_enabled,
  // dom.forms.autocorrect
  StaticPrefs::dom_forms_autocorrect,
  // dom.forms.colorspace.enabled
  StaticPrefs::dom_forms_colorspace_enabled,
  // dom.fs.enabled
  StaticPrefs::dom_fs_enabled,
  // dom.gamepad.enabled
  StaticPrefs::dom_gamepad_enabled,
  // dom.gamepad.extensions.lightindicator
  StaticPrefs::dom_gamepad_extensions_lightindicator,
  // dom.gamepad.extensions.multitouch
  StaticPrefs::dom_gamepad_extensions_multitouch,
  // dom.gamepad.hand.enabled
  StaticPrefs::dom_gamepad_hand_enabled,
  // dom.gamepad.haptic_actuators.enabled
  StaticPrefs::dom_gamepad_haptic_actuators_enabled,
  // dom.gamepad.pose.enabled
  StaticPrefs::dom_gamepad_pose_enabled,
  // dom.gamepad.test.enabled
  StaticPrefs::dom_gamepad_test_enabled,
  // dom.headingoffset.enabled
  StaticPrefs::dom_headingoffset_enabled,
  // dom.indexedDB.experimental
  StaticPrefs::dom_indexedDB_experimental,
  // dom.input.color_eyedropper.enabled
  StaticPrefs::dom_input_color_eyedropper_enabled,
  // dom.location.ancestorOrigins.enabled
  StaticPrefs::dom_location_ancestorOrigins_enabled,
  // dom.media-pip.enabled
  StaticPrefs::dom_media_pip_enabled,
  // dom.media.autoplay-policy-detection.enabled
  StaticPrefs::dom_media_autoplay_policy_detection_enabled,
  // dom.modelcontext.enabled
  StaticPrefs::dom_modelcontext_enabled,
  // dom.modelcontext.testing.enabled
  StaticPrefs::dom_modelcontext_testing_enabled,
  // dom.mouse_capture.enabled
  StaticPrefs::dom_mouse_capture_enabled,
  // dom.netinfo.enabled
  StaticPrefs::dom_netinfo_enabled,
  // dom.origin_agent_cluster.enabled
  StaticPrefs::dom_origin_agent_cluster_enabled,
  // dom.performance.deliverytype.enabled
  StaticPrefs::dom_performance_deliverytype_enabled,
  // dom.performance.event_timing.enable_interactionid
  StaticPrefs::dom_performance_event_timing_enable_interactionid,
  // dom.performance.time_to_contentful_paint.enabled
  StaticPrefs::dom_performance_time_to_contentful_paint_enabled,
  // dom.performance.time_to_first_interactive.enabled
  StaticPrefs::dom_performance_time_to_first_interactive_enabled,
  // dom.performance.time_to_non_blank_paint.enabled
  StaticPrefs::dom_performance_time_to_non_blank_paint_enabled,
  // dom.pointer-lock.enabled
  StaticPrefs::dom_pointer_lock_enabled,
  // dom.push.enabled
  StaticPrefs::dom_push_enabled,
  // dom.push.window_pushmanager.enabled
  StaticPrefs::dom_push_window_pushmanager_enabled,
  // dom.scoped-custom-element-registries.enabled
  StaticPrefs::dom_scoped_custom_element_registries_enabled,
  // dom.screenwakelock.enabled
  StaticPrefs::dom_screenwakelock_enabled,
  // dom.security.permissionsPolicy.webidl.enabled
  StaticPrefs::dom_security_permissionsPolicy_webidl_enabled,
  // dom.security.sanitizer.enabled
  StaticPrefs::dom_security_sanitizer_enabled,
  // dom.security.sanitizer.processing-instructions
  StaticPrefs::dom_security_sanitizer_processing_instructions,
  // dom.select.showPicker.enabled
  StaticPrefs::dom_select_showPicker_enabled,
  // dom.serviceWorkers.navigationPreload.enabled
  StaticPrefs::dom_serviceWorkers_navigationPreload_enabled,
  // dom.shadowdom.referenceTarget.enabled
  StaticPrefs::dom_shadowdom_referenceTarget_enabled,
  // dom.storage.testing
  StaticPrefs::dom_storage_testing,
  // dom.storage_access.enabled
  StaticPrefs::dom_storage_access_enabled,
  // dom.template-for.enabled
  StaticPrefs::dom_template_for_enabled,
  // dom.testing.selection.GetRangesForInterval
  StaticPrefs::dom_testing_selection_GetRangesForInterval,
  // dom.textMetrics.actualBoundingBox.enabled
  StaticPrefs::dom_textMetrics_actualBoundingBox_enabled,
  // dom.textMetrics.baselines.enabled
  StaticPrefs::dom_textMetrics_baselines_enabled,
  // dom.textMetrics.emHeight.enabled
  StaticPrefs::dom_textMetrics_emHeight_enabled,
  // dom.textMetrics.fontBoundingBox.enabled
  StaticPrefs::dom_textMetrics_fontBoundingBox_enabled,
  // dom.vibrator.enabled
  StaticPrefs::dom_vibrator_enabled,
  // dom.viewTransitions.cross-document.enabled
  StaticPrefs::dom_viewTransitions_cross_document_enabled,
  // dom.vr.enabled
  StaticPrefs::dom_vr_enabled,
  // dom.vr.puppet.enabled
  StaticPrefs::dom_vr_puppet_enabled,
  // dom.vr.webxr.enabled
  StaticPrefs::dom_vr_webxr_enabled,
  // dom.webcrypto.encapsulation.enabled
  StaticPrefs::dom_webcrypto_encapsulation_enabled,
  // dom.webkitBlink.dirPicker.enabled
  StaticPrefs::dom_webkitBlink_dirPicker_enabled,
  // dom.webkitBlink.filesystem.enabled
  StaticPrefs::dom_webkitBlink_filesystem_enabled,
  // dom.webnotifications.actions.enabled
  StaticPrefs::dom_webnotifications_actions_enabled,
  // dom.webnotifications.navigate.enabled
  StaticPrefs::dom_webnotifications_navigate_enabled,
  // dom.webnotifications.requireinteraction.enabled
  StaticPrefs::dom_webnotifications_requireinteraction_enabled,
  // dom.webnotifications.silent.enabled
  StaticPrefs::dom_webnotifications_silent_enabled,
  // dom.webnotifications.vibrate.enabled
  StaticPrefs::dom_webnotifications_vibrate_enabled,
  // dom.webserial.enabled
  StaticPrefs::dom_webserial_enabled,
  // dom.webserial.testing.enabled
  StaticPrefs::dom_webserial_testing_enabled,
  // extensions.InstallTrigger.enabled
  StaticPrefs::extensions_InstallTrigger_enabled,
  // extensions.webidl-api.expose_mock_interface
  StaticPrefs::extensions_webidl_api_expose_mock_interface,
  // geo.enabled
  StaticPrefs::geo_enabled,
  // gfx.canvas.colorspace.enabled
  StaticPrefs::gfx_canvas_colorspace_enabled,
  // layout.accessiblecaret.magnifier.enabled
  StaticPrefs::layout_accessiblecaret_magnifier_enabled,
  // layout.css.convertFromNode.enabled
  StaticPrefs::layout_css_convertFromNode_enabled,
  // layout.css.properties-and-values.enabled
  StaticPrefs::layout_css_properties_and_values_enabled,
  // layout.css.scroll-driven-animations.enabled
  StaticPrefs::layout_css_scroll_driven_animations_enabled,
  // layout.css.typed-om.enabled
  StaticPrefs::layout_css_typed_om_enabled,
  // layout.css.zoom.enabled
  StaticPrefs::layout_css_zoom_enabled,
  // media.allowed-to-play.enabled
  StaticPrefs::media_allowed_to_play_enabled,
  // media.captureStream.enabled
  StaticPrefs::media_captureStream_enabled,
  // media.eme.hdcp-policy-check.enabled
  StaticPrefs::media_eme_hdcp_policy_check_enabled,
  // media.getdisplaymedia.enabled
  StaticPrefs::media_getdisplaymedia_enabled,
  // media.lazy_loading.enabled
  StaticPrefs::media_lazy_loading_enabled,
  // media.mediasource.enabled
  StaticPrefs::media_mediasource_enabled,
  // media.mediasource.experimental.enabled
  StaticPrefs::media_mediasource_experimental_enabled,
  // media.peerconnection.scripttransform.enabled
  StaticPrefs::media_peerconnection_scripttransform_enabled,
  // media.seekToNextFrame.enabled
  StaticPrefs::media_seekToNextFrame_enabled,
  // media.setsinkid.enabled
  StaticPrefs::media_setsinkid_enabled,
  // media.test.video-suspend
  StaticPrefs::media_test_video_suspend,
  // media.track.enabled
  StaticPrefs::media_track_enabled,
  // media.useAudioChannelService.testing
  StaticPrefs::media_useAudioChannelService_testing,
  // media.webspeech.synth.enabled
  StaticPrefs::media_webspeech_synth_enabled,
  // network.fetchpriority.enabled
  StaticPrefs::network_fetchpriority_enabled,
  // privacy.fingerprintingProtection.testing
  StaticPrefs::privacy_fingerprintingProtection_testing,
  // security.waict.enabled
  StaticPrefs::security_waict_enabled,
  // security.webauth.webauthn
  StaticPrefs::security_webauth_webauthn,
  // security.webauthn.enable_json_serialization_methods
  StaticPrefs::security_webauthn_enable_json_serialization_methods,
  // webgl.drawing_buffer_color_space
  StaticPrefs::webgl_drawing_buffer_color_space
};
} // namespace mozilla::dom

