/* This file is auto-generated, only for internal use in TelemetryEvent.h,
   see gen_event_data.py. */

#ifndef mozilla_TelemetryEventData_h
#define mozilla_TelemetryEventData_h
#include "core/EventInfo.h"
#include "nsITelemetry.h"
namespace {

#if defined(_MSC_VER) && !defined(__clang__)
const uint32_t gExtraKeysTable[] = {
#else
constexpr uint32_t gExtraKeysTable[] = {
#endif
  // aboutpreferences, [show], [initial, click, hash]
  // extra_keys: session
  0,
  // browser.launched_to_handle, [system_notification], [toast]
  // extra_keys: action, name
  8, 15,
  // browser.migration, [browser_selected], [wizard]
  // extra_keys: migrator_key
  20,
  // browser.migration, [linux_perms], [wizard]
  // extra_keys: migrator_key
  20,
  // browser.migration, [migration_finished], [wizard]
  // extra_keys: bookmarks, extensions, formdata, history, migrator_key, other, passwords, payment_methods
  33, 43, 54, 63, 20, 71, 77, 87,
  // browser.migration, [migration_started], [wizard]
  // extra_keys: bookmarks, extensions, formdata, history, migrator_key, other, passwords, payment_methods
  33, 43, 54, 63, 20, 71, 77, 87,
  // browser.migration, [profile_selected], [wizard]
  // extra_keys: migrator_key
  20,
  // browser.migration, [resources_selected], [wizard]
  // extra_keys: bookmarks, configured, extensions, formdata, history, migrator_key, other, passwords, payment_methods
  33, 103, 43, 54, 63, 20, 71, 77, 87,
  // fxa, [connect, disconnect], [account]
  // extra_keys: fxa, sync
  114, 118,
  // fxa_app_menu, [click], [account_settings, cad, login, send_tab, sync_now, sync_settings, sync_tabs, sync_tabs_sidebar, toolbar_icon, unver_sync_settings, open_monitor, open_send, monitor_cta, relay_cta, vpn_cta, sync_cta]
  // extra_keys: action, device_count, fxa_avatar, fxa_status, fxa_sync_on
  8, 123, 136, 147, 158,
  // fxa_avatar_menu, [click], [account_settings, cad, login, send_tab, sync_now, sync_settings, sync_tabs, sync_tabs_sidebar, toolbar_icon, unver_sync_settings, open_monitor, open_send, monitor_cta, relay_cta, vpn_cta, sync_cta]
  // extra_keys: action, device_count, fxa_avatar, fxa_status, fxa_sync_on
  8, 123, 136, 147, 158,
  // homepage, [preference], [ignore]
  // extra_keys: webExtensionId
  170,
  // intl.ui.browserLanguage, [manage, search, add, reorder, apply], [dialog, main]
  // extra_keys: installId
  185,
  // messaging_experiments, [reach], [cfr, moments_page, infobar, spotlight, featureCallout, fxms_bmb_button, fxms_message, fxms_message_1, fxms_message_2, fxms_message_3, fxms_message_4, fxms_message_5, fxms_message_6, fxms_message_7, fxms_message_8, fxms_message_9, fxms_message_10, fxms_message_11, fxms_message_12, fxms_message_13, fxms_message_14, fxms_message_15, fxms_message_16, fxms_message_17, fxms_message_18, fxms_message_19, fxms_message_20, fxms_message_21, fxms_message_22, fxms_message_23, fxms_message_24, fxms_message_25]
  // extra_keys: branches, message_id
  195, 204,
  // messaging_experiments, [targeting], [attribute_error, attribute_timeout]
  // extra_keys: source
  215,
  // normandy, [enroll], [preference_study, addon_study, preference_rollout, addon_rollout, nimbus_experiment]
  // extra_keys: addonId, addonVersion, branch, experimentType
  222, 230, 243, 250,
  // normandy, [enrollFailed], [addon_study, preference_rollout, preference_study, addon_rollout, nimbus_experiment]
  // extra_keys: addonId, branch, conflictingSlug, detail, enrollmentId, prefBranch, preference, reason
  222, 243, 265, 281, 288, 301, 312, 323,
  // normandy, [expPrefChanged], [preference_study]
  // extra_keys: enrollmentId, preferenceName, reason
  288, 330, 323,
  // normandy, [expose], [nimbus_experiment]
  // extra_keys: branchSlug, featureId
  345, 356,
  // normandy, [graduate], [preference_rollout]
  // extra_keys: enrollmentId, reason
  288, 323,
  // normandy, [unenroll], [preference_study, addon_study, preference_rollback, addon_rollback, nimbus_experiment]
  // extra_keys: addonId, addonVersion, branch, changedPref, conflictingSlug, didResetValue, enrollmentId, prefName, prefType, reason
  222, 230, 243, 366, 265, 378, 288, 392, 401, 323,
  // normandy, [unenrollFailed], [preference_rollback, preference_study, addon_rollback, nimbus_experiment]
  // extra_keys: caller, changedPref, enrollmentId, originalReason, reason
  410, 366, 288, 417, 323,
  // normandy, [update], [addon_study, preference_rollout, addon_rollout, nimbus_experiment]
  // extra_keys: addonId, addonVersion, branch, enrollmentId, previousState
  222, 230, 243, 288, 432,
  // normandy, [updateFailed], [addon_study, addon_rollout]
  // extra_keys: branch, detail, enrollmentId, reason
  243, 281, 288, 323,
  // normandy, [validationFailed], [nimbus_experiment]
  // extra_keys: branch, l10n_ids, locale, reason
  243, 446, 455, 323,
  // readermode, [button], [click]
  // extra_keys: label
  462,
  // readermode, [view], [on, off]
  // extra_keys: reader_time, scroll_position, subcategory
  468, 480, 496,
  // screenshots, [copy], [overlay_copy, preview_copy]
  // extra_keys: element, fullpage, move, region, resize, visible
  508, 516, 525, 530, 537, 544,
  // screenshots, [download], [overlay_download, preview_download]
  // extra_keys: element, fullpage, move, region, resize, visible
  508, 516, 525, 530, 537, 544,
  // security.doh.neterror, [click], [continue_button, disable_warning]
  // extra_keys: mode, provider_key, skip_reason
  552, 557, 570,
  // security.doh.trrPerformance, [resolved], [record]
  // extra_keys: captivePortal, domain, networkUnstable, retryCount, status, time, trr
  582, 596, 603, 619, 630, 637, 642,
  // security.ui.protections, [click], [lw_sync_link, mtr_about_link, mtr_report_link, mtr_signup_button, vpn_app_link_android, vpn_app_link_ios]
  // extra_keys: category
  646,
  // service_request, [bypass], [proxy_info]
  // extra_keys: source, type
  215, 655,
  // session_restore, [backup_can_be_loaded], [session_file]
  // extra_keys: can_load, loadfail_reason, path_key
  660, 669, 685,
  // session_restore, [shutdown_success], [session_startup]
  // extra_keys: shutdown_ok, shutdown_reason
  694, 706,
  // synced_tabs, [click], [fxa_avatar_menu, fxa_app_menu, synced_tabs_sidebar]
  // extra_keys: filter, tab_pos
  722, 729,
  // telemetry.test, [content_only], [object1]
  // extra_keys: bar, foo
  737, 741,
  // telemetry.test, [mirror_with_extra], [object1]
  // extra_keys: extra1, extra2
  745, 752,
  // telemetry.test, [optout], [object1, object2]
  // extra_keys: key1
  759,
  // telemetry.test, [test1, test2], [object1, object2]
  // extra_keys: key1, key2
  759, 764,
  // telemetry.test.second, [test], [object1, object2, object3]
  // extra_keys: key1
  759,
  // ysod, [shown], [ysod]
  // extra_keys: destroyed, error_code, hidden, last_line, last_line_len, location
  769, 779, 790, 797, 807, 821,
};
static_assert(sizeof(gExtraKeysTable) <= UINT32_MAX, "index overflow");

#if defined(_MSC_VER) && !defined(__clang__)
const CommonEventInfo gCommonEventInfo[] = {
#else
constexpr CommonEventInfo gCommonEventInfo[] = {
#endif
  // category: aboutpreferences
  // methods: [show]
  // objects: [initial, click, hash]
  {830, 847, 0, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.launched_to_handle
  // methods: [system_notification]
  // objects: [toast]
  {853, 847, 1, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [browser_selected]
  // objects: [wizard]
  {880, 847, 3, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [linux_perms]
  // objects: [wizard]
  {880, 847, 4, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [migration_finished]
  // objects: [wizard]
  {880, 847, 5, 8, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [migration_started]
  // objects: [wizard]
  {880, 847, 13, 8, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [no_browsers_found]
  // objects: [wizard]
  {880, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [opened]
  // objects: [wizard]
  {880, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [profile_selected]
  // objects: [wizard]
  {880, 847, 21, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [resources_selected]
  // objects: [wizard]
  {880, 847, 22, 9, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [safari_password_file]
  // objects: [wizard]
  {880, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: browser.migration
  // methods: [safari_perms]
  // objects: [wizard]
  {880, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: downloads
  // methods: [added]
  // objects: [fileExtension]
  {898, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: fxa
  // methods: [connect, disconnect]
  // objects: [account]
  {114, 847, 31, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: fxa_app_menu
  // methods: [click]
  // objects: [account_settings, cad, login, send_tab, sync_now, sync_settings, sync_tabs, sync_tabs_sidebar, toolbar_icon, unver_sync_settings, open_monitor, open_send, monitor_cta, relay_cta, vpn_cta, sync_cta]
  {908, 847, 33, 5, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: fxa_avatar_menu
  // methods: [click]
  // objects: [account_settings, cad, login, send_tab, sync_now, sync_settings, sync_tabs, sync_tabs_sidebar, toolbar_icon, unver_sync_settings, open_monitor, open_send, monitor_cta, relay_cta, vpn_cta, sync_cta]
  {921, 847, 38, 5, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: homepage
  // methods: [preference]
  // objects: [ignore]
  {937, 847, 43, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: intl.ui.browserLanguage
  // methods: [manage, search, add, reorder, apply]
  // objects: [dialog, main]
  {946, 970, 44, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: jsonfile
  // methods: [load]
  // objects: [logins, autofillprofiles]
  {978, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: messaging_experiments
  // methods: [reach]
  // objects: [cfr, moments_page, infobar, spotlight, featureCallout, fxms_bmb_button, fxms_message, fxms_message_1, fxms_message_2, fxms_message_3, fxms_message_4, fxms_message_5, fxms_message_6, fxms_message_7, fxms_message_8, fxms_message_9, fxms_message_10, fxms_message_11, fxms_message_12, fxms_message_13, fxms_message_14, fxms_message_15, fxms_message_16, fxms_message_17, fxms_message_18, fxms_message_19, fxms_message_20, fxms_message_21, fxms_message_22, fxms_message_23, fxms_message_24, fxms_message_25]
  {987, 847, 45, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: messaging_experiments
  // methods: [targeting]
  // objects: [attribute_error, attribute_timeout]
  {987, 847, 47, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: normandy
  // methods: [enroll]
  // objects: [preference_study, addon_study, preference_rollout, addon_rollout, nimbus_experiment]
  {1009, 847, 48, 4, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [enrollFailed]
  // objects: [addon_study, preference_rollout, preference_study, addon_rollout, nimbus_experiment]
  {1009, 847, 52, 8, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [expPrefChanged]
  // objects: [preference_study]
  {1009, 847, 60, 3, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: normandy
  // methods: [expose]
  // objects: [nimbus_experiment]
  {1009, 847, 63, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main | mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: normandy
  // methods: [graduate]
  // objects: [preference_rollout]
  {1009, 847, 65, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [unenroll]
  // objects: [preference_study, addon_study, preference_rollback, addon_rollback, nimbus_experiment]
  {1009, 847, 67, 10, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [unenrollFailed]
  // objects: [preference_rollback, preference_study, addon_rollback, nimbus_experiment]
  {1009, 847, 77, 5, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [update]
  // objects: [addon_study, preference_rollout, addon_rollout, nimbus_experiment]
  {1009, 847, 82, 5, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [updateFailed]
  // objects: [addon_study, addon_rollout]
  {1009, 847, 87, 4, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: normandy
  // methods: [validationFailed]
  // objects: [nimbus_experiment]
  {1009, 847, 91, 4, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [default]
  // objects: [updated]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [delete]
  // objects: [cancel, confirm, displayed]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [error]
  // objects: [avatar]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [existing]
  // objects: [alert, avatar, closed, deleted, displayed, learn_more, name, shortcut, theme]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [new]
  // objects: [alert, avatar, closed, deleted, displayed, learn_more, name, theme]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: profiles
  // methods: [selector_window]
  // objects: [launch, show_at_startup]
  {1018, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: readermode
  // methods: [button]
  // objects: [click]
  {1027, 847, 95, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: readermode
  // methods: [view]
  // objects: [on, off]
  {1027, 847, 96, 3, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [canceled]
  // objects: [toolbar_button, shortcut, context_menu, quick_actions, preview_cancel, overlay_cancel, escape, navigation]
  {1038, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [copy]
  // objects: [overlay_copy, preview_copy]
  {1038, 847, 99, 6, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [download]
  // objects: [overlay_download, preview_download]
  {1038, 847, 105, 6, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [failed]
  // objects: [screenshot_too_large]
  {1038, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [selected]
  // objects: [element, region_selection, visible, full_page]
  {1038, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main | mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: screenshots
  // methods: [started]
  // objects: [toolbar_button, shortcut, context_menu, quick_actions, preview_retry, overlay_retry]
  {1038, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main | mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: security.doh.neterror
  // methods: [click]
  // objects: [continue_button, disable_warning]
  {1050, 847, 111, 3, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: security.doh.trrPerformance
  // methods: [resolved]
  // objects: [record]
  {1072, 847, 114, 7, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: security.doh.trrPerformance
  // methods: [trrselect]
  // objects: [dryrunresult]
  {1072, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: security.ui.protections
  // methods: [click]
  // objects: [lw_sync_link, mtr_about_link, mtr_report_link, mtr_signup_button, vpn_app_link_android, vpn_app_link_ios]
  {1100, 847, 121, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: service_request
  // methods: [bypass]
  // objects: [proxy_info]
  {1124, 847, 122, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: session_restore
  // methods: [backup_can_be_loaded]
  // objects: [session_file]
  {1140, 847, 124, 3, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: session_restore
  // methods: [shutdown_success]
  // objects: [session_startup]
  {1140, 847, 127, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: synced_tabs
  // methods: [click]
  // objects: [fxa_avatar_menu, fxa_app_menu, synced_tabs_sidebar]
  {1156, 847, 129, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: telemetry.test
  // methods: [content_only]
  // objects: [object1]
  {1168, 847, 131, 2, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [default_products]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [desktop_only]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [expired_version]
  // objects: [object1, object2]
  {1168, 1183, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [main_and_content]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main | mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [main_only]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [mirror_with_extra]
  // objects: [object1]
  {1168, 847, 133, 2, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::All, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [mobile_only]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Fennec },
  // category: telemetry.test
  // methods: [multiproduct]
  // objects: [object1]
  {1168, 847, 0, 0, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [not_expired_optout]
  // objects: [object1]
  {1168, 1189, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main | mozilla::Telemetry::Common::RecordedProcessType::Content, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [optout]
  // objects: [object1, object2]
  {1168, 847, 135, 1, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test
  // methods: [test1, test2]
  // objects: [object1, object2]
  {1168, 847, 136, 2, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: telemetry.test.second
  // methods: [test]
  // objects: [object1, object2, object3]
  {1197, 847, 138, 1, nsITelemetry::DATASET_PRERELEASE_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox | mozilla::Telemetry::Common::SupportedProduct::Fennec | mozilla::Telemetry::Common::SupportedProduct::Thunderbird },
  // category: upgrade_dialog
  // methods: [trigger]
  // objects: [reason]
  {1219, 847, 0, 0, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
  // category: ysod
  // methods: [shown]
  // objects: [ysod]
  {1234, 847, 139, 6, nsITelemetry::DATASET_ALL_CHANNELS, mozilla::Telemetry::Common::RecordedProcessType::Main, mozilla::Telemetry::Common::SupportedProduct::Firefox },
};
static_assert(sizeof(gCommonEventInfo) <= UINT32_MAX, "index overflow");

#if defined(_MSC_VER) && !defined(__clang__)
const EventInfo gEventInfo[] = {
#else
constexpr EventInfo gEventInfo[] = {
#endif
  // category: aboutpreferences, method: show, object: initial
  {gCommonEventInfo[0], 1239, 1244},
  // category: aboutpreferences, method: show, object: click
  {gCommonEventInfo[0], 1239, 1252},
  // category: aboutpreferences, method: show, object: hash
  {gCommonEventInfo[0], 1239, 1258},
  // category: browser.launched_to_handle, method: system_notification, object: toast
  {gCommonEventInfo[1], 1263, 1283},
  // category: browser.migration, method: browser_selected, object: wizard
  {gCommonEventInfo[2], 1289, 1306},
  // category: browser.migration, method: linux_perms, object: wizard
  {gCommonEventInfo[3], 1313, 1306},
  // category: browser.migration, method: migration_finished, object: wizard
  {gCommonEventInfo[4], 1325, 1306},
  // category: browser.migration, method: migration_started, object: wizard
  {gCommonEventInfo[5], 1344, 1306},
  // category: browser.migration, method: no_browsers_found, object: wizard
  {gCommonEventInfo[6], 1362, 1306},
  // category: browser.migration, method: opened, object: wizard
  {gCommonEventInfo[7], 1380, 1306},
  // category: browser.migration, method: profile_selected, object: wizard
  {gCommonEventInfo[8], 1387, 1306},
  // category: browser.migration, method: resources_selected, object: wizard
  {gCommonEventInfo[9], 1404, 1306},
  // category: browser.migration, method: safari_password_file, object: wizard
  {gCommonEventInfo[10], 1423, 1306},
  // category: browser.migration, method: safari_perms, object: wizard
  {gCommonEventInfo[11], 1444, 1306},
  // category: downloads, method: added, object: fileExtension
  {gCommonEventInfo[12], 1457, 1463},
  // category: fxa, method: connect, object: account
  {gCommonEventInfo[13], 1477, 1485},
  // category: fxa, method: disconnect, object: account
  {gCommonEventInfo[13], 1493, 1485},
  // category: fxa_app_menu, method: click, object: account_settings
  {gCommonEventInfo[14], 1252, 1504},
  // category: fxa_app_menu, method: click, object: cad
  {gCommonEventInfo[14], 1252, 1521},
  // category: fxa_app_menu, method: click, object: login
  {gCommonEventInfo[14], 1252, 1525},
  // category: fxa_app_menu, method: click, object: send_tab
  {gCommonEventInfo[14], 1252, 1531},
  // category: fxa_app_menu, method: click, object: sync_now
  {gCommonEventInfo[14], 1252, 1540},
  // category: fxa_app_menu, method: click, object: sync_settings
  {gCommonEventInfo[14], 1252, 1549},
  // category: fxa_app_menu, method: click, object: sync_tabs
  {gCommonEventInfo[14], 1252, 1563},
  // category: fxa_app_menu, method: click, object: sync_tabs_sidebar
  {gCommonEventInfo[14], 1252, 1573},
  // category: fxa_app_menu, method: click, object: toolbar_icon
  {gCommonEventInfo[14], 1252, 1591},
  // category: fxa_app_menu, method: click, object: unver_sync_settings
  {gCommonEventInfo[14], 1252, 1604},
  // category: fxa_app_menu, method: click, object: open_monitor
  {gCommonEventInfo[14], 1252, 1624},
  // category: fxa_app_menu, method: click, object: open_send
  {gCommonEventInfo[14], 1252, 1637},
  // category: fxa_app_menu, method: click, object: monitor_cta
  {gCommonEventInfo[14], 1252, 1647},
  // category: fxa_app_menu, method: click, object: relay_cta
  {gCommonEventInfo[14], 1252, 1659},
  // category: fxa_app_menu, method: click, object: vpn_cta
  {gCommonEventInfo[14], 1252, 1669},
  // category: fxa_app_menu, method: click, object: sync_cta
  {gCommonEventInfo[14], 1252, 1677},
  // category: fxa_avatar_menu, method: click, object: account_settings
  {gCommonEventInfo[15], 1252, 1504},
  // category: fxa_avatar_menu, method: click, object: cad
  {gCommonEventInfo[15], 1252, 1521},
  // category: fxa_avatar_menu, method: click, object: login
  {gCommonEventInfo[15], 1252, 1525},
  // category: fxa_avatar_menu, method: click, object: send_tab
  {gCommonEventInfo[15], 1252, 1531},
  // category: fxa_avatar_menu, method: click, object: sync_now
  {gCommonEventInfo[15], 1252, 1540},
  // category: fxa_avatar_menu, method: click, object: sync_settings
  {gCommonEventInfo[15], 1252, 1549},
  // category: fxa_avatar_menu, method: click, object: sync_tabs
  {gCommonEventInfo[15], 1252, 1563},
  // category: fxa_avatar_menu, method: click, object: sync_tabs_sidebar
  {gCommonEventInfo[15], 1252, 1573},
  // category: fxa_avatar_menu, method: click, object: toolbar_icon
  {gCommonEventInfo[15], 1252, 1591},
  // category: fxa_avatar_menu, method: click, object: unver_sync_settings
  {gCommonEventInfo[15], 1252, 1604},
  // category: fxa_avatar_menu, method: click, object: open_monitor
  {gCommonEventInfo[15], 1252, 1624},
  // category: fxa_avatar_menu, method: click, object: open_send
  {gCommonEventInfo[15], 1252, 1637},
  // category: fxa_avatar_menu, method: click, object: monitor_cta
  {gCommonEventInfo[15], 1252, 1647},
  // category: fxa_avatar_menu, method: click, object: relay_cta
  {gCommonEventInfo[15], 1252, 1659},
  // category: fxa_avatar_menu, method: click, object: vpn_cta
  {gCommonEventInfo[15], 1252, 1669},
  // category: fxa_avatar_menu, method: click, object: sync_cta
  {gCommonEventInfo[15], 1252, 1677},
  // category: homepage, method: preference, object: ignore
  {gCommonEventInfo[16], 312, 1686},
  // category: intl.ui.browserLanguage, method: manage, object: dialog
  {gCommonEventInfo[17], 1693, 1700},
  // category: intl.ui.browserLanguage, method: manage, object: main
  {gCommonEventInfo[17], 1693, 1707},
  // category: intl.ui.browserLanguage, method: search, object: dialog
  {gCommonEventInfo[17], 1712, 1700},
  // category: intl.ui.browserLanguage, method: search, object: main
  {gCommonEventInfo[17], 1712, 1707},
  // category: intl.ui.browserLanguage, method: add, object: dialog
  {gCommonEventInfo[17], 1719, 1700},
  // category: intl.ui.browserLanguage, method: add, object: main
  {gCommonEventInfo[17], 1719, 1707},
  // category: intl.ui.browserLanguage, method: reorder, object: dialog
  {gCommonEventInfo[17], 1723, 1700},
  // category: intl.ui.browserLanguage, method: reorder, object: main
  {gCommonEventInfo[17], 1723, 1707},
  // category: intl.ui.browserLanguage, method: apply, object: dialog
  {gCommonEventInfo[17], 1731, 1700},
  // category: intl.ui.browserLanguage, method: apply, object: main
  {gCommonEventInfo[17], 1731, 1707},
  // category: jsonfile, method: load, object: logins
  {gCommonEventInfo[18], 1737, 1742},
  // category: jsonfile, method: load, object: autofillprofiles
  {gCommonEventInfo[18], 1737, 1749},
  // category: messaging_experiments, method: reach, object: cfr
  {gCommonEventInfo[19], 1766, 1772},
  // category: messaging_experiments, method: reach, object: moments_page
  {gCommonEventInfo[19], 1766, 1776},
  // category: messaging_experiments, method: reach, object: infobar
  {gCommonEventInfo[19], 1766, 1789},
  // category: messaging_experiments, method: reach, object: spotlight
  {gCommonEventInfo[19], 1766, 1797},
  // category: messaging_experiments, method: reach, object: featureCallout
  {gCommonEventInfo[19], 1766, 1807},
  // category: messaging_experiments, method: reach, object: fxms_bmb_button
  {gCommonEventInfo[19], 1766, 1822},
  // category: messaging_experiments, method: reach, object: fxms_message
  {gCommonEventInfo[19], 1766, 1838},
  // category: messaging_experiments, method: reach, object: fxms_message_1
  {gCommonEventInfo[19], 1766, 1851},
  // category: messaging_experiments, method: reach, object: fxms_message_2
  {gCommonEventInfo[19], 1766, 1866},
  // category: messaging_experiments, method: reach, object: fxms_message_3
  {gCommonEventInfo[19], 1766, 1881},
  // category: messaging_experiments, method: reach, object: fxms_message_4
  {gCommonEventInfo[19], 1766, 1896},
  // category: messaging_experiments, method: reach, object: fxms_message_5
  {gCommonEventInfo[19], 1766, 1911},
  // category: messaging_experiments, method: reach, object: fxms_message_6
  {gCommonEventInfo[19], 1766, 1926},
  // category: messaging_experiments, method: reach, object: fxms_message_7
  {gCommonEventInfo[19], 1766, 1941},
  // category: messaging_experiments, method: reach, object: fxms_message_8
  {gCommonEventInfo[19], 1766, 1956},
  // category: messaging_experiments, method: reach, object: fxms_message_9
  {gCommonEventInfo[19], 1766, 1971},
  // category: messaging_experiments, method: reach, object: fxms_message_10
  {gCommonEventInfo[19], 1766, 1986},
  // category: messaging_experiments, method: reach, object: fxms_message_11
  {gCommonEventInfo[19], 1766, 2002},
  // category: messaging_experiments, method: reach, object: fxms_message_12
  {gCommonEventInfo[19], 1766, 2018},
  // category: messaging_experiments, method: reach, object: fxms_message_13
  {gCommonEventInfo[19], 1766, 2034},
  // category: messaging_experiments, method: reach, object: fxms_message_14
  {gCommonEventInfo[19], 1766, 2050},
  // category: messaging_experiments, method: reach, object: fxms_message_15
  {gCommonEventInfo[19], 1766, 2066},
  // category: messaging_experiments, method: reach, object: fxms_message_16
  {gCommonEventInfo[19], 1766, 2082},
  // category: messaging_experiments, method: reach, object: fxms_message_17
  {gCommonEventInfo[19], 1766, 2098},
  // category: messaging_experiments, method: reach, object: fxms_message_18
  {gCommonEventInfo[19], 1766, 2114},
  // category: messaging_experiments, method: reach, object: fxms_message_19
  {gCommonEventInfo[19], 1766, 2130},
  // category: messaging_experiments, method: reach, object: fxms_message_20
  {gCommonEventInfo[19], 1766, 2146},
  // category: messaging_experiments, method: reach, object: fxms_message_21
  {gCommonEventInfo[19], 1766, 2162},
  // category: messaging_experiments, method: reach, object: fxms_message_22
  {gCommonEventInfo[19], 1766, 2178},
  // category: messaging_experiments, method: reach, object: fxms_message_23
  {gCommonEventInfo[19], 1766, 2194},
  // category: messaging_experiments, method: reach, object: fxms_message_24
  {gCommonEventInfo[19], 1766, 2210},
  // category: messaging_experiments, method: reach, object: fxms_message_25
  {gCommonEventInfo[19], 1766, 2226},
  // category: messaging_experiments, method: targeting, object: attribute_error
  {gCommonEventInfo[20], 2242, 2252},
  // category: messaging_experiments, method: targeting, object: attribute_timeout
  {gCommonEventInfo[20], 2242, 2268},
  // category: normandy, method: enroll, object: preference_study
  {gCommonEventInfo[21], 2286, 2293},
  // category: normandy, method: enroll, object: addon_study
  {gCommonEventInfo[21], 2286, 2310},
  // category: normandy, method: enroll, object: preference_rollout
  {gCommonEventInfo[21], 2286, 2322},
  // category: normandy, method: enroll, object: addon_rollout
  {gCommonEventInfo[21], 2286, 2341},
  // category: normandy, method: enroll, object: nimbus_experiment
  {gCommonEventInfo[21], 2286, 2355},
  // category: normandy, method: enrollFailed, object: addon_study
  {gCommonEventInfo[22], 2373, 2310},
  // category: normandy, method: enrollFailed, object: preference_rollout
  {gCommonEventInfo[22], 2373, 2322},
  // category: normandy, method: enrollFailed, object: preference_study
  {gCommonEventInfo[22], 2373, 2293},
  // category: normandy, method: enrollFailed, object: addon_rollout
  {gCommonEventInfo[22], 2373, 2341},
  // category: normandy, method: enrollFailed, object: nimbus_experiment
  {gCommonEventInfo[22], 2373, 2355},
  // category: normandy, method: expPrefChanged, object: preference_study
  {gCommonEventInfo[23], 2386, 2293},
  // category: normandy, method: expose, object: nimbus_experiment
  {gCommonEventInfo[24], 2401, 2355},
  // category: normandy, method: graduate, object: preference_rollout
  {gCommonEventInfo[25], 2408, 2322},
  // category: normandy, method: unenroll, object: preference_study
  {gCommonEventInfo[26], 2417, 2293},
  // category: normandy, method: unenroll, object: addon_study
  {gCommonEventInfo[26], 2417, 2310},
  // category: normandy, method: unenroll, object: preference_rollback
  {gCommonEventInfo[26], 2417, 2426},
  // category: normandy, method: unenroll, object: addon_rollback
  {gCommonEventInfo[26], 2417, 2446},
  // category: normandy, method: unenroll, object: nimbus_experiment
  {gCommonEventInfo[26], 2417, 2355},
  // category: normandy, method: unenrollFailed, object: preference_rollback
  {gCommonEventInfo[27], 2461, 2426},
  // category: normandy, method: unenrollFailed, object: preference_study
  {gCommonEventInfo[27], 2461, 2293},
  // category: normandy, method: unenrollFailed, object: addon_rollback
  {gCommonEventInfo[27], 2461, 2446},
  // category: normandy, method: unenrollFailed, object: nimbus_experiment
  {gCommonEventInfo[27], 2461, 2355},
  // category: normandy, method: update, object: addon_study
  {gCommonEventInfo[28], 2476, 2310},
  // category: normandy, method: update, object: preference_rollout
  {gCommonEventInfo[28], 2476, 2322},
  // category: normandy, method: update, object: addon_rollout
  {gCommonEventInfo[28], 2476, 2341},
  // category: normandy, method: update, object: nimbus_experiment
  {gCommonEventInfo[28], 2476, 2355},
  // category: normandy, method: updateFailed, object: addon_study
  {gCommonEventInfo[29], 2483, 2310},
  // category: normandy, method: updateFailed, object: addon_rollout
  {gCommonEventInfo[29], 2483, 2341},
  // category: normandy, method: validationFailed, object: nimbus_experiment
  {gCommonEventInfo[30], 2496, 2355},
  // category: profiles, method: default, object: updated
  {gCommonEventInfo[31], 2513, 2521},
  // category: profiles, method: delete, object: cancel
  {gCommonEventInfo[32], 2529, 2536},
  // category: profiles, method: delete, object: confirm
  {gCommonEventInfo[32], 2529, 2543},
  // category: profiles, method: delete, object: displayed
  {gCommonEventInfo[32], 2529, 2551},
  // category: profiles, method: error, object: avatar
  {gCommonEventInfo[33], 2561, 2567},
  // category: profiles, method: existing, object: alert
  {gCommonEventInfo[34], 2574, 2583},
  // category: profiles, method: existing, object: avatar
  {gCommonEventInfo[34], 2574, 2567},
  // category: profiles, method: existing, object: closed
  {gCommonEventInfo[34], 2574, 2589},
  // category: profiles, method: existing, object: deleted
  {gCommonEventInfo[34], 2574, 2596},
  // category: profiles, method: existing, object: displayed
  {gCommonEventInfo[34], 2574, 2551},
  // category: profiles, method: existing, object: learn_more
  {gCommonEventInfo[34], 2574, 2604},
  // category: profiles, method: existing, object: name
  {gCommonEventInfo[34], 2574, 15},
  // category: profiles, method: existing, object: shortcut
  {gCommonEventInfo[34], 2574, 2615},
  // category: profiles, method: existing, object: theme
  {gCommonEventInfo[34], 2574, 2624},
  // category: profiles, method: new, object: alert
  {gCommonEventInfo[35], 2630, 2583},
  // category: profiles, method: new, object: avatar
  {gCommonEventInfo[35], 2630, 2567},
  // category: profiles, method: new, object: closed
  {gCommonEventInfo[35], 2630, 2589},
  // category: profiles, method: new, object: deleted
  {gCommonEventInfo[35], 2630, 2596},
  // category: profiles, method: new, object: displayed
  {gCommonEventInfo[35], 2630, 2551},
  // category: profiles, method: new, object: learn_more
  {gCommonEventInfo[35], 2630, 2604},
  // category: profiles, method: new, object: name
  {gCommonEventInfo[35], 2630, 15},
  // category: profiles, method: new, object: theme
  {gCommonEventInfo[35], 2630, 2624},
  // category: profiles, method: selector_window, object: launch
  {gCommonEventInfo[36], 2634, 2650},
  // category: profiles, method: selector_window, object: show_at_startup
  {gCommonEventInfo[36], 2634, 2657},
  // category: readermode, method: button, object: click
  {gCommonEventInfo[37], 2673, 1252},
  // category: readermode, method: view, object: on
  {gCommonEventInfo[38], 2680, 2685},
  // category: readermode, method: view, object: off
  {gCommonEventInfo[38], 2680, 2688},
  // category: screenshots, method: canceled, object: toolbar_button
  {gCommonEventInfo[39], 2692, 2701},
  // category: screenshots, method: canceled, object: shortcut
  {gCommonEventInfo[39], 2692, 2615},
  // category: screenshots, method: canceled, object: context_menu
  {gCommonEventInfo[39], 2692, 2716},
  // category: screenshots, method: canceled, object: quick_actions
  {gCommonEventInfo[39], 2692, 2729},
  // category: screenshots, method: canceled, object: preview_cancel
  {gCommonEventInfo[39], 2692, 2743},
  // category: screenshots, method: canceled, object: overlay_cancel
  {gCommonEventInfo[39], 2692, 2758},
  // category: screenshots, method: canceled, object: escape
  {gCommonEventInfo[39], 2692, 2773},
  // category: screenshots, method: canceled, object: navigation
  {gCommonEventInfo[39], 2692, 2780},
  // category: screenshots, method: copy, object: overlay_copy
  {gCommonEventInfo[40], 2791, 2796},
  // category: screenshots, method: copy, object: preview_copy
  {gCommonEventInfo[40], 2791, 2809},
  // category: screenshots, method: download, object: overlay_download
  {gCommonEventInfo[41], 2822, 2831},
  // category: screenshots, method: download, object: preview_download
  {gCommonEventInfo[41], 2822, 2848},
  // category: screenshots, method: failed, object: screenshot_too_large
  {gCommonEventInfo[42], 2865, 2872},
  // category: screenshots, method: selected, object: element
  {gCommonEventInfo[43], 2893, 508},
  // category: screenshots, method: selected, object: region_selection
  {gCommonEventInfo[43], 2893, 2902},
  // category: screenshots, method: selected, object: visible
  {gCommonEventInfo[43], 2893, 544},
  // category: screenshots, method: selected, object: full_page
  {gCommonEventInfo[43], 2893, 2919},
  // category: screenshots, method: started, object: toolbar_button
  {gCommonEventInfo[44], 2929, 2701},
  // category: screenshots, method: started, object: shortcut
  {gCommonEventInfo[44], 2929, 2615},
  // category: screenshots, method: started, object: context_menu
  {gCommonEventInfo[44], 2929, 2716},
  // category: screenshots, method: started, object: quick_actions
  {gCommonEventInfo[44], 2929, 2729},
  // category: screenshots, method: started, object: preview_retry
  {gCommonEventInfo[44], 2929, 2937},
  // category: screenshots, method: started, object: overlay_retry
  {gCommonEventInfo[44], 2929, 2951},
  // category: security.doh.neterror, method: click, object: continue_button
  {gCommonEventInfo[45], 1252, 2965},
  // category: security.doh.neterror, method: click, object: disable_warning
  {gCommonEventInfo[45], 1252, 2981},
  // category: security.doh.trrPerformance, method: resolved, object: record
  {gCommonEventInfo[46], 2997, 3006},
  // category: security.doh.trrPerformance, method: trrselect, object: dryrunresult
  {gCommonEventInfo[47], 3013, 3023},
  // category: security.ui.protections, method: click, object: lw_sync_link
  {gCommonEventInfo[48], 1252, 3036},
  // category: security.ui.protections, method: click, object: mtr_about_link
  {gCommonEventInfo[48], 1252, 3049},
  // category: security.ui.protections, method: click, object: mtr_report_link
  {gCommonEventInfo[48], 1252, 3064},
  // category: security.ui.protections, method: click, object: mtr_signup_button
  {gCommonEventInfo[48], 1252, 3080},
  // category: security.ui.protections, method: click, object: vpn_app_link_android
  {gCommonEventInfo[48], 1252, 3098},
  // category: security.ui.protections, method: click, object: vpn_app_link_ios
  {gCommonEventInfo[48], 1252, 3119},
  // category: service_request, method: bypass, object: proxy_info
  {gCommonEventInfo[49], 3136, 3143},
  // category: session_restore, method: backup_can_be_loaded, object: session_file
  {gCommonEventInfo[50], 3154, 3175},
  // category: session_restore, method: shutdown_success, object: session_startup
  {gCommonEventInfo[51], 3188, 3205},
  // category: synced_tabs, method: click, object: fxa_avatar_menu
  {gCommonEventInfo[52], 1252, 921},
  // category: synced_tabs, method: click, object: fxa_app_menu
  {gCommonEventInfo[52], 1252, 908},
  // category: synced_tabs, method: click, object: synced_tabs_sidebar
  {gCommonEventInfo[52], 1252, 3221},
  // category: telemetry.test, method: content_only, object: object1
  {gCommonEventInfo[53], 3241, 3254},
  // category: telemetry.test, method: default_products, object: object1
  {gCommonEventInfo[54], 3262, 3254},
  // category: telemetry.test, method: desktop_only, object: object1
  {gCommonEventInfo[55], 3279, 3254},
  // category: telemetry.test, method: expired_version, object: object1
  {gCommonEventInfo[56], 3292, 3254},
  // category: telemetry.test, method: expired_version, object: object2
  {gCommonEventInfo[56], 3292, 3308},
  // category: telemetry.test, method: main_and_content, object: object1
  {gCommonEventInfo[57], 3316, 3254},
  // category: telemetry.test, method: main_only, object: object1
  {gCommonEventInfo[58], 3333, 3254},
  // category: telemetry.test, method: mirror_with_extra, object: object1
  {gCommonEventInfo[59], 3343, 3254},
  // category: telemetry.test, method: mobile_only, object: object1
  {gCommonEventInfo[60], 3361, 3254},
  // category: telemetry.test, method: multiproduct, object: object1
  {gCommonEventInfo[61], 3373, 3254},
  // category: telemetry.test, method: not_expired_optout, object: object1
  {gCommonEventInfo[62], 3386, 3254},
  // category: telemetry.test, method: optout, object: object1
  {gCommonEventInfo[63], 3405, 3254},
  // category: telemetry.test, method: optout, object: object2
  {gCommonEventInfo[63], 3405, 3308},
  // category: telemetry.test, method: test1, object: object1
  {gCommonEventInfo[64], 3412, 3254},
  // category: telemetry.test, method: test1, object: object2
  {gCommonEventInfo[64], 3412, 3308},
  // category: telemetry.test, method: test2, object: object1
  {gCommonEventInfo[64], 3418, 3254},
  // category: telemetry.test, method: test2, object: object2
  {gCommonEventInfo[64], 3418, 3308},
  // category: telemetry.test.second, method: test, object: object1
  {gCommonEventInfo[65], 3424, 3254},
  // category: telemetry.test.second, method: test, object: object2
  {gCommonEventInfo[65], 3424, 3308},
  // category: telemetry.test.second, method: test, object: object3
  {gCommonEventInfo[65], 3424, 3429},
  // category: upgrade_dialog, method: trigger, object: reason
  {gCommonEventInfo[66], 3437, 323},
  // category: ysod, method: shown, object: ysod
  {gCommonEventInfo[67], 3445, 1234},
};
static_assert(sizeof(gEventInfo) <= UINT32_MAX, "index overflow");

#if defined(_MSC_VER) && !defined(__clang__)
const char gEventsStringTable[] = {
#else
constexpr char gEventsStringTable[] = {
#endif
  /*     0 - "session" */ 's', 'e', 's', 's', 'i', 'o', 'n', '\0',
  /*     8 - "action" */ 'a', 'c', 't', 'i', 'o', 'n', '\0',
  /*    15 - "name" */ 'n', 'a', 'm', 'e', '\0',
  /*    20 - "migrator_key" */ 'm', 'i', 'g', 'r', 'a', 't', 'o', 'r', '_', 'k', 'e', 'y', '\0',
  /*    33 - "bookmarks" */ 'b', 'o', 'o', 'k', 'm', 'a', 'r', 'k', 's', '\0',
  /*    43 - "extensions" */ 'e', 'x', 't', 'e', 'n', 's', 'i', 'o', 'n', 's', '\0',
  /*    54 - "formdata" */ 'f', 'o', 'r', 'm', 'd', 'a', 't', 'a', '\0',
  /*    63 - "history" */ 'h', 'i', 's', 't', 'o', 'r', 'y', '\0',
  /*    71 - "other" */ 'o', 't', 'h', 'e', 'r', '\0',
  /*    77 - "passwords" */ 'p', 'a', 's', 's', 'w', 'o', 'r', 'd', 's', '\0',
  /*    87 - "payment_methods" */ 'p', 'a', 'y', 'm', 'e', 'n', 't', '_', 'm', 'e', 't', 'h', 'o', 'd', 's', '\0',
  /*   103 - "configured" */ 'c', 'o', 'n', 'f', 'i', 'g', 'u', 'r', 'e', 'd', '\0',
  /*   114 - "fxa" */ 'f', 'x', 'a', '\0',
  /*   118 - "sync" */ 's', 'y', 'n', 'c', '\0',
  /*   123 - "device_count" */ 'd', 'e', 'v', 'i', 'c', 'e', '_', 'c', 'o', 'u', 'n', 't', '\0',
  /*   136 - "fxa_avatar" */ 'f', 'x', 'a', '_', 'a', 'v', 'a', 't', 'a', 'r', '\0',
  /*   147 - "fxa_status" */ 'f', 'x', 'a', '_', 's', 't', 'a', 't', 'u', 's', '\0',
  /*   158 - "fxa_sync_on" */ 'f', 'x', 'a', '_', 's', 'y', 'n', 'c', '_', 'o', 'n', '\0',
  /*   170 - "webExtensionId" */ 'w', 'e', 'b', 'E', 'x', 't', 'e', 'n', 's', 'i', 'o', 'n', 'I', 'd', '\0',
  /*   185 - "installId" */ 'i', 'n', 's', 't', 'a', 'l', 'l', 'I', 'd', '\0',
  /*   195 - "branches" */ 'b', 'r', 'a', 'n', 'c', 'h', 'e', 's', '\0',
  /*   204 - "message_id" */ 'm', 'e', 's', 's', 'a', 'g', 'e', '_', 'i', 'd', '\0',
  /*   215 - "source" */ 's', 'o', 'u', 'r', 'c', 'e', '\0',
  /*   222 - "addonId" */ 'a', 'd', 'd', 'o', 'n', 'I', 'd', '\0',
  /*   230 - "addonVersion" */ 'a', 'd', 'd', 'o', 'n', 'V', 'e', 'r', 's', 'i', 'o', 'n', '\0',
  /*   243 - "branch" */ 'b', 'r', 'a', 'n', 'c', 'h', '\0',
  /*   250 - "experimentType" */ 'e', 'x', 'p', 'e', 'r', 'i', 'm', 'e', 'n', 't', 'T', 'y', 'p', 'e', '\0',
  /*   265 - "conflictingSlug" */ 'c', 'o', 'n', 'f', 'l', 'i', 'c', 't', 'i', 'n', 'g', 'S', 'l', 'u', 'g', '\0',
  /*   281 - "detail" */ 'd', 'e', 't', 'a', 'i', 'l', '\0',
  /*   288 - "enrollmentId" */ 'e', 'n', 'r', 'o', 'l', 'l', 'm', 'e', 'n', 't', 'I', 'd', '\0',
  /*   301 - "prefBranch" */ 'p', 'r', 'e', 'f', 'B', 'r', 'a', 'n', 'c', 'h', '\0',
  /*   312 - "preference" */ 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', '\0',
  /*   323 - "reason" */ 'r', 'e', 'a', 's', 'o', 'n', '\0',
  /*   330 - "preferenceName" */ 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', 'N', 'a', 'm', 'e', '\0',
  /*   345 - "branchSlug" */ 'b', 'r', 'a', 'n', 'c', 'h', 'S', 'l', 'u', 'g', '\0',
  /*   356 - "featureId" */ 'f', 'e', 'a', 't', 'u', 'r', 'e', 'I', 'd', '\0',
  /*   366 - "changedPref" */ 'c', 'h', 'a', 'n', 'g', 'e', 'd', 'P', 'r', 'e', 'f', '\0',
  /*   378 - "didResetValue" */ 'd', 'i', 'd', 'R', 'e', 's', 'e', 't', 'V', 'a', 'l', 'u', 'e', '\0',
  /*   392 - "prefName" */ 'p', 'r', 'e', 'f', 'N', 'a', 'm', 'e', '\0',
  /*   401 - "prefType" */ 'p', 'r', 'e', 'f', 'T', 'y', 'p', 'e', '\0',
  /*   410 - "caller" */ 'c', 'a', 'l', 'l', 'e', 'r', '\0',
  /*   417 - "originalReason" */ 'o', 'r', 'i', 'g', 'i', 'n', 'a', 'l', 'R', 'e', 'a', 's', 'o', 'n', '\0',
  /*   432 - "previousState" */ 'p', 'r', 'e', 'v', 'i', 'o', 'u', 's', 'S', 't', 'a', 't', 'e', '\0',
  /*   446 - "l10n_ids" */ 'l', '1', '0', 'n', '_', 'i', 'd', 's', '\0',
  /*   455 - "locale" */ 'l', 'o', 'c', 'a', 'l', 'e', '\0',
  /*   462 - "label" */ 'l', 'a', 'b', 'e', 'l', '\0',
  /*   468 - "reader_time" */ 'r', 'e', 'a', 'd', 'e', 'r', '_', 't', 'i', 'm', 'e', '\0',
  /*   480 - "scroll_position" */ 's', 'c', 'r', 'o', 'l', 'l', '_', 'p', 'o', 's', 'i', 't', 'i', 'o', 'n', '\0',
  /*   496 - "subcategory" */ 's', 'u', 'b', 'c', 'a', 't', 'e', 'g', 'o', 'r', 'y', '\0',
  /*   508 - "element" */ 'e', 'l', 'e', 'm', 'e', 'n', 't', '\0',
  /*   516 - "fullpage" */ 'f', 'u', 'l', 'l', 'p', 'a', 'g', 'e', '\0',
  /*   525 - "move" */ 'm', 'o', 'v', 'e', '\0',
  /*   530 - "region" */ 'r', 'e', 'g', 'i', 'o', 'n', '\0',
  /*   537 - "resize" */ 'r', 'e', 's', 'i', 'z', 'e', '\0',
  /*   544 - "visible" */ 'v', 'i', 's', 'i', 'b', 'l', 'e', '\0',
  /*   552 - "mode" */ 'm', 'o', 'd', 'e', '\0',
  /*   557 - "provider_key" */ 'p', 'r', 'o', 'v', 'i', 'd', 'e', 'r', '_', 'k', 'e', 'y', '\0',
  /*   570 - "skip_reason" */ 's', 'k', 'i', 'p', '_', 'r', 'e', 'a', 's', 'o', 'n', '\0',
  /*   582 - "captivePortal" */ 'c', 'a', 'p', 't', 'i', 'v', 'e', 'P', 'o', 'r', 't', 'a', 'l', '\0',
  /*   596 - "domain" */ 'd', 'o', 'm', 'a', 'i', 'n', '\0',
  /*   603 - "networkUnstable" */ 'n', 'e', 't', 'w', 'o', 'r', 'k', 'U', 'n', 's', 't', 'a', 'b', 'l', 'e', '\0',
  /*   619 - "retryCount" */ 'r', 'e', 't', 'r', 'y', 'C', 'o', 'u', 'n', 't', '\0',
  /*   630 - "status" */ 's', 't', 'a', 't', 'u', 's', '\0',
  /*   637 - "time" */ 't', 'i', 'm', 'e', '\0',
  /*   642 - "trr" */ 't', 'r', 'r', '\0',
  /*   646 - "category" */ 'c', 'a', 't', 'e', 'g', 'o', 'r', 'y', '\0',
  /*   655 - "type" */ 't', 'y', 'p', 'e', '\0',
  /*   660 - "can_load" */ 'c', 'a', 'n', '_', 'l', 'o', 'a', 'd', '\0',
  /*   669 - "loadfail_reason" */ 'l', 'o', 'a', 'd', 'f', 'a', 'i', 'l', '_', 'r', 'e', 'a', 's', 'o', 'n', '\0',
  /*   685 - "path_key" */ 'p', 'a', 't', 'h', '_', 'k', 'e', 'y', '\0',
  /*   694 - "shutdown_ok" */ 's', 'h', 'u', 't', 'd', 'o', 'w', 'n', '_', 'o', 'k', '\0',
  /*   706 - "shutdown_reason" */ 's', 'h', 'u', 't', 'd', 'o', 'w', 'n', '_', 'r', 'e', 'a', 's', 'o', 'n', '\0',
  /*   722 - "filter" */ 'f', 'i', 'l', 't', 'e', 'r', '\0',
  /*   729 - "tab_pos" */ 't', 'a', 'b', '_', 'p', 'o', 's', '\0',
  /*   737 - "bar" */ 'b', 'a', 'r', '\0',
  /*   741 - "foo" */ 'f', 'o', 'o', '\0',
  /*   745 - "extra1" */ 'e', 'x', 't', 'r', 'a', '1', '\0',
  /*   752 - "extra2" */ 'e', 'x', 't', 'r', 'a', '2', '\0',
  /*   759 - "key1" */ 'k', 'e', 'y', '1', '\0',
  /*   764 - "key2" */ 'k', 'e', 'y', '2', '\0',
  /*   769 - "destroyed" */ 'd', 'e', 's', 't', 'r', 'o', 'y', 'e', 'd', '\0',
  /*   779 - "error_code" */ 'e', 'r', 'r', 'o', 'r', '_', 'c', 'o', 'd', 'e', '\0',
  /*   790 - "hidden" */ 'h', 'i', 'd', 'd', 'e', 'n', '\0',
  /*   797 - "last_line" */ 'l', 'a', 's', 't', '_', 'l', 'i', 'n', 'e', '\0',
  /*   807 - "last_line_len" */ 'l', 'a', 's', 't', '_', 'l', 'i', 'n', 'e', '_', 'l', 'e', 'n', '\0',
  /*   821 - "location" */ 'l', 'o', 'c', 'a', 't', 'i', 'o', 'n', '\0',
  /*   830 - "aboutpreferences" */ 'a', 'b', 'o', 'u', 't', 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', 's', '\0',
  /*   847 - "never" */ 'n', 'e', 'v', 'e', 'r', '\0',
  /*   853 - "browser.launched_to_handle" */ 'b', 'r', 'o', 'w', 's', 'e', 'r', '.', 'l', 'a', 'u', 'n', 'c', 'h', 'e', 'd', '_', 't', 'o', '_', 'h', 'a', 'n', 'd', 'l', 'e', '\0',
  /*   880 - "browser.migration" */ 'b', 'r', 'o', 'w', 's', 'e', 'r', '.', 'm', 'i', 'g', 'r', 'a', 't', 'i', 'o', 'n', '\0',
  /*   898 - "downloads" */ 'd', 'o', 'w', 'n', 'l', 'o', 'a', 'd', 's', '\0',
  /*   908 - "fxa_app_menu" */ 'f', 'x', 'a', '_', 'a', 'p', 'p', '_', 'm', 'e', 'n', 'u', '\0',
  /*   921 - "fxa_avatar_menu" */ 'f', 'x', 'a', '_', 'a', 'v', 'a', 't', 'a', 'r', '_', 'm', 'e', 'n', 'u', '\0',
  /*   937 - "homepage" */ 'h', 'o', 'm', 'e', 'p', 'a', 'g', 'e', '\0',
  /*   946 - "intl.ui.browserLanguage" */ 'i', 'n', 't', 'l', '.', 'u', 'i', '.', 'b', 'r', 'o', 'w', 's', 'e', 'r', 'L', 'a', 'n', 'g', 'u', 'a', 'g', 'e', '\0',
  /*   970 - "185.0a1" */ '1', '8', '5', '.', '0', 'a', '1', '\0',
  /*   978 - "jsonfile" */ 'j', 's', 'o', 'n', 'f', 'i', 'l', 'e', '\0',
  /*   987 - "messaging_experiments" */ 'm', 'e', 's', 's', 'a', 'g', 'i', 'n', 'g', '_', 'e', 'x', 'p', 'e', 'r', 'i', 'm', 'e', 'n', 't', 's', '\0',
  /*  1009 - "normandy" */ 'n', 'o', 'r', 'm', 'a', 'n', 'd', 'y', '\0',
  /*  1018 - "profiles" */ 'p', 'r', 'o', 'f', 'i', 'l', 'e', 's', '\0',
  /*  1027 - "readermode" */ 'r', 'e', 'a', 'd', 'e', 'r', 'm', 'o', 'd', 'e', '\0',
  /*  1038 - "screenshots" */ 's', 'c', 'r', 'e', 'e', 'n', 's', 'h', 'o', 't', 's', '\0',
  /*  1050 - "security.doh.neterror" */ 's', 'e', 'c', 'u', 'r', 'i', 't', 'y', '.', 'd', 'o', 'h', '.', 'n', 'e', 't', 'e', 'r', 'r', 'o', 'r', '\0',
  /*  1072 - "security.doh.trrPerformance" */ 's', 'e', 'c', 'u', 'r', 'i', 't', 'y', '.', 'd', 'o', 'h', '.', 't', 'r', 'r', 'P', 'e', 'r', 'f', 'o', 'r', 'm', 'a', 'n', 'c', 'e', '\0',
  /*  1100 - "security.ui.protections" */ 's', 'e', 'c', 'u', 'r', 'i', 't', 'y', '.', 'u', 'i', '.', 'p', 'r', 'o', 't', 'e', 'c', 't', 'i', 'o', 'n', 's', '\0',
  /*  1124 - "service_request" */ 's', 'e', 'r', 'v', 'i', 'c', 'e', '_', 'r', 'e', 'q', 'u', 'e', 's', 't', '\0',
  /*  1140 - "session_restore" */ 's', 'e', 's', 's', 'i', 'o', 'n', '_', 'r', 'e', 's', 't', 'o', 'r', 'e', '\0',
  /*  1156 - "synced_tabs" */ 's', 'y', 'n', 'c', 'e', 'd', '_', 't', 'a', 'b', 's', '\0',
  /*  1168 - "telemetry.test" */ 't', 'e', 'l', 'e', 'm', 'e', 't', 'r', 'y', '.', 't', 'e', 's', 't', '\0',
  /*  1183 - "3.0a1" */ '3', '.', '0', 'a', '1', '\0',
  /*  1189 - "999.0a1" */ '9', '9', '9', '.', '0', 'a', '1', '\0',
  /*  1197 - "telemetry.test.second" */ 't', 'e', 'l', 'e', 'm', 'e', 't', 'r', 'y', '.', 't', 'e', 's', 't', '.', 's', 'e', 'c', 'o', 'n', 'd', '\0',
  /*  1219 - "upgrade_dialog" */ 'u', 'p', 'g', 'r', 'a', 'd', 'e', '_', 'd', 'i', 'a', 'l', 'o', 'g', '\0',
  /*  1234 - "ysod" */ 'y', 's', 'o', 'd', '\0',
  /*  1239 - "show" */ 's', 'h', 'o', 'w', '\0',
  /*  1244 - "initial" */ 'i', 'n', 'i', 't', 'i', 'a', 'l', '\0',
  /*  1252 - "click" */ 'c', 'l', 'i', 'c', 'k', '\0',
  /*  1258 - "hash" */ 'h', 'a', 's', 'h', '\0',
  /*  1263 - "system_notification" */ 's', 'y', 's', 't', 'e', 'm', '_', 'n', 'o', 't', 'i', 'f', 'i', 'c', 'a', 't', 'i', 'o', 'n', '\0',
  /*  1283 - "toast" */ 't', 'o', 'a', 's', 't', '\0',
  /*  1289 - "browser_selected" */ 'b', 'r', 'o', 'w', 's', 'e', 'r', '_', 's', 'e', 'l', 'e', 'c', 't', 'e', 'd', '\0',
  /*  1306 - "wizard" */ 'w', 'i', 'z', 'a', 'r', 'd', '\0',
  /*  1313 - "linux_perms" */ 'l', 'i', 'n', 'u', 'x', '_', 'p', 'e', 'r', 'm', 's', '\0',
  /*  1325 - "migration_finished" */ 'm', 'i', 'g', 'r', 'a', 't', 'i', 'o', 'n', '_', 'f', 'i', 'n', 'i', 's', 'h', 'e', 'd', '\0',
  /*  1344 - "migration_started" */ 'm', 'i', 'g', 'r', 'a', 't', 'i', 'o', 'n', '_', 's', 't', 'a', 'r', 't', 'e', 'd', '\0',
  /*  1362 - "no_browsers_found" */ 'n', 'o', '_', 'b', 'r', 'o', 'w', 's', 'e', 'r', 's', '_', 'f', 'o', 'u', 'n', 'd', '\0',
  /*  1380 - "opened" */ 'o', 'p', 'e', 'n', 'e', 'd', '\0',
  /*  1387 - "profile_selected" */ 'p', 'r', 'o', 'f', 'i', 'l', 'e', '_', 's', 'e', 'l', 'e', 'c', 't', 'e', 'd', '\0',
  /*  1404 - "resources_selected" */ 'r', 'e', 's', 'o', 'u', 'r', 'c', 'e', 's', '_', 's', 'e', 'l', 'e', 'c', 't', 'e', 'd', '\0',
  /*  1423 - "safari_password_file" */ 's', 'a', 'f', 'a', 'r', 'i', '_', 'p', 'a', 's', 's', 'w', 'o', 'r', 'd', '_', 'f', 'i', 'l', 'e', '\0',
  /*  1444 - "safari_perms" */ 's', 'a', 'f', 'a', 'r', 'i', '_', 'p', 'e', 'r', 'm', 's', '\0',
  /*  1457 - "added" */ 'a', 'd', 'd', 'e', 'd', '\0',
  /*  1463 - "fileExtension" */ 'f', 'i', 'l', 'e', 'E', 'x', 't', 'e', 'n', 's', 'i', 'o', 'n', '\0',
  /*  1477 - "connect" */ 'c', 'o', 'n', 'n', 'e', 'c', 't', '\0',
  /*  1485 - "account" */ 'a', 'c', 'c', 'o', 'u', 'n', 't', '\0',
  /*  1493 - "disconnect" */ 'd', 'i', 's', 'c', 'o', 'n', 'n', 'e', 'c', 't', '\0',
  /*  1504 - "account_settings" */ 'a', 'c', 'c', 'o', 'u', 'n', 't', '_', 's', 'e', 't', 't', 'i', 'n', 'g', 's', '\0',
  /*  1521 - "cad" */ 'c', 'a', 'd', '\0',
  /*  1525 - "login" */ 'l', 'o', 'g', 'i', 'n', '\0',
  /*  1531 - "send_tab" */ 's', 'e', 'n', 'd', '_', 't', 'a', 'b', '\0',
  /*  1540 - "sync_now" */ 's', 'y', 'n', 'c', '_', 'n', 'o', 'w', '\0',
  /*  1549 - "sync_settings" */ 's', 'y', 'n', 'c', '_', 's', 'e', 't', 't', 'i', 'n', 'g', 's', '\0',
  /*  1563 - "sync_tabs" */ 's', 'y', 'n', 'c', '_', 't', 'a', 'b', 's', '\0',
  /*  1573 - "sync_tabs_sidebar" */ 's', 'y', 'n', 'c', '_', 't', 'a', 'b', 's', '_', 's', 'i', 'd', 'e', 'b', 'a', 'r', '\0',
  /*  1591 - "toolbar_icon" */ 't', 'o', 'o', 'l', 'b', 'a', 'r', '_', 'i', 'c', 'o', 'n', '\0',
  /*  1604 - "unver_sync_settings" */ 'u', 'n', 'v', 'e', 'r', '_', 's', 'y', 'n', 'c', '_', 's', 'e', 't', 't', 'i', 'n', 'g', 's', '\0',
  /*  1624 - "open_monitor" */ 'o', 'p', 'e', 'n', '_', 'm', 'o', 'n', 'i', 't', 'o', 'r', '\0',
  /*  1637 - "open_send" */ 'o', 'p', 'e', 'n', '_', 's', 'e', 'n', 'd', '\0',
  /*  1647 - "monitor_cta" */ 'm', 'o', 'n', 'i', 't', 'o', 'r', '_', 'c', 't', 'a', '\0',
  /*  1659 - "relay_cta" */ 'r', 'e', 'l', 'a', 'y', '_', 'c', 't', 'a', '\0',
  /*  1669 - "vpn_cta" */ 'v', 'p', 'n', '_', 'c', 't', 'a', '\0',
  /*  1677 - "sync_cta" */ 's', 'y', 'n', 'c', '_', 'c', 't', 'a', '\0',
  /*  1686 - "ignore" */ 'i', 'g', 'n', 'o', 'r', 'e', '\0',
  /*  1693 - "manage" */ 'm', 'a', 'n', 'a', 'g', 'e', '\0',
  /*  1700 - "dialog" */ 'd', 'i', 'a', 'l', 'o', 'g', '\0',
  /*  1707 - "main" */ 'm', 'a', 'i', 'n', '\0',
  /*  1712 - "search" */ 's', 'e', 'a', 'r', 'c', 'h', '\0',
  /*  1719 - "add" */ 'a', 'd', 'd', '\0',
  /*  1723 - "reorder" */ 'r', 'e', 'o', 'r', 'd', 'e', 'r', '\0',
  /*  1731 - "apply" */ 'a', 'p', 'p', 'l', 'y', '\0',
  /*  1737 - "load" */ 'l', 'o', 'a', 'd', '\0',
  /*  1742 - "logins" */ 'l', 'o', 'g', 'i', 'n', 's', '\0',
  /*  1749 - "autofillprofiles" */ 'a', 'u', 't', 'o', 'f', 'i', 'l', 'l', 'p', 'r', 'o', 'f', 'i', 'l', 'e', 's', '\0',
  /*  1766 - "reach" */ 'r', 'e', 'a', 'c', 'h', '\0',
  /*  1772 - "cfr" */ 'c', 'f', 'r', '\0',
  /*  1776 - "moments_page" */ 'm', 'o', 'm', 'e', 'n', 't', 's', '_', 'p', 'a', 'g', 'e', '\0',
  /*  1789 - "infobar" */ 'i', 'n', 'f', 'o', 'b', 'a', 'r', '\0',
  /*  1797 - "spotlight" */ 's', 'p', 'o', 't', 'l', 'i', 'g', 'h', 't', '\0',
  /*  1807 - "featureCallout" */ 'f', 'e', 'a', 't', 'u', 'r', 'e', 'C', 'a', 'l', 'l', 'o', 'u', 't', '\0',
  /*  1822 - "fxms_bmb_button" */ 'f', 'x', 'm', 's', '_', 'b', 'm', 'b', '_', 'b', 'u', 't', 't', 'o', 'n', '\0',
  /*  1838 - "fxms_message" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '\0',
  /*  1851 - "fxms_message_1" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '\0',
  /*  1866 - "fxms_message_2" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '\0',
  /*  1881 - "fxms_message_3" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '3', '\0',
  /*  1896 - "fxms_message_4" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '4', '\0',
  /*  1911 - "fxms_message_5" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '5', '\0',
  /*  1926 - "fxms_message_6" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '6', '\0',
  /*  1941 - "fxms_message_7" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '7', '\0',
  /*  1956 - "fxms_message_8" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '8', '\0',
  /*  1971 - "fxms_message_9" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '9', '\0',
  /*  1986 - "fxms_message_10" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '0', '\0',
  /*  2002 - "fxms_message_11" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '1', '\0',
  /*  2018 - "fxms_message_12" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '2', '\0',
  /*  2034 - "fxms_message_13" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '3', '\0',
  /*  2050 - "fxms_message_14" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '4', '\0',
  /*  2066 - "fxms_message_15" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '5', '\0',
  /*  2082 - "fxms_message_16" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '6', '\0',
  /*  2098 - "fxms_message_17" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '7', '\0',
  /*  2114 - "fxms_message_18" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '8', '\0',
  /*  2130 - "fxms_message_19" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '1', '9', '\0',
  /*  2146 - "fxms_message_20" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '0', '\0',
  /*  2162 - "fxms_message_21" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '1', '\0',
  /*  2178 - "fxms_message_22" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '2', '\0',
  /*  2194 - "fxms_message_23" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '3', '\0',
  /*  2210 - "fxms_message_24" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '4', '\0',
  /*  2226 - "fxms_message_25" */ 'f', 'x', 'm', 's', '_', 'm', 'e', 's', 's', 'a', 'g', 'e', '_', '2', '5', '\0',
  /*  2242 - "targeting" */ 't', 'a', 'r', 'g', 'e', 't', 'i', 'n', 'g', '\0',
  /*  2252 - "attribute_error" */ 'a', 't', 't', 'r', 'i', 'b', 'u', 't', 'e', '_', 'e', 'r', 'r', 'o', 'r', '\0',
  /*  2268 - "attribute_timeout" */ 'a', 't', 't', 'r', 'i', 'b', 'u', 't', 'e', '_', 't', 'i', 'm', 'e', 'o', 'u', 't', '\0',
  /*  2286 - "enroll" */ 'e', 'n', 'r', 'o', 'l', 'l', '\0',
  /*  2293 - "preference_study" */ 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', '_', 's', 't', 'u', 'd', 'y', '\0',
  /*  2310 - "addon_study" */ 'a', 'd', 'd', 'o', 'n', '_', 's', 't', 'u', 'd', 'y', '\0',
  /*  2322 - "preference_rollout" */ 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', '_', 'r', 'o', 'l', 'l', 'o', 'u', 't', '\0',
  /*  2341 - "addon_rollout" */ 'a', 'd', 'd', 'o', 'n', '_', 'r', 'o', 'l', 'l', 'o', 'u', 't', '\0',
  /*  2355 - "nimbus_experiment" */ 'n', 'i', 'm', 'b', 'u', 's', '_', 'e', 'x', 'p', 'e', 'r', 'i', 'm', 'e', 'n', 't', '\0',
  /*  2373 - "enrollFailed" */ 'e', 'n', 'r', 'o', 'l', 'l', 'F', 'a', 'i', 'l', 'e', 'd', '\0',
  /*  2386 - "expPrefChanged" */ 'e', 'x', 'p', 'P', 'r', 'e', 'f', 'C', 'h', 'a', 'n', 'g', 'e', 'd', '\0',
  /*  2401 - "expose" */ 'e', 'x', 'p', 'o', 's', 'e', '\0',
  /*  2408 - "graduate" */ 'g', 'r', 'a', 'd', 'u', 'a', 't', 'e', '\0',
  /*  2417 - "unenroll" */ 'u', 'n', 'e', 'n', 'r', 'o', 'l', 'l', '\0',
  /*  2426 - "preference_rollback" */ 'p', 'r', 'e', 'f', 'e', 'r', 'e', 'n', 'c', 'e', '_', 'r', 'o', 'l', 'l', 'b', 'a', 'c', 'k', '\0',
  /*  2446 - "addon_rollback" */ 'a', 'd', 'd', 'o', 'n', '_', 'r', 'o', 'l', 'l', 'b', 'a', 'c', 'k', '\0',
  /*  2461 - "unenrollFailed" */ 'u', 'n', 'e', 'n', 'r', 'o', 'l', 'l', 'F', 'a', 'i', 'l', 'e', 'd', '\0',
  /*  2476 - "update" */ 'u', 'p', 'd', 'a', 't', 'e', '\0',
  /*  2483 - "updateFailed" */ 'u', 'p', 'd', 'a', 't', 'e', 'F', 'a', 'i', 'l', 'e', 'd', '\0',
  /*  2496 - "validationFailed" */ 'v', 'a', 'l', 'i', 'd', 'a', 't', 'i', 'o', 'n', 'F', 'a', 'i', 'l', 'e', 'd', '\0',
  /*  2513 - "default" */ 'd', 'e', 'f', 'a', 'u', 'l', 't', '\0',
  /*  2521 - "updated" */ 'u', 'p', 'd', 'a', 't', 'e', 'd', '\0',
  /*  2529 - "delete" */ 'd', 'e', 'l', 'e', 't', 'e', '\0',
  /*  2536 - "cancel" */ 'c', 'a', 'n', 'c', 'e', 'l', '\0',
  /*  2543 - "confirm" */ 'c', 'o', 'n', 'f', 'i', 'r', 'm', '\0',
  /*  2551 - "displayed" */ 'd', 'i', 's', 'p', 'l', 'a', 'y', 'e', 'd', '\0',
  /*  2561 - "error" */ 'e', 'r', 'r', 'o', 'r', '\0',
  /*  2567 - "avatar" */ 'a', 'v', 'a', 't', 'a', 'r', '\0',
  /*  2574 - "existing" */ 'e', 'x', 'i', 's', 't', 'i', 'n', 'g', '\0',
  /*  2583 - "alert" */ 'a', 'l', 'e', 'r', 't', '\0',
  /*  2589 - "closed" */ 'c', 'l', 'o', 's', 'e', 'd', '\0',
  /*  2596 - "deleted" */ 'd', 'e', 'l', 'e', 't', 'e', 'd', '\0',
  /*  2604 - "learn_more" */ 'l', 'e', 'a', 'r', 'n', '_', 'm', 'o', 'r', 'e', '\0',
  /*  2615 - "shortcut" */ 's', 'h', 'o', 'r', 't', 'c', 'u', 't', '\0',
  /*  2624 - "theme" */ 't', 'h', 'e', 'm', 'e', '\0',
  /*  2630 - "new" */ 'n', 'e', 'w', '\0',
  /*  2634 - "selector_window" */ 's', 'e', 'l', 'e', 'c', 't', 'o', 'r', '_', 'w', 'i', 'n', 'd', 'o', 'w', '\0',
  /*  2650 - "launch" */ 'l', 'a', 'u', 'n', 'c', 'h', '\0',
  /*  2657 - "show_at_startup" */ 's', 'h', 'o', 'w', '_', 'a', 't', '_', 's', 't', 'a', 'r', 't', 'u', 'p', '\0',
  /*  2673 - "button" */ 'b', 'u', 't', 't', 'o', 'n', '\0',
  /*  2680 - "view" */ 'v', 'i', 'e', 'w', '\0',
  /*  2685 - "on" */ 'o', 'n', '\0',
  /*  2688 - "off" */ 'o', 'f', 'f', '\0',
  /*  2692 - "canceled" */ 'c', 'a', 'n', 'c', 'e', 'l', 'e', 'd', '\0',
  /*  2701 - "toolbar_button" */ 't', 'o', 'o', 'l', 'b', 'a', 'r', '_', 'b', 'u', 't', 't', 'o', 'n', '\0',
  /*  2716 - "context_menu" */ 'c', 'o', 'n', 't', 'e', 'x', 't', '_', 'm', 'e', 'n', 'u', '\0',
  /*  2729 - "quick_actions" */ 'q', 'u', 'i', 'c', 'k', '_', 'a', 'c', 't', 'i', 'o', 'n', 's', '\0',
  /*  2743 - "preview_cancel" */ 'p', 'r', 'e', 'v', 'i', 'e', 'w', '_', 'c', 'a', 'n', 'c', 'e', 'l', '\0',
  /*  2758 - "overlay_cancel" */ 'o', 'v', 'e', 'r', 'l', 'a', 'y', '_', 'c', 'a', 'n', 'c', 'e', 'l', '\0',
  /*  2773 - "escape" */ 'e', 's', 'c', 'a', 'p', 'e', '\0',
  /*  2780 - "navigation" */ 'n', 'a', 'v', 'i', 'g', 'a', 't', 'i', 'o', 'n', '\0',
  /*  2791 - "copy" */ 'c', 'o', 'p', 'y', '\0',
  /*  2796 - "overlay_copy" */ 'o', 'v', 'e', 'r', 'l', 'a', 'y', '_', 'c', 'o', 'p', 'y', '\0',
  /*  2809 - "preview_copy" */ 'p', 'r', 'e', 'v', 'i', 'e', 'w', '_', 'c', 'o', 'p', 'y', '\0',
  /*  2822 - "download" */ 'd', 'o', 'w', 'n', 'l', 'o', 'a', 'd', '\0',
  /*  2831 - "overlay_download" */ 'o', 'v', 'e', 'r', 'l', 'a', 'y', '_', 'd', 'o', 'w', 'n', 'l', 'o', 'a', 'd', '\0',
  /*  2848 - "preview_download" */ 'p', 'r', 'e', 'v', 'i', 'e', 'w', '_', 'd', 'o', 'w', 'n', 'l', 'o', 'a', 'd', '\0',
  /*  2865 - "failed" */ 'f', 'a', 'i', 'l', 'e', 'd', '\0',
  /*  2872 - "screenshot_too_large" */ 's', 'c', 'r', 'e', 'e', 'n', 's', 'h', 'o', 't', '_', 't', 'o', 'o', '_', 'l', 'a', 'r', 'g', 'e', '\0',
  /*  2893 - "selected" */ 's', 'e', 'l', 'e', 'c', 't', 'e', 'd', '\0',
  /*  2902 - "region_selection" */ 'r', 'e', 'g', 'i', 'o', 'n', '_', 's', 'e', 'l', 'e', 'c', 't', 'i', 'o', 'n', '\0',
  /*  2919 - "full_page" */ 'f', 'u', 'l', 'l', '_', 'p', 'a', 'g', 'e', '\0',
  /*  2929 - "started" */ 's', 't', 'a', 'r', 't', 'e', 'd', '\0',
  /*  2937 - "preview_retry" */ 'p', 'r', 'e', 'v', 'i', 'e', 'w', '_', 'r', 'e', 't', 'r', 'y', '\0',
  /*  2951 - "overlay_retry" */ 'o', 'v', 'e', 'r', 'l', 'a', 'y', '_', 'r', 'e', 't', 'r', 'y', '\0',
  /*  2965 - "continue_button" */ 'c', 'o', 'n', 't', 'i', 'n', 'u', 'e', '_', 'b', 'u', 't', 't', 'o', 'n', '\0',
  /*  2981 - "disable_warning" */ 'd', 'i', 's', 'a', 'b', 'l', 'e', '_', 'w', 'a', 'r', 'n', 'i', 'n', 'g', '\0',
  /*  2997 - "resolved" */ 'r', 'e', 's', 'o', 'l', 'v', 'e', 'd', '\0',
  /*  3006 - "record" */ 'r', 'e', 'c', 'o', 'r', 'd', '\0',
  /*  3013 - "trrselect" */ 't', 'r', 'r', 's', 'e', 'l', 'e', 'c', 't', '\0',
  /*  3023 - "dryrunresult" */ 'd', 'r', 'y', 'r', 'u', 'n', 'r', 'e', 's', 'u', 'l', 't', '\0',
  /*  3036 - "lw_sync_link" */ 'l', 'w', '_', 's', 'y', 'n', 'c', '_', 'l', 'i', 'n', 'k', '\0',
  /*  3049 - "mtr_about_link" */ 'm', 't', 'r', '_', 'a', 'b', 'o', 'u', 't', '_', 'l', 'i', 'n', 'k', '\0',
  /*  3064 - "mtr_report_link" */ 'm', 't', 'r', '_', 'r', 'e', 'p', 'o', 'r', 't', '_', 'l', 'i', 'n', 'k', '\0',
  /*  3080 - "mtr_signup_button" */ 'm', 't', 'r', '_', 's', 'i', 'g', 'n', 'u', 'p', '_', 'b', 'u', 't', 't', 'o', 'n', '\0',
  /*  3098 - "vpn_app_link_android" */ 'v', 'p', 'n', '_', 'a', 'p', 'p', '_', 'l', 'i', 'n', 'k', '_', 'a', 'n', 'd', 'r', 'o', 'i', 'd', '\0',
  /*  3119 - "vpn_app_link_ios" */ 'v', 'p', 'n', '_', 'a', 'p', 'p', '_', 'l', 'i', 'n', 'k', '_', 'i', 'o', 's', '\0',
  /*  3136 - "bypass" */ 'b', 'y', 'p', 'a', 's', 's', '\0',
  /*  3143 - "proxy_info" */ 'p', 'r', 'o', 'x', 'y', '_', 'i', 'n', 'f', 'o', '\0',
  /*  3154 - "backup_can_be_loaded" */ 'b', 'a', 'c', 'k', 'u', 'p', '_', 'c', 'a', 'n', '_', 'b', 'e', '_', 'l', 'o', 'a', 'd', 'e', 'd', '\0',
  /*  3175 - "session_file" */ 's', 'e', 's', 's', 'i', 'o', 'n', '_', 'f', 'i', 'l', 'e', '\0',
  /*  3188 - "shutdown_success" */ 's', 'h', 'u', 't', 'd', 'o', 'w', 'n', '_', 's', 'u', 'c', 'c', 'e', 's', 's', '\0',
  /*  3205 - "session_startup" */ 's', 'e', 's', 's', 'i', 'o', 'n', '_', 's', 't', 'a', 'r', 't', 'u', 'p', '\0',
  /*  3221 - "synced_tabs_sidebar" */ 's', 'y', 'n', 'c', 'e', 'd', '_', 't', 'a', 'b', 's', '_', 's', 'i', 'd', 'e', 'b', 'a', 'r', '\0',
  /*  3241 - "content_only" */ 'c', 'o', 'n', 't', 'e', 'n', 't', '_', 'o', 'n', 'l', 'y', '\0',
  /*  3254 - "object1" */ 'o', 'b', 'j', 'e', 'c', 't', '1', '\0',
  /*  3262 - "default_products" */ 'd', 'e', 'f', 'a', 'u', 'l', 't', '_', 'p', 'r', 'o', 'd', 'u', 'c', 't', 's', '\0',
  /*  3279 - "desktop_only" */ 'd', 'e', 's', 'k', 't', 'o', 'p', '_', 'o', 'n', 'l', 'y', '\0',
  /*  3292 - "expired_version" */ 'e', 'x', 'p', 'i', 'r', 'e', 'd', '_', 'v', 'e', 'r', 's', 'i', 'o', 'n', '\0',
  /*  3308 - "object2" */ 'o', 'b', 'j', 'e', 'c', 't', '2', '\0',
  /*  3316 - "main_and_content" */ 'm', 'a', 'i', 'n', '_', 'a', 'n', 'd', '_', 'c', 'o', 'n', 't', 'e', 'n', 't', '\0',
  /*  3333 - "main_only" */ 'm', 'a', 'i', 'n', '_', 'o', 'n', 'l', 'y', '\0',
  /*  3343 - "mirror_with_extra" */ 'm', 'i', 'r', 'r', 'o', 'r', '_', 'w', 'i', 't', 'h', '_', 'e', 'x', 't', 'r', 'a', '\0',
  /*  3361 - "mobile_only" */ 'm', 'o', 'b', 'i', 'l', 'e', '_', 'o', 'n', 'l', 'y', '\0',
  /*  3373 - "multiproduct" */ 'm', 'u', 'l', 't', 'i', 'p', 'r', 'o', 'd', 'u', 'c', 't', '\0',
  /*  3386 - "not_expired_optout" */ 'n', 'o', 't', '_', 'e', 'x', 'p', 'i', 'r', 'e', 'd', '_', 'o', 'p', 't', 'o', 'u', 't', '\0',
  /*  3405 - "optout" */ 'o', 'p', 't', 'o', 'u', 't', '\0',
  /*  3412 - "test1" */ 't', 'e', 's', 't', '1', '\0',
  /*  3418 - "test2" */ 't', 'e', 's', 't', '2', '\0',
  /*  3424 - "test" */ 't', 'e', 's', 't', '\0',
  /*  3429 - "object3" */ 'o', 'b', 'j', 'e', 'c', 't', '3', '\0',
  /*  3437 - "trigger" */ 't', 'r', 'i', 'g', 'g', 'e', 'r', '\0',
  /*  3445 - "shown" */ 's', 'h', 'o', 'w', 'n', '\0',
};

static_assert(sizeof(gEventsStringTable) <= UINT32_MAX, "index overflow");

} // namespace
#endif // mozilla_TelemetryEventData_h

