; ======================================================
; TAB OVERLAY — Selected tab on top of browser
; Hitboxes here so clicks work in overlap area
; ======================================================

[TabOverlayBg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgSelected#
PreserveAspectRatio=0
X=0
Y=(#TabStartY#*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1

[TabOverlayIcon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconCompass#
PreserveAspectRatio=1
X=(13*#GScale#)
Y=((#TabStartY#+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)
DynamicVariables=1


; --- Hitboxes ---

[Tab1Hitbox]
Meter=Shape
Group=Browser
Shape=Rectangle 0,(#TabStartY#*#GScale#),(#TabW#*#GScale#),(#TabH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption TabOverlayBg Y "(#TabStartY#*#GScale#)"][!SetOption TabOverlayIcon ImageName "#@#assets\icons\#IconCompass#"][!SetOption TabOverlayIcon X "(13*#GScale#)"][!SetOption TabOverlayIcon Y "((#TabStartY#+10)*#GScale#)"][!SetOption TabOverlayIcon W "(30*#GScale#)"][!SetOption TabOverlayIcon H "(30*#GScale#)"][!SetVariable ActiveTab 1][!ShowMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
DynamicVariables=1

[Tab2Hitbox]
Meter=Shape
Group=Browser
Shape=Rectangle 0,((#TabStartY#+#TabH#+#TabGap#)*#GScale#),(#TabW#*#GScale#),(#TabH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption TabOverlayBg Y "((#TabStartY#+#TabH#+#TabGap#)*#GScale#)"][!SetOption TabOverlayIcon ImageName "#@#assets\icons\#IconSword#"][!SetOption TabOverlayIcon X "(13*#GScale#)"][!SetOption TabOverlayIcon Y "((#TabStartY#+#TabH#+#TabGap#+10)*#GScale#)"][!SetOption TabOverlayIcon W "(30*#GScale#)"][!SetOption TabOverlayIcon H "(30*#GScale#)"][!SetVariable ActiveTab 2][!ShowMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
DynamicVariables=1

[Tab3Hitbox]
Meter=Shape
Group=Browser
Shape=Rectangle 0,((#TabStartY#+(#TabH#+#TabGap#)*2)*#GScale#),(#TabW#*#GScale#),(#TabH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption TabOverlayBg Y "((#TabStartY#+(#TabH#+#TabGap#)*2)*#GScale#)"][!SetOption TabOverlayIcon ImageName "#@#assets\icons\#IconBricks#"][!SetOption TabOverlayIcon X "(13*#GScale#)"][!SetOption TabOverlayIcon Y "((#TabStartY#+(#TabH#+#TabGap#)*2+10)*#GScale#)"][!SetOption TabOverlayIcon W "(30*#GScale#)"][!SetOption TabOverlayIcon H "(30*#GScale#)"][!SetVariable ActiveTab 3][!ShowMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
DynamicVariables=1

[Tab4Hitbox]
Meter=Shape
Group=Browser
Shape=Rectangle 0,((#TabStartY#+(#TabH#+#TabGap#)*3)*#GScale#),(#TabW#*#GScale#),(#TabH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption TabOverlayBg Y "((#TabStartY#+(#TabH#+#TabGap#)*3)*#GScale#)"][!SetOption TabOverlayIcon ImageName "#@#assets\icons\#IconApple#"][!SetOption TabOverlayIcon X "(13*#GScale#)"][!SetOption TabOverlayIcon Y "((#TabStartY#+(#TabH#+#TabGap#)*3+10)*#GScale#)"][!SetOption TabOverlayIcon W "(30*#GScale#)"][!SetOption TabOverlayIcon H "(30*#GScale#)"][!SetVariable ActiveTab 4][!ShowMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab5_Apps]
DynamicVariables=1

[Tab5Hitbox]
Meter=Shape
Group=Browser
Shape=Rectangle 0,((#TabStartY#+(#TabH#+#TabGap#)*4)*#GScale#),(#TabW#*#GScale#),(#TabH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption TabOverlayBg Y "((#TabStartY#+(#TabH#+#TabGap#)*4)*#GScale#)"][!SetOption TabOverlayIcon ImageName "#@#assets\icons\#IconRedstone#"][!SetOption TabOverlayIcon X "(13*#GScale#)"][!SetOption TabOverlayIcon Y "((#TabStartY#+(#TabH#+#TabGap#)*4+10)*#GScale#)"][!SetOption TabOverlayIcon W "(30*#GScale#)"][!SetOption TabOverlayIcon H "(30*#GScale#)"][!SetVariable ActiveTab 5][!ShowMeterGroup BrowserTab5_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps]
DynamicVariables=1