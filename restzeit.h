#pragma once
#include <cstdint>
#include <cstdlib>
// Fertig-Zeit laufender Geraete (2026-12-22): Die Sensoren melden die Restzeit nur etwa jede Minute.
// Darum zaehlt der Zeitpunkt der Meldung, nicht der Zeitpunkt der Anzeige; sonst springt die Uhrzeit
// zur vollen Minute um 1 vor und gleich wieder zurueck.
struct Restzeit {
  uint32_t gemeldet = 0;  // millis() der letzten Meldung
  int64_t ende = 0;       // angezeigtes Ende (UTC-Epoch)
};
inline Restzeit rest_washer, rest_dish, rest_printer;

// Ende berechnen; Abweichungen bis 60 s gelten als Rundung und aendern die Anzeige nicht
inline int64_t endzeit(Restzeit &r, int64_t rest_s, int64_t jetzt) {
  const int64_t neu = jetzt + rest_s - (int64_t) ((millis() - r.gemeldet) / 1000);
  if (std::llabs(neu - r.ende) > 60) r.ende = neu;
  return r.ende;
}
