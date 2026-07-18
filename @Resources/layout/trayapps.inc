; ======================================================
; AUTO-GENERATED TRAY APPS — Do not edit manually
; Run: python @Resources/scripts/generate_trayapps.py
; ======================================================

[AppIcon_H8]
Meter=Image
ImageName=#@#user\trayicons\edge.png
PreserveAspectRatio=1
X=(#InventoryX#+286*#GScale#)
Y=(#InventoryY#+302*#GScale#)
W=(28*#GScale#)
H=(28*#GScale#)
DynamicVariables=1

[AppHover_H8]
Meter=Shape
Shape=Rectangle (#InventoryX#+281*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[AppHit_H8]
Meter=Shape
Shape=Rectangle (#InventoryX#+281*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
MouseOverAction=[!SetOption AppHover_H8 Hidden 0][!SetOption AppTooltip Text "Edge"][!SetOption AppTooltip X "(#InventoryX#+(281+19)*#GScale#)"][!SetOption AppTooltip Y "((#InventoryY#+297-20)*#GScale#)"][!UpdateMeter AppTooltip][!UpdateMeter AppHover_H8][!ShowMeter AppTooltip][!Redraw]
MouseLeaveAction=[!SetOption AppHover_H8 Hidden 1][!SetOption AppIcon_H8 X "(#InventoryX#+286*#GScale#)"][!SetOption AppIcon_H8 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H8 W "(28*#GScale#)"][!SetOption AppIcon_H8 H "(28*#GScale#)"][!UpdateMeter AppIcon_H8][!UpdateMeter AppHover_H8][!HideMeter AppTooltip][!Redraw]
LeftMouseDownAction=[!SetOption AppHover_H8 Hidden 1][!SetOption AppIcon_H8 X "(#InventoryX#+288*#GScale#)"][!SetOption AppIcon_H8 Y "(#InventoryY#+304*#GScale#)"][!SetOption AppIcon_H8 W "(24*#GScale#)"][!SetOption AppIcon_H8 H "(24*#GScale#)"][!UpdateMeter AppIcon_H8][!UpdateMeter AppHover_H8][!Redraw]
LeftMouseUpAction=[!SetOption AppIcon_H8 X "(#InventoryX#+286*#GScale#)"][!SetOption AppIcon_H8 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H8 W "(28*#GScale#)"][!SetOption AppIcon_H8 H "(28*#GScale#)"][!UpdateMeter AppIcon_H8][!Redraw]["C:\ProgramData\Microsoft\Windows\Start Menu\Programs\Microsoft Edge.lnk"]
RightMouseUpAction=[!SetOption AppIcon_H8 X "(#InventoryX#+286*#GScale#)"][!SetOption AppIcon_H8 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H8 W "(28*#GScale#)"][!SetOption AppIcon_H8 H "(28*#GScale#)"][!UpdateMeter AppIcon_H8][!Redraw]
DynamicVariables=1

; --- Browser Tab 4, Slot 401 ---
[AppShadow_B401]
Meter=Shape
Shape=Rectangle (#BrowserX#+(23+#TrayShadowX#)*#GScale#),((65+#TrayShadowY#)*#GScale#),(#TrayShadowW#*#GScale#),(#TrayShadowH#*#GScale#) | Fill Color #TrayShadowColor# | StrokeWidth 0
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[Bg_B401]
Meter=Image
ImageName=#@#assets\icons\#IconSlotCraftableNoShadow#
PreserveAspectRatio=0
X=(#BrowserX#+23*#GScale#)
Y=(65*#GScale#)
W=(50.5*#GScale#)
H=(50.5*#GScale#)
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[AppIcon_B401]
Meter=Image
ImageName=#@#user\trayicons\edge.png
PreserveAspectRatio=1
X=(#BrowserX#+(23+6.25)*#GScale#)
Y=((65+6.25)*#GScale#)
W=(38*#GScale#)
H=(38*#GScale#)
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[AppHover_B401]
Meter=Shape
Shape=Rectangle (#BrowserX#+23*#GScale#),(65*#GScale#),(50.5*#GScale#),(50.5*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[AppHit_B401]
Meter=Shape
Shape=Rectangle (#BrowserX#+23*#GScale#),(65*#GScale#),(50.5*#GScale#),(50.5*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Hidden=1
MouseOverAction=[!SetOption AppHover_B401 Hidden 0][!SetOption AppTooltip Text "Microsoft Edge"][!SetOption AppTooltip X "(#BrowserX#+(23+25.25)*#GScale#)"][!SetOption AppTooltip Y "((65-20)*#GScale#)"][!UpdateMeter AppTooltip][!UpdateMeter AppHover_B401][!ShowMeter AppTooltip][!Redraw]
MouseLeaveAction=[!SetOption AppHover_B401 Hidden 1][!SetOption AppIcon_B401 X "(#BrowserX#+(23+6.25)*#GScale#)"][!SetOption AppIcon_B401 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B401 W "(38*#GScale#)"][!SetOption AppIcon_B401 H "(38*#GScale#)"][!UpdateMeter AppIcon_B401][!UpdateMeter AppHover_B401][!HideMeter AppTooltip][!Redraw]
LeftMouseDownAction=[!SetOption AppHover_B401 Hidden 1][!SetOption AppIcon_B401 X "(#BrowserX#+(31.25)*#GScale#)"][!SetOption AppIcon_B401 Y "((73.25)*#GScale#)"][!SetOption AppIcon_B401 W "(34*#GScale#)"][!SetOption AppIcon_B401 H "(34*#GScale#)"][!UpdateMeter AppIcon_B401][!UpdateMeter AppHover_B401][!Redraw]
LeftMouseUpAction=[!SetOption AppIcon_B401 X "(#BrowserX#+(23+6.25)*#GScale#)"][!SetOption AppIcon_B401 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B401 W "(38*#GScale#)"][!SetOption AppIcon_B401 H "(38*#GScale#)"][!UpdateMeter AppIcon_B401][!Redraw]["C:\ProgramData\Microsoft\Windows\Start Menu\Programs\Microsoft Edge.lnk"]
RightMouseUpAction=[!SetOption AppIcon_B401 X "(#BrowserX#+(23+6.25)*#GScale#)"][!SetOption AppIcon_B401 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B401 W "(38*#GScale#)"][!SetOption AppIcon_B401 H "(38*#GScale#)"][!UpdateMeter AppIcon_B401][!Redraw]
DynamicVariables=1
Group=BrowserTab4_Apps

[AppIcon_H9]
Meter=Image
ImageName=#@#user\trayicons\explorer.png
PreserveAspectRatio=1
X=(#InventoryX#+324*#GScale#)
Y=(#InventoryY#+302*#GScale#)
W=(28*#GScale#)
H=(28*#GScale#)
DynamicVariables=1

[AppHover_H9]
Meter=Shape
Shape=Rectangle (#InventoryX#+319*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[AppHit_H9]
Meter=Shape
Shape=Rectangle (#InventoryX#+319*#GScale#),(#InventoryY#+297*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
MouseOverAction=[!SetOption AppHover_H9 Hidden 0][!SetOption AppTooltip Text "File Explorer"][!SetOption AppTooltip X "(#InventoryX#+(319+19)*#GScale#)"][!SetOption AppTooltip Y "((#InventoryY#+297-20)*#GScale#)"][!UpdateMeter AppTooltip][!UpdateMeter AppHover_H9][!ShowMeter AppTooltip][!Redraw]
MouseLeaveAction=[!SetOption AppHover_H9 Hidden 1][!SetOption AppIcon_H9 X "(#InventoryX#+324*#GScale#)"][!SetOption AppIcon_H9 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H9 W "(28*#GScale#)"][!SetOption AppIcon_H9 H "(28*#GScale#)"][!UpdateMeter AppIcon_H9][!UpdateMeter AppHover_H9][!HideMeter AppTooltip][!Redraw]
LeftMouseDownAction=[!SetOption AppHover_H9 Hidden 1][!SetOption AppIcon_H9 X "(#InventoryX#+326*#GScale#)"][!SetOption AppIcon_H9 Y "(#InventoryY#+304*#GScale#)"][!SetOption AppIcon_H9 W "(24*#GScale#)"][!SetOption AppIcon_H9 H "(24*#GScale#)"][!UpdateMeter AppIcon_H9][!UpdateMeter AppHover_H9][!Redraw]
LeftMouseUpAction=[!SetOption AppIcon_H9 X "(#InventoryX#+324*#GScale#)"][!SetOption AppIcon_H9 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H9 W "(28*#GScale#)"][!SetOption AppIcon_H9 H "(28*#GScale#)"][!UpdateMeter AppIcon_H9][!Redraw]["explorer.exe"]
RightMouseUpAction=[!SetOption AppIcon_H9 X "(#InventoryX#+324*#GScale#)"][!SetOption AppIcon_H9 Y "(#InventoryY#+302*#GScale#)"][!SetOption AppIcon_H9 W "(28*#GScale#)"][!SetOption AppIcon_H9 H "(28*#GScale#)"][!UpdateMeter AppIcon_H9][!Redraw]
DynamicVariables=1

; --- Browser Tab 4, Slot 402 ---
[AppShadow_B402]
Meter=Shape
Shape=Rectangle (#BrowserX#+(76+#TrayShadowX#)*#GScale#),((65+#TrayShadowY#)*#GScale#),(#TrayShadowW#*#GScale#),(#TrayShadowH#*#GScale#) | Fill Color #TrayShadowColor# | StrokeWidth 0
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[Bg_B402]
Meter=Image
ImageName=#@#assets\icons\#IconSlotCraftableNoShadow#
PreserveAspectRatio=0
X=(#BrowserX#+76*#GScale#)
Y=(65*#GScale#)
W=(50.5*#GScale#)
H=(50.5*#GScale#)
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[AppIcon_B402]
Meter=Image
ImageName=#@#user\trayicons\explorer.png
PreserveAspectRatio=1
X=(#BrowserX#+(76+6.25)*#GScale#)
Y=((65+6.25)*#GScale#)
W=(38*#GScale#)
H=(38*#GScale#)
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[AppHover_B402]
Meter=Shape
Shape=Rectangle (#BrowserX#+76*#GScale#),(65*#GScale#),(50.5*#GScale#),(50.5*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[AppHit_B402]
Meter=Shape
Shape=Rectangle (#BrowserX#+76*#GScale#),(65*#GScale#),(50.5*#GScale#),(50.5*#GScale#) | Fill Color 0,0,0,1 | StrokeWidth 0
Hidden=1
MouseOverAction=[!SetOption AppHover_B402 Hidden 0][!SetOption AppTooltip Text "File Explorer"][!SetOption AppTooltip X "(#BrowserX#+(76+25.25)*#GScale#)"][!SetOption AppTooltip Y "((65-20)*#GScale#)"][!UpdateMeter AppTooltip][!UpdateMeter AppHover_B402][!ShowMeter AppTooltip][!Redraw]
MouseLeaveAction=[!SetOption AppHover_B402 Hidden 1][!SetOption AppIcon_B402 X "(#BrowserX#+(76+6.25)*#GScale#)"][!SetOption AppIcon_B402 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B402 W "(38*#GScale#)"][!SetOption AppIcon_B402 H "(38*#GScale#)"][!UpdateMeter AppIcon_B402][!UpdateMeter AppHover_B402][!HideMeter AppTooltip][!Redraw]
LeftMouseDownAction=[!SetOption AppHover_B402 Hidden 1][!SetOption AppIcon_B402 X "(#BrowserX#+(84.25)*#GScale#)"][!SetOption AppIcon_B402 Y "((73.25)*#GScale#)"][!SetOption AppIcon_B402 W "(34*#GScale#)"][!SetOption AppIcon_B402 H "(34*#GScale#)"][!UpdateMeter AppIcon_B402][!UpdateMeter AppHover_B402][!Redraw]
LeftMouseUpAction=[!SetOption AppIcon_B402 X "(#BrowserX#+(76+6.25)*#GScale#)"][!SetOption AppIcon_B402 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B402 W "(38*#GScale#)"][!SetOption AppIcon_B402 H "(38*#GScale#)"][!UpdateMeter AppIcon_B402][!Redraw]["explorer.exe"]
RightMouseUpAction=[!SetOption AppIcon_B402 X "(#BrowserX#+(76+6.25)*#GScale#)"][!SetOption AppIcon_B402 Y "((65+6.25)*#GScale#)"][!SetOption AppIcon_B402 W "(38*#GScale#)"][!SetOption AppIcon_B402 H "(38*#GScale#)"][!UpdateMeter AppIcon_B402][!Redraw]
DynamicVariables=1
Group=BrowserTab4_Apps


; --- Shared app tooltip ---
[AppTooltip]
Meter=String
StringAlign=Center
FontColor=255,255,255,255
FontSize=(8*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
SolidColor=0,0,0,180
Padding=(4*#GScale#),(2*#GScale#),(4*#GScale#),(2*#GScale#)
ClipString=1
W=(100*#GScale#)
Hidden=1
DynamicVariables=1