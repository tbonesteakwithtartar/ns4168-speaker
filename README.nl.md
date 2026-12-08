# NS4168-speaker voor Tessera (versie 0.1.3)

> Alleen voor een Guition ESP32-S3-4848S040 met de bruggetjes voor de speaker (R21, R22, R23), niet voor de relais.
> De speaker en de relais delen drie pinnen: gebruik nooit allebei.

Het Guition 4-inch scherm heeft een NS4168-versterker en een 2-pins aansluiting "Speak", maar het bordbestand van
Tessera geeft het geen speaker. Deze plugin zet hem aan als de speaker van het scherm (`ts_speaker`), zodat andere
plugins erop kunnen spelen: het belsignaal van Intranet chat, een tikgeluid, een timer.

- I2S: BCLK GPIO1, LRCLK GPIO2, data GPIO40, 48 kHz stereo. Een mixer en een resampler ervoor nemen elk geluid aan.
- **Volume speaker** op de instellingenpagina van het scherm, in Home Assistant en in de editor (0 tot 100 %, blijft na
  een herstart). De NS4168 heeft zelf geen volume, dus het volume gaat in de software omlaag.

## Installeren

1. Controleer de drie 0-ohm-bruggetjes naast de versterker: op **R21, R22, R23** gaan de pinnen naar de speaker; op
   R25, R26, R27 naar de relais, en dan blijft de speaker stil. Verplaats ze met een soldeerbout als ze op R25 tot R27
   zitten.
2. Steek een kleine speaker (4 tot 8 ohm, tot 3 W) in de aansluiting "Speak" (MX1.25, 2 pinnen).
3. Tessera, Plugins: voeg een plugin toe met de link `https://github.com/tbonesteakwithtartar/ns4168-speaker`.
4. Zet hem op het Guition-scherm en installeer (een build van een paar minuten).
5. Voeg de plugin toe die erop speelt (Intranet chat: het onderdeel "Belsignaal op de speaker" staat dan aan).

## Als iets niet werkt

| Wat je ziet | Kijk naar |
|---|---|
| Niet aangeboden voor een scherm | Alleen een Guition 4848S040 (bord `guition`) neemt hem. |
| Geen geluid | De bruggetjes op R21 tot R23, de speaker in Speak, Volume speaker boven 0. |
| Gezoem terwijl er niets speelt, ook zonder deze plugin | De achtergrondverlichting: Tessera, Instellingen van het scherm, Extras, Backlight PWM 20 kHz. |
| De relais werken niet meer | Zo hoort het: ze delen de pinnen. Haal deze plugin eraf om ze te gebruiken. |
| De build mislukt | De laatste regels van het buildlog; open er een issue mee op deze repository. |

## Geprobeerd op

Guition ESP32-S3-4848S040, het enige bord waarvoor hij is, met het belsignaal van Intranet chat.
