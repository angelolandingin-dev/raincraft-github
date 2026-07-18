; ======================================================
; TABS — Backgrounds + icons (behind browser)
; ======================================================

; Tab 1 - Compass (All)
[Tab1Bg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgSelected#
PreserveAspectRatio=0
X=(5*#GScale#)
Y=(#TabStartY#*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1

[Tab1Icon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconCompass#
PreserveAspectRatio=1
X=(16*#GScale#)
Y=((#TabStartY#+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)

; Tab 2 - Iron Axe + Golden Sword
[Tab2Bg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgNormal#
PreserveAspectRatio=0
X=(5*#GScale#)
Y=((#TabStartY#+#TabH#+#TabGap#)*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1


[Tab2Icon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconSword#
PreserveAspectRatio=1
X=(16*#GScale#)
Y=((#TabStartY#+#TabH#+#TabGap#+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)

; Tab 3 - Bricks
[Tab3Bg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgNormal#
PreserveAspectRatio=0
X=(5*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*2)*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1

[Tab3Icon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconBricks#
PreserveAspectRatio=1
X=(16*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*2+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)

; Tab 4 - Lava Bucket + Apple
[Tab4Bg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgNormal#
PreserveAspectRatio=0
X=(5*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*3)*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1


[Tab4Icon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconApple#
PreserveAspectRatio=1
X=(16*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*3+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)

; Tab 5 - Redstone
[Tab5Bg]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#TabBgNormal#
PreserveAspectRatio=0
X=(5*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*4)*#GScale#)
W=(#TabW#*#GScale#)
H=(#TabH#*#GScale#)
DynamicVariables=1

[Tab5Icon]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#IconRedstone#
PreserveAspectRatio=1
X=(16*#GScale#)
Y=((#TabStartY#+(#TabH#+#TabGap#)*4+10)*#GScale#)
W=(30*#GScale#)
H=(30*#GScale#)
