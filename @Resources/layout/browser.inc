; ======================================================
; BROWSER PANEL — Left panel (item browser)
; ======================================================

[BG_Browser]
Meter=Image
Group=Browser
ImageName=#@#assets\icons\#BgBrowser#
PreserveAspectRatio=0
X=#BrowserX#
Y=#BrowserY#
W=(#BrowserW#*#GScale#)
H=(#BrowserH#*#GScale#)

; --- Search Bar ---
[SearchBg]
Meter=Image
Group=BrowserTab1_Apps
ImageName=#@#assets\icons\#IconTextField#
PreserveAspectRatio=0
X=(#BrowserX#+55*#GScale#)
Y=((#BrowserY#+27)*#GScale#)
W=(200*#GScale#)
H=(29*#GScale#)

; --- Tab name overlays (tabs 2-5) ---
[Tab2Name]
Meter=String
Text=#Tab2Name#
X=(#BrowserX#+61*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(192*#GScale#)
H=(22*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
DynamicVariables=1
Group=BrowserTab2_Apps
Hidden=1

[Tab3Name]
Meter=String
Text=#Tab3Name#
X=(#BrowserX#+61*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(192*#GScale#)
H=(22*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
DynamicVariables=1
Group=BrowserTab3_Apps
Hidden=1

[Tab4Name]
Meter=String
Text=#Tab4Name#
X=(#BrowserX#+61*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(192*#GScale#)
H=(22*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
DynamicVariables=1
Group=BrowserTab4_Apps
Hidden=1

[Tab5Name]
Meter=String
Text=#Tab5Name#
X=(#BrowserX#+61*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(192*#GScale#)
H=(22*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
DynamicVariables=1
Group=BrowserTab5_Apps
Hidden=1

