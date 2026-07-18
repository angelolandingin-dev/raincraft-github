# RainCraft

A Minecraft-themed Rainmeter skin that turns your desktop into an inventory screen. Browse files, launch apps, and keep your shortcuts organized in a familiar grid layout.

![Fullscreen](images/screenshot1.png) | ![App tabs](images/screenshot2.png)
---|---
![File browser](images/screenshot3.png) |

## Getting started

1. Download and install [Rainmeter](https://www.rainmeter.net/).
2. Download the latest `.rmskin` from the [releases page](https://github.com/angelolandingin-dev/raincraft-github/releases/tag/v1.0) and double-click to install.
3. Load the skin from Rainmeter's manage dialog.
4. Open `@Resources/user/config.inc` to change settings — scale, colors, tab names, and more.

If you're using git, add `@Resources/user/` to your `.gitignore` — this folder holds your personal config, icons, and frames.

## The two panels

**Left panel** — Tab 1 is a file browser (FileView plugin, 8 items per page). Tabs 2-5 are app launchers with a 4×5 grid each. The browser can be toggled on/off via the recipe book icon in the inventory panel.

**Right panel** — Static inventory layout with armor slots, animated player character, offhand slot, 2×2 crafting grid (output doubles as a Recycle Bin shortcut), recipe book toggle, 27 main inventory slots, and a 9-slot hotbar.

## Adding apps

Create an `.ini` in `@Resources/user/apps/`:

```ini
[App]
Name=Microsoft Edge
Icon=edge
Path=["C:\ProgramData\...\Microsoft Edge.lnk"]
Slot=B201
```

Slot codes: `B201`–`B520` (browser grid, tab 2-5 slot 1-20), `1`–`27` (inventory grid), `H1`–`H9` (hotbar).

Place a matching PNG in `@Resources/user/trayicons/` (e.g. `edge.png`), then run:

```
python @Resources/scripts/generate_trayapps.py
```

You can also edit `@Resources/layout/trayapps.inc` manually — see the existing entries for reference.

## Scripts

- `generate_trayapps.py` — Reads app INIs and generates the slot layout.
- `compress.py` — Resizes and optimizes PNG icons in `@Resources/user/trayicons/`.

## Credits

Tray app slot system inspired by [Blue Archive Rainmeter](https://github.com/Xenon257R/blue-archive-rainmeter).
