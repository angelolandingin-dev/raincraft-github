"""
Generate trayapps.inc from app INI files in @Resources/user/apps/

App INI format:
[App]
Name=Edge
Icon=edge_minecraft
Path=["C:\\...\\Microsoft Edge.lnk"]
Slot=1

Slot values:
  1-27     — inventory grid (origin: InventoryX/Y)
  H1-H9    — hotbar         (origin: InventoryX/Y)
  B101-B520 — recipe browser, 5 tabs x 20 slots
               (origin: BrowserX for X, skin-top for Y)
"""

import configparser
import math
from pathlib import Path

INV_ICON_SIZE = 28
INV_SLOT_SIZE = 38
INV_PAD = (INV_SLOT_SIZE - INV_ICON_SIZE) // 2

def inv_slot_pos(slot):
    if slot.isdigit():
        n = int(slot)
        row = (n - 1) // 9
        col = (n - 1) % 9
        return (15 + col * 38, 175 + row * 38)
    if slot.startswith("H"):
        n = int(slot[1:])
        return (15 + (n - 1) * 38, 297)
    return None

BROWSER_ICON_SIZE = 38
BROWSER_SLOT_SIZE = 50.5
BROWSER_PAD = (BROWSER_SLOT_SIZE - BROWSER_ICON_SIZE) / 2  # 6.25

def browser_slot_pos(slot):
    if not slot.startswith("B"):
        return None
    rest = slot[1:]
    if len(rest) < 2:
        return None
    tab = int(rest[0])
    slot_num = int(rest[1:])
    if tab < 2 or tab > 5 or slot_num < 1 or slot_num > 20:
        return None
    col = (slot_num - 1) % 5
    row = (slot_num - 1) // 5
    return (23 + 53 * col, 65 + 53 * row)

def is_browser(slot):
    return slot.startswith("B")

def browser_tab(slot):
    return int(slot[1])

def make_bg_name(slot):
    return f"Bg_{slot}"

def make_icon_name(slot):
    return f"AppIcon_{slot}"

def make_hover_name(slot):
    return f"AppHover_{slot}"

def make_shadow_name(slot):
    return f"AppShadow_{slot}"

def make_hit_name(slot):
    return f"AppHit_{slot}"

