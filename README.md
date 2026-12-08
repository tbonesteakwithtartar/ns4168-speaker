# NS4168 speaker for Tessera (version 0.1.3)

> Only for a Guition ESP32-S3-4848S040 with its links set for the speaker (R21, R22, R23), not for the relays. The
> speaker and the relays share three pins: never use both.

The Guition 4-inch screen has an NS4168 amplifier and a 2-pin "Speak" connector, but Tessera's board file gives it no
speaker. This plugin turns it on as the screen's speaker (`ts_speaker`), so other plugins can play on it: the chime of
Intranet chat, a tap sound, a timer.

- I2S: BCLK GPIO1, LRCLK GPIO2, data GPIO40, 48 kHz stereo (an ESP32-S3 in mono puts a zero between the samples,
  which this amplifier plays as a buzz). A mixer and a resampler in front of it take any sound at any rate.
- **Speaker volume** on the screen's settings page, in Home Assistant and in the editor (0 to 100 %, kept over a
  restart). The NS4168 has no volume of its own, so the volume is turned down in software.

## Set up

1. Check the three 0-ohm links beside the amplifier: on **R21, R22, R23** the pins go to the speaker; on R25, R26, R27
   to the relays, and the speaker stays silent. Move them across with a soldering iron if they sit on R25 to R27 (a
   blob of solder across R21 to R23 works too, once R25 to R27 are off).
2. Plug a small speaker (4 to 8 ohm, up to 3 W) into the "Speak" connector (MX1.25, 2 pins).
3. Tessera, Plugins: add a plugin by its link, `https://github.com/tbonesteakwithtartar/ns4168-speaker`.
4. Add it to the Guition screen and Install (a build of a few minutes).
5. Add the plugin that plays on it (Intranet chat: its part "Chime on the speaker" is now offered and on).

## If something does not work

| What you see | Look at |
|---|---|
| Not offered for a screen | Only a Guition 4848S040 (board key `guition`) takes it. |
| No sound | The links on R21 to R23, the speaker in the Speak connector, Speaker volume above 0. |
| A buzz or a metallic sound | Another plugin or an Override YAML sets the speaker to mono. |
| The relays stopped working | Expected: they share the pins. Take this plugin off to use them. |
| A buzz with nothing playing, also without this plugin | The backlight, not the speaker: Tessera, the screen's Settings, Extras, Backlight PWM 20 kHz. |
| The build fails | The last lines of the build log; open an issue on this repository with them. |

## Boards tried

Guition ESP32-S3-4848S040, the only board it is made for, with the chime of Intranet chat.

## Limits

- No microphone: the 4848S040 has none, so no voice assistant and no calls on this screen.
- No media player: Home Assistant cannot play music or text to speech on this speaker through this plugin.
