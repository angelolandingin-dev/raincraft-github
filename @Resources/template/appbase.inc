; appbase.inc - Reusable app slot template
; Uses Slot.png as background, Image meters for all elements

[Variables]
@include=#@#user\config.inc

; ======================================================
; SLOT TEMPLATE — Include with:
;   [Variables]
;   SlotName=Slot1
;   @include=#@#template\appbase.inc
; ======================================================

; --- Slot Background (Slot.png texture) ---
[Slot#SlotName#_Bg]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#SlotX#*#GScale#)
Y=(#SlotY#*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

; --- Slot Highlight (hover effect) ---
[Slot#SlotName#_Highlight]
Meter=Shape
Shape=Rectangle (#SlotX#*#GScale#),((#SlotY#)*#GScale#),(#SlotW#*#GScale#),(#SlotH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
MouseOverAction=[!SetOption Slot#SlotName#_Highlight Fill "Color 255,255,255,40"][!UpdateMeter Slot#SlotName#_Highlight][!Redraw]
MouseLeaveAction=[!SetOption Slot#SlotName#_Highlight Fill "Color 0,0,0,0"][!UpdateMeter Slot#SlotName#_Highlight][!Redraw]

; --- App Icon ---
[Slot#SlotName#_Icon]
Meter=Image
ImageName=#SlotIconPath#
PreserveAspectRatio=1
X=((#SlotX#+4)*#GScale#)
Y=((#SlotY#+4)*#GScale#)
W=((#SlotW#-8)*#GScale#)
H=((#SlotH#-8)*#GScale#)
Hidden=(#SlotIconPath# = "" ? 1 : 0)

; --- App Name Label ---
[Slot#SlotName#_Label]
Meter=String
X=((#SlotX#+#SlotW#/2)*#GScale#)
Y=((#SlotY#+#SlotH#+2)*#GScale#)
StringAlign=CenterTop
FontColor=#TextDim#
FontSize=(10*#GScale#)
FontFace=#PrimaryFont#
Text=#SlotLabel#
AntiAlias=1
Hidden=(#SlotLabel# = "" ? 1 : 0)

; --- Press Animation ---
[Slot#SlotName#_Press]
Meter=Shape
Shape=Rectangle (#SlotX#*#GScale#),((#SlotY#)*#GScale#),(#SlotW#*#GScale#),(#SlotH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
LeftMouseUpAction=[!SetOption Slot#SlotName#_Press Fill "Color 0,0,0,60"][!UpdateMeter Slot#SlotName#_Press][!Redraw][#SlotAction#]
LeftMouseDoubleClickAction=[!SetOption Slot#SlotName#_Press Fill "Color 0,0,0,0"][!UpdateMeter Slot#SlotName#_Press][!Redraw]

; --- Context Menu Placeholder ---
[Slot#SlotName#_Context]
Meter=Shape
Shape=Rectangle (#SlotX#*#GScale#),((#SlotY#)*#GScale#),(#SlotW#*#GScale#),(#SlotH#*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
RightMouseUpAction=[!ActivateConfig #SlotConfig# "settings.ini"]
