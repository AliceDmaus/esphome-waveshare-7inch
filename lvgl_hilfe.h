#pragma once
// Ein-/Ausblenden von LVGL-Objekten, versionsunabhaengig (2026-11-18):
// LVGL 9.6 (ESPHome 2026.11) markiert lv_obj_add_flag/lv_obj_remove_flag als veraltet
// und will lv_obj_set_hidden(); aeltere LVGL-Versionen kennen das noch nicht.
inline void sichtbar(lv_obj_t *obj, bool zeigen) {
#if LV_VERSION_CHECK(9, 6, 0)
  lv_obj_set_hidden(obj, !zeigen);
#else
  if (zeigen) lv_obj_clear_flag(obj, LV_OBJ_FLAG_HIDDEN);
  else lv_obj_add_flag(obj, LV_OBJ_FLAG_HIDDEN);
#endif
}
