# Waveshare 7-inch ESP32-S3 Dashboard

A tile-based smart home dashboard for the Waveshare 7-inch ESP32-S3 display, built with ESPHome and LVGL. It is a pure wall display: touch is intentionally not used.

![Layout preview (rendered mock-up)](docs/preview.jpg)

## Features

- **3x2 tiles:** clock, weather with outdoor temperature, living room, bedroom, date and power consumption.
- **Running appliances:** timer, washer-dryer, dishwasher and 3D printer replace the date tile (and, with a second one, the power tile) while they run, with finish time or countdown. Appliances and printer also show a progress bar. Devices that need attention always come first.
- **Status pill:** number of lights on, open windows and active radiators (only shown when above 0), plus WAN download/upload in Mbit/s.
- **Status frame:** red = alarm, orange = monitoring reports problems, yellow = front door open or unlocked, grey = no data for 2 minutes (Home Assistant offline or a monitored sensor unavailable).
- **Full-screen messages** from Home Assistant via the `show_message` and `hide_message` actions, see `packages/messages.yaml`.
- **Optional packages:** toggle debug logging and anti-burn with `enable_debug` / `enable_antiburn` in `waveshare-7inch.yaml`.

## Requirements

- Waveshare ESP32-S3-Touch-LCD-7 (800x480)
- Home Assistant
- ESPHome 2026.12.1 (tested, ESP-IDF 6.1.1)

## Installation

1. Clone this repository.
2. Copy `secrets-example.yml` to `secrets.yaml` and fill in your WiFi and API credentials. The API key must be a base64 encoded 32 byte key.
3. Change the `entity_id` references in `packages/ui_sensors.yaml` and `packages/status.yaml` to your own entities (`weather.home` is a placeholder).
4. Adjust the timezone in `packages/base.yaml` if needed.
5. Run `esphome run waveshare-7inch.yaml`.

The on-screen texts and code comments are in German. Appliance states are expected as reported by the [HomeConnect Docker Bridge](https://github.com/AliceDmaus/homeconnect-docker-bridge) (German); the older keys such as `run` work too.

Created with ESPHome & LVGL
