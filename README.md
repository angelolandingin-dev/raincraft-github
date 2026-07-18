# RainCraft

A Minecraft-themed Rainmeter skin that turns your desktop into an inventory screen. Browse files, launch apps, and keep your shortcuts organized in a familiar grid layout.

## How it works

![Fullscreen](images/screenshot1.png)

The skin shows two panels side by side:

- **Left panel** — Item browser. Shows your file system (Tab 1) or app shortcuts (Tabs 2-5).
- **Right panel** — Player inventory. Displays a rotating player character, armor slots, a crafting grid, and a 36-slot inventory grid with a hotbar at the bottom.

Everything is driven by a single config file (`@Resources/user/config.inc`), so you can change colors, layout sizes, and app assignments without touching any other files.

## Project structure

```
RainCraft/
├── Inventory.ini                          # Main skin file — loads everything
├── inventory.png                          # Screenshot for preview
│
├── @Resources/
│   ├── config.inc                         # (reserved — not used directly)
│   │
│   ├── user/
│   │   ├── config.inc                     # All settings live here
│   │   ├── apps/                          # App definitions (one .ini per app)
│   │   │   ├── edge.ini
│   │   │   ├── explorer.ini
│   │   │   ├── edgebrowser.ini
│   │   │   └── explorerbrowser.ini
│   │   ├── trayicons/                     # PNG icons for each app
│   │   │   ├── edge.png
│   │   │   ├── explorer.png
│   │   │   └── recyclebin.png
│   │   └── playerdisplay/                 # Player animation frames
│   │
│   ├── layout/
│   │   ├── measures.inc                   # Calc/string measures (player frame, tab tracker, book toggle)
│   │   ├── tabs.inc                       # 5 tab backgrounds + icons
│   │   ├── browser.inc                    # Left panel — search bar, tab name labels
│   │   ├── taboverlay.inc                 # Clickable hitboxes that switch tabs
│   │   ├── inventory.inc                  # Right panel — armor, player, crafting grid, 36 slots, hotbar
│   │   ├── trayapps.inc                   # Auto-generated app slots (run the script to rebuild)
│   │   └── filebrowser.inc                # FileView plugin — browses directories, 8 items per page
│   │
│   ├── template/
│   │   └── appbase.inc                    # Reusable slot template for app buttons
│   │
│   ├── assets/
│   │   └── icons/                         # 27 Minecraft-styled UI textures (slots, tabs, armor icons, etc.)
│   │
│   ├── fonts/
│   │   └── 26.2-Minecraft-*.otf           # Minecraft font in 4 variants
│   │
│   └── scripts/
│       ├── generate_trayapps.py           # Reads app INIs → generates trayapps.inc
│       └── compress.py                    # Resizes/optimizes PNG icons
│
└── README.md
```

## Getting started

### Install