def main():
    script_dir = Path(__file__).parent
    res = script_dir.parent
    apps_dir = res / "user" / "apps"
    output = res / "layout" / "trayapps.inc"

    if not apps_dir.exists():
        apps_dir.mkdir(parents=True, exist_ok=True)
        print(f"Created {apps_dir} — add app .ini files and re-run.")
        return

    apps = []
    for f in sorted(apps_dir.glob("*.ini")):
        cfg = configparser.ConfigParser()
        cfg.read(f)
        if not cfg.has_section("App"):
            continue
        name = cfg.get("App", "Name", fallback=f.stem)
        icon_raw = cfg.get("App", "Icon", fallback="")
        if icon_raw:
            icon = f"#@#user\\trayicons\\{icon_raw}.png"
        else:
            icon = ""
        path = cfg.get("App", "Path", fallback="")
        slot = cfg.get("App", "Slot", fallback="")
        if not slot or not path:
            print(f"  Skip {f.name}: missing Slot or Path")
            continue
        apps.append({"name": name, "icon": icon, "icon_raw": icon_raw, "path": path, "slot": slot, "ini": str(f)})
        print(f"  {name} -> Slot {slot}")

    lines = [
        "; ======================================================",
        "; AUTO-GENERATED TRAY APPS — Do not edit manually",
        "; Run: python @Resources/scripts/generate_trayapps.py",
        "; ======================================================",
        "",
    ]

    for app in apps:
        slot = app["slot"]

        if is_browser(slot):
            pos = browser_slot_pos(slot)
            if not pos:
                continue
            x, y = pos
            tab = browser_tab(slot)
            group = f"BrowserTab{tab}_Apps"

            bg_name = make_bg_name(slot)
            icon_name = make_icon_name(slot)
            hover_name = make_hover_name(slot)
            shadow_name = make_shadow_name(slot)
            hit_name = make_hit_name(slot)

            x_press = x + BROWSER_PAD + 2
            y_press = y + BROWSER_PAD + 2
            icon_size_press = BROWSER_ICON_SIZE - 4

            lines += [
                f"; --- Browser Tab {tab}, Slot {slot[1:]} ---",
                f"[{shadow_name}]",
                "Meter=Shape",
                f"Shape=Rectangle (#BrowserX#+({x}+#TrayShadowX#)*#GScale#),(({y}+#TrayShadowY#)*#GScale#),(#TrayShadowW#*#GScale#),(#TrayShadowH#*#GScale#) | Fill Color #TrayShadowColor# | StrokeWidth 0",
                "DynamicVariables=1",
                f"Group={group}",
                "Hidden=1",
                "",
                f"[{bg_name}]",
                "Meter=Image",
                f"ImageName=#@#assets\\icons\\#IconSlotCraftableNoShadow#",
                "PreserveAspectRatio=0",
                f"X=(#BrowserX#+{x}*#GScale#)",
                f"Y=({y}*#GScale#)",
                f"W=({BROWSER_SLOT_SIZE}*#GScale#)",
                f"H=({BROWSER_SLOT_SIZE}*#GScale#)",
                "DynamicVariables=1",
                f"Group={group}",
                "Hidden=1",
                "",
                f"[{icon_name}]",
                "Meter=Image",
                f"ImageName={app['icon']}",
                "PreserveAspectRatio=1",
                f"X=(#BrowserX#+({x}+{BROWSER_PAD})*#GScale#)",
                f"Y=(({y}+{BROWSER_PAD})*#GScale#)",
                f"W=({BROWSER_ICON_SIZE}*#GScale#)",
                f"H=({BROWSER_ICON_SIZE}*#GScale#)",
                "DynamicVariables=1",
                f"Group={group}",
                "Hidden=1",
                "",
                f"[{hover_name}]",
                "Meter=Shape",
                f"Shape=Rectangle (#BrowserX#+{x}*#GScale#),({y}*#GScale#),({BROWSER_SLOT_SIZE}*#GScale#),({BROWSER_SLOT_SIZE}*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0",
                "Hidden=1",
                "DynamicVariables=1",
                "",
                f"[{hit_name}]",
                "Meter=Shape",
                f"Shape=Rectangle (#BrowserX#+{x}*#GScale#),({y}*#GScale#),({BROWSER_SLOT_SIZE}*#GScale#),({BROWSER_SLOT_SIZE}*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0",
                "Hidden=1",
                f"MouseOverAction=[!SetOption {hover_name} Hidden 0][!SetOption AppTooltip Text \"{app['name']}\"][!SetOption AppTooltip X \"(#BrowserX#+({x}+25.25)*#GScale#)\"][!SetOption AppTooltip Y \"(({y}-20)*#GScale#)\"][!UpdateMeter AppTooltip][!UpdateMeter {hover_name}][!ShowMeter AppTooltip][!Redraw]",
                f"MouseLeaveAction=[!SetOption {hover_name} Hidden 1][!SetOption {icon_name} X \"(#BrowserX#+({x}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} Y \"(({y}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} W \"({BROWSER_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({BROWSER_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!UpdateMeter {hover_name}][!HideMeter AppTooltip][!Redraw]",
                f"LeftMouseDownAction=[!SetOption {hover_name} Hidden 1][!SetOption {icon_name} X \"(#BrowserX#+({x_press})*#GScale#)\"][!SetOption {icon_name} Y \"(({y_press})*#GScale#)\"][!SetOption {icon_name} W \"({icon_size_press}*#GScale#)\"][!SetOption {icon_name} H \"({icon_size_press}*#GScale#)\"][!UpdateMeter {icon_name}][!UpdateMeter {hover_name}][!Redraw]",
                f"LeftMouseUpAction=[!SetOption {icon_name} X \"(#BrowserX#+({x}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} Y \"(({y}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} W \"({BROWSER_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({BROWSER_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!Redraw]{app['path']}",
                f"RightMouseUpAction=[!SetOption {icon_name} X \"(#BrowserX#+({x}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} Y \"(({y}+{BROWSER_PAD})*#GScale#)\"][!SetOption {icon_name} W \"({BROWSER_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({BROWSER_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!Redraw]",
                "DynamicVariables=1",
                f"Group={group}",
                "",
            ]
        else:
            pos = inv_slot_pos(slot)
            if not pos:
                continue
            x, y = pos
            icon_name = make_icon_name(slot)
            hover_name = make_hover_name(slot)
            hit_name = make_hit_name(slot)

            x_press = x + INV_PAD + 2
            y_press = y + INV_PAD + 2
            icon_size_press = INV_ICON_SIZE - 4

            lines += [
                f"[{icon_name}]",
                "Meter=Image",
                f"ImageName={app['icon']}",
                "PreserveAspectRatio=1",
                f"X=(#InventoryX#+{x + INV_PAD}*#GScale#)",
                f"Y=(#InventoryY#+{y + INV_PAD}*#GScale#)",
                f"W=({INV_ICON_SIZE}*#GScale#)",
                f"H=({INV_ICON_SIZE}*#GScale#)",
                "DynamicVariables=1",
                "",
                f"[{hover_name}]",
                "Meter=Shape",
                f"Shape=Rectangle (#InventoryX#+{x}*#GScale#),(#InventoryY#+{y}*#GScale#),({INV_SLOT_SIZE}*#GScale#),({INV_SLOT_SIZE}*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0",
                "Hidden=1",
                "DynamicVariables=1",
                "",
                f"[{hit_name}]",
                "Meter=Shape",
                f"Shape=Rectangle (#InventoryX#+{x}*#GScale#),(#InventoryY#+{y}*#GScale#),({INV_SLOT_SIZE}*#GScale#),({INV_SLOT_SIZE}*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0",
                f"MouseOverAction=[!SetOption {hover_name} Hidden 0][!SetOption AppTooltip Text \"{app['name']}\"][!SetOption AppTooltip X \"(#InventoryX#+({x}+19)*#GScale#)\"][!SetOption AppTooltip Y \"((#InventoryY#+{y}-20)*#GScale#)\"][!UpdateMeter AppTooltip][!UpdateMeter {hover_name}][!ShowMeter AppTooltip][!Redraw]",
                f"MouseLeaveAction=[!SetOption {hover_name} Hidden 1][!SetOption {icon_name} X \"(#InventoryX#+{x + INV_PAD}*#GScale#)\"][!SetOption {icon_name} Y \"(#InventoryY#+{y + INV_PAD}*#GScale#)\"][!SetOption {icon_name} W \"({INV_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({INV_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!UpdateMeter {hover_name}][!HideMeter AppTooltip][!Redraw]",
                f"LeftMouseDownAction=[!SetOption {hover_name} Hidden 1][!SetOption {icon_name} X \"(#InventoryX#+{x_press}*#GScale#)\"][!SetOption {icon_name} Y \"(#InventoryY#+{y_press}*#GScale#)\"][!SetOption {icon_name} W \"({icon_size_press}*#GScale#)\"][!SetOption {icon_name} H \"({icon_size_press}*#GScale#)\"][!UpdateMeter {icon_name}][!UpdateMeter {hover_name}][!Redraw]",
                f"LeftMouseUpAction=[!SetOption {icon_name} X \"(#InventoryX#+{x + INV_PAD}*#GScale#)\"][!SetOption {icon_name} Y \"(#InventoryY#+{y + INV_PAD}*#GScale#)\"][!SetOption {icon_name} W \"({INV_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({INV_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!Redraw]{app['path']}",
                f"RightMouseUpAction=[!SetOption {icon_name} X \"(#InventoryX#+{x + INV_PAD}*#GScale#)\"][!SetOption {icon_name} Y \"(#InventoryY#+{y + INV_PAD}*#GScale#)\"][!SetOption {icon_name} W \"({INV_ICON_SIZE}*#GScale#)\"][!SetOption {icon_name} H \"({INV_ICON_SIZE}*#GScale#)\"][!UpdateMeter {icon_name}][!Redraw]",
                "DynamicVariables=1",
                "",
            ]

    lines += [
        "",
        "; --- Shared app tooltip ---",
        "[AppTooltip]",
        "Meter=String",
        "StringAlign=Center",
        "FontColor=255,255,255,255",
        "FontSize=(8*#GScale#)",
        "FontFace=#PrimaryFont#",
        "AntiAlias=1",
        "SolidColor=0,0,0,180",
        "Padding=(4*#GScale#),(2*#GScale#),(4*#GScale#),(2*#GScale#)",
        "ClipString=1",
        "W=(100*#GScale#)",
        "Hidden=1",
        "DynamicVariables=1",
    ]

    output.parent.mkdir(parents=True, exist_ok=True)
    output.write_text("\n".join(lines), encoding="utf-8")
    print(f"\nGenerated: {output} ({len(apps)} apps)")


if __name__ == "__main__":
    main()
