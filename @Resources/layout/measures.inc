; ======================================================
; MEASURES
; ======================================================

; --- Player animation frame counter ---
[PlayerFrame]
Measure=Calc
Formula=(Counter % #PlayerFrames#) + 1
UpdateDivider=1

; --- One-shot toggle for recipe book (disabled, enabled on click) ---
[BookToggle]
Measure=Calc
Formula=#BrowserToggle#
Disabled=1
IfCondition=(#BrowserToggle#=1)
IfTrueAction=[!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps][!SetVariable BrowserToggle 0]
IfCondition2=(#BrowserToggle#=0)
IfTrueAction2=[!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps][!ShowMeterGroup BrowserTab#ActiveTab#_Apps][!UpdateMeasure TabTracker][!SetVariable BrowserToggle 1]
DynamicVariables=1

; --- Tab tracker ---
[TabTracker]
Measure=String
String=#ActiveTab#
UpdateDivider=-1
IfConditionMode=1
IfCondition1=(#ActiveTab#=1)
IfTrueAction1=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!ShowMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
IfCondition2=(#ActiveTab#=2)
IfTrueAction2=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!ShowMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
IfCondition3=(#ActiveTab#=3)
IfTrueAction3=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!ShowMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab5_Apps]
IfCondition4=(#ActiveTab#=4)
IfTrueAction4=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgSelected#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!ShowMeterGroup BrowserTab4_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab5_Apps]
IfCondition5=(#ActiveTab#=5)
IfTrueAction5=[!HideMeter AppTooltip][!SetOption Tab1Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab2Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab3Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab4Bg ImageName "#@#assets\icons\#TabBgNormal#"][!SetOption Tab5Bg ImageName "#@#assets\icons\#TabBgNormal#"][!ShowMeterGroup BrowserTab5_Apps][!HideMeterGroup BrowserTab1_Apps][!HideMeterGroup BrowserTab2_Apps][!HideMeterGroup BrowserTab3_Apps][!HideMeterGroup BrowserTab4_Apps]
DynamicVariables=1