1. Download and install [Rainmeter](https://www.rainmeter.net/).
2. Download the latest `.rmskin` from the [releases page](https://github.com/angelolandingin-dev/raincraft-github/releases/tag/v1.0) and double-click to install.
3. Load the skin from Rainmeter's manage dialog.

### Git — ignore personal files

If you're using git with this repo, add `@Resources/user/` to your `.gitignore`. This folder holds your personal config, app icons, and player frames — everything you'll customize for your own setup. Keeping it ignored means your personal changes stay local and don't pollute the repo history.

### Configure

Open `@Resources/user/config.inc`. This is the only file you need to edit. It's split into sections:

- **Commonly changed** — Scale, font, file browser root path, tab names, animation speed.
- **Colors** — All UI colors (panel backgrounds, slots, text, tabs, hotbar).
- **Layout constants** — Slot sizes, grid positions, panel dimensions, tab positions. These control the pixel layout.
- **Icon mappings** — Maps variable names to icon filenames.

The default `GScale=2` works well on 1080p. Set it to `1` for a smaller skin or `1.5` in between.

### Add your own player animation

The right panel displays an animated player character. You need to provide frame PNGs:

1. Place your frames in `@Resources/user/playerdisplay/` named `frame1.png`, `frame2.png`, etc.
2. Set `PlayerFrames=80` in config.inc to match how many frames you have.
3. Set `SkinUpdate=125` for the frame rate (125ms ≈ 8 FPS).

## The two panels

### Left panel — Browser

The left panel shows content based on which tab is selected.

**Tab 1 — File Browser (Compass icon)**
Uses Rainmeter's FileView plugin to browse your file system. Shows up to 8 items per page.

![File browser](images/screenshot3.png)

You can:
- Click any item to navigate into it.
- Click the X button (top-right of the search bar area) to go up one folder.
- Click the path text to type a custom path.
- Scroll with the mouse wheel to page through items.

The current folder path is saved to config.inc automatically so it persists across skin reloads.

**Tabs 2-5 — App launchers**
Each tab shows a 4×5 grid of app slots (20 per tab).

![App tabs](images/screenshot2.png)

Apps can be added in two ways.

#### Method 1: Python script (recommended)

Create an `.ini` file in `@Resources/user/apps/` with the following fields:

```ini
[App]
Name=Microsoft Edge
Icon=edge
Path=["C:\ProgramData\...\Microsoft Edge.lnk"]
Slot=B201
```

Slot codes:
- `B201`–`B520` — Browser grid slots (tab 2-5, slot 1-20)
- `1`–`27` — Inventory grid slots (rows 1-3, left to right)
- `H1`–`H9` — Hotbar slots

Place a matching PNG icon in `@Resources/user/trayicons/` with the same name as the `Icon` field (e.g. `edge.png`).

Then generate the slot layout by running:

```
python @Resources/scripts/generate_trayapps.py
```

This reads all app INIs and writes `@Resources/layout/trayapps.inc` with every slot's background, icon, hover highlight, and click handler. Run it again whenever you add, remove, or change an app.

#### Method 2: Manual editing

Open `@Resources/layout/trayapps.inc` directly and add a slot by hand. Each slot needs four meters:

```ini
; --- App Icon ---
[AppIcon_H1]
Meter=Image
ImageName=#@#user\trayicons\edge.png
PreserveAspectRatio=1
X=(#InventoryX#+(15+5)*#GScale#)
Y=(#InventoryY#+(297+5)*#GScale#)
W=(28*#GScale#)
H=(28*#GScale#)
DynamicVariables=1

; --- Hover highlight ---
[AppHover_H1]
Meter=Shape
Shape=Rectangle (#InventoryX#+15*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

; --- Click handler ---
[AppHit_H1]
Meter=Shape
Shape=Rectangle (#InventoryX#+15*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
MouseOverAction=[!SetOption AppHover_H1 Hidden 0][!UpdateMeter AppHover_H1][!Redraw]
MouseLeaveAction=[!SetOption AppHover_H1 Hidden 1][!UpdateMeter AppHover_H1][!Redraw]
LeftMouseUpAction=["C:\Program Files\MyApp\app.exe"]
DynamicVariables=1
```

For browser slots (tabs 2-5), wrap them in a `Group=BrowserTab2_Apps` (use the correct tab number) and set `Hidden=1` so they only show when that tab is active. For inventory slots, no group or hidden is needed since they're always visible.

Use the existing slot entries in `trayapps.inc` as a reference for exact coordinates.

The browser panel can be toggled on/off by clicking the recipe book icon in the inventory panel.

### Right panel — Inventory

The right panel is a static layout with these sections (top to bottom):

1. **Armor slots** (4 icons — helmet, chestplate, leggings, boots)
2. **Player character** — Animated PNG sequence
3. **Offhand slot** — Shield icon
4. **Crafting grid** (2×2) — Four decorative slots. The output slot doubles as a Recycle Bin launcher (click to open).
5. **Recipe book icon** — Click to toggle the left browser panel on/off.
6. **Main inventory grid** (9×3 = 27 slots) — Decorative grid matching the Minecraft inventory layout.
7. **Hotbar** (1×9 slots) — Bottom row.

All inventory slots use `Slot.png` as their background texture and are positioned using constants from config.inc.

## Tab switching

Clicking a tab does two things:
1. The highlight moves to the selected tab (the overlay shifts).
2. The corresponding app grid is shown/hidden.

The `TabTracker` measure handles this. It uses `UpdateDivider=-1` so it only runs when `ActiveTab` changes. The overlay (selected tab background + icon) sits on top of the browser panel and moves to match the clicked tab.

## Scripts

### generate_trayapps.py

Reads all `.ini` files from `@Resources/user/apps/` and generates `@Resources/layout/trayapps.inc`. Each app gets a background, icon, hover highlight, shadow, and clickable hitbox with press animation.

### compress.py

Resizes and optimizes PNG icons in `@Resources/user/trayicons/`. Run it to reduce file sizes:

```
python @Resources/scripts/compress.py
```

Use the `--size` flag to set a custom max dimension (default 64px) or `--size 32x32` for exact dimensions.

## Asset directory

`@Resources/user/trayicons/` holds app icons (PNG, one per app). `@Resources/assets/icons/` holds all UI textures used by the skin layout — slot backgrounds, tab graphics, armor icons, and panel backgrounds. These are Minecraft-styled .png files referenced by name in config.inc's icon mapping section.

## Customizing

To change the skin's appearance, edit `@Resources/user/config.inc`:

| Variable | What it controls |
|---|---|
| `GScale` | Overall size multiplier (0.5–2.0) |
| `SkinUpdate` | Milliseconds between updates (frame rate) |
| `PlayerFrames` | Number of player animation frames |
| `FileBrowserPath` | Default directory for the file browser |
| `Tab2Name`–`Tab5Name` | Labels shown in each browser tab |
| Color variables (e.g. `PanelBg`, `SlotBg`) | All UI colors |
| Layout constants (e.g. `SlotW`, `GridStartX`) | Pixel positions for every element |
| Icon variables (e.g. `IconSlot`, `IconCompass`) | Filename mappings for textures |

Layout coordinates are measured from the top-left corner of each panel and multiplied by `GScale`. If you change panel dimensions (`BrowserW`, `InventoryW`), you may also need to adjust the derived offsets in `Inventory.ini` (`BrowserX`, `InventoryX`).

## Credits

Tray app slot system inspired by [Blue Archive Rainmeter](https://github.com/Xenon257R/blue-archive-rainmeter).
