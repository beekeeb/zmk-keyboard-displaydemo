# ZMK Display Demo

A minimal ZMK shield demonstrating a custom display status screen on a Seeed XIAO BLE / XIAO nRF52840. It renders an animated cat sprite on a Sharp Memory LCD LS011B7DH03 using LVGL v9. This is mainly for demonstration of the breakout board, so the code quality and performance are not optimized. See other branches for examples and compiled firmware for other models.

## Hardware

| Component     | Details                                                      |
| ------------- | ------------------------------------------------------------ |
| MCU board     | Seeed Studio XIAO BLE / XIAO nRF52840                        |
| Display       | Sharp LS011B7DH03 (LS0xx) Memory LCD (160×68, 1-bit)         |

### Pin mapping

| Signal   | Pin   |
| -------- | ----- |
| SPI SCK  | P1.13 |
| SPI MOSI | P1.15 |
| SPI CS   | P1.12 |

## Where to Buy

Breakout boards / PCBs can be purchased at [beekeeb.com](https://beekeeb.com) or [beekeeb.jp](https://beekeeb.jp).

## ZMK version

This config targets the ZMK `main` branch (slated for release as **v0.4**), as of 2026-06-30. Things may break as `main` evolves before the v0.4 release.

## License

MIT — see [LICENSE](LICENSE).

---

> Parts of this project were developed with assistance from AI tools.
