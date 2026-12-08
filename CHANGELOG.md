# Changelog

## 0.1.3 - 2026-12-08
- Dutch, and a picture for the Plugins page.

## 0.1.2 - 2026-12-07
- The I2S bus stops half a second after a sound instead of running on in silence: its clock made the board buzz.

## 0.1.1 - 2026-12-06
- Builds with ESPHome 2026.11: its mixer takes two inputs at least, so the speaker has a second one, unused.

## 0.1.0 - 2026-12-06
- **First version**: the Guition 4848S040's NS4168 amplifier as the screen's speaker (`ts_speaker`), 48 kHz stereo
  through a mixer and a resampler, with Speaker volume on the settings page. Needs the links on R21 to R23.
