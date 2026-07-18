; ======================================================
; FILE BROWSER — Tab 1
; ======================================================

; --- Main FileView measure ---
[MeasureFolder]
Measure=Plugin
Plugin=FileView
Path="#FileBrowserLastPath#"
ShowFolder=1
ShowFile=1
ShowDotDot=0
SortType=Name
SortOrder=ASC
Count=8
HideExtensions=0
FinishAction=[!UpdateMeasure *][!CommandMeasure WritePathTrigger "Update"][!UpdateMeter *][!Redraw]

[MeasureCurrentFolder]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FolderPath
DynamicVariables=1

[CurrentPath]
Measure=String
String=[MeasureCurrentFolder]
UpdateDivider=-1
DynamicVariables=1

[ShortPath]
Measure=String
String=[CurrentPath]
RegExpSubstitute=1
Substitute="^.*(.{20})$":"...\1"
UpdateDivider=-1
DynamicVariables=1

[WritePathTrigger]
Measure=Calc
Formula=0
UpdateDivider=-1
DynamicVariables=1
OnUpdateAction=[!SetVariable FileBrowserLastPath "[CurrentPath]"][!WriteKeyValue Variables FileBrowserLastPath "[CurrentPath]" "#@#user/config.inc"]

[LineY1]
Measure=Calc
Formula=#GridStartY#
DynamicVariables=1
[LineY2]
Measure=Calc
Formula=(#GridStartY#+32)
DynamicVariables=1
[LineY3]
Measure=Calc
Formula=(#GridStartY#+64)
DynamicVariables=1
[LineY4]
Measure=Calc
Formula=(#GridStartY#+96)
DynamicVariables=1
[LineY5]
Measure=Calc
Formula=(#GridStartY#+128)
DynamicVariables=1
[LineY6]
Measure=Calc
Formula=(#GridStartY#+160)
DynamicVariables=1
[LineY7]
Measure=Calc
Formula=(#GridStartY#+192)
DynamicVariables=1
[LineY8]
Measure=Calc
Formula=(#GridStartY#+224)
DynamicVariables=1
[MeasureItem1]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=1
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem1][!HideMeter MeterItemBg1]
IfNotMatchAction=[!ShowMeter MeterItem1]

[MeasureItem2]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=2
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem2][!HideMeter MeterItemBg2]
IfNotMatchAction=[!ShowMeter MeterItem2]

[MeasureItem3]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=3
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem3][!HideMeter MeterItemBg3]
IfNotMatchAction=[!ShowMeter MeterItem3]

[MeasureItem4]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=4
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem4][!HideMeter MeterItemBg4]
IfNotMatchAction=[!ShowMeter MeterItem4]

[MeasureItem5]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=5
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem5][!HideMeter MeterItemBg5]
IfNotMatchAction=[!ShowMeter MeterItem5]

[MeasureItem6]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=6
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem6][!HideMeter MeterItemBg6]
IfNotMatchAction=[!ShowMeter MeterItem6]

[MeasureItem7]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=7
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem7][!HideMeter MeterItemBg7]
IfNotMatchAction=[!ShowMeter MeterItem7]

[MeasureItem8]
Measure=Plugin
Plugin=FileView
Path=[MeasureFolder]
Type=FileName
Index=8
DynamicVariables=1
IfMatch=^$
IfMatchAction=[!HideMeter MeterItem8][!HideMeter MeterItemBg8]
IfNotMatchAction=[!ShowMeter MeterItem8]

[MeterItemBg1]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY1]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem1]
Meter=String
MeasureName=MeasureItem1
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY1]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem1 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg1][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg1][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg2]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY2]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem2]
Meter=String
MeasureName=MeasureItem2
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY2]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem2 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg2][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg2][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg3]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY3]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem3]
Meter=String
MeasureName=MeasureItem3
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY3]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem3 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg3][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg3][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg4]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY4]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem4]
Meter=String
MeasureName=MeasureItem4
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY4]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem4 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg4][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg4][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg5]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY5]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem5]
Meter=String
MeasureName=MeasureItem5
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY5]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem5 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg5][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg5][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg6]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY6]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem6]
Meter=String
MeasureName=MeasureItem6
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY6]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem6 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg6][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg6][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg7]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY7]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem7]
Meter=String
MeasureName=MeasureItem7
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY7]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem7 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg7][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg7][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

[MeterItemBg8]
Meter=Shape
Shape=Rectangle 0,0,(266*#GScale#),(26*#GScale#),0 | Fill Color 220,220,100,120 | StrokeWidth 0
X=(#BrowserX#+#GridStartX#*#GScale#)
Y=([LineY8]*#GScale#)
DynamicVariables=1
Hidden=1

[MeterItem8]
Meter=String
MeasureName=MeasureItem8
X=(#BrowserX#+(#GridStartX#+16)*#GScale#)
Y=([LineY8]*#GScale#)
W=(250*#GScale#)
H=(26*#GScale#)
FontColor=220,220,220,255
FontSize=(11*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=1
SolidColor=0,0,0,1
LeftMouseUpAction=[!CommandMeasure MeasureItem8 "FollowPath"]
MouseOverAction=[!ShowMeter MeterItemBg8][!Redraw]
MouseLeaveAction=[!HideMeter MeterItemBg8][!Redraw]
MouseScrollUpAction=[!CommandMeasure MeasureFolder "PageUp"]
MouseScrollDownAction=[!CommandMeasure MeasureFolder "PageDown"]
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1

; --- Path display (overlays search bar area) ---
[PathText]
Meter=String
MeasureName=ShortPath
X=(#BrowserX#+61*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(300*#GScale#)
H=(22*#GScale#)
FontColor=220,220,220,255
FontSize=(9*#GScale#)
FontFace=#PrimaryFont#
AntiAlias=1
ClipString=0
DynamicVariables=1
Group=BrowserTab1_Apps
LeftMouseUpAction=[!CommandMeasure "InputFolder" "ExecuteBatch 1"]

[FolderUpButton]
Meter=Image
Group=BrowserTab1_Apps
ImageName=#@#assets\icons\#IconX#
PreserveAspectRatio=1
X=(#BrowserX#+260*#GScale#)
Y=((#BrowserY#+30)*#GScale#)
W=(22*#GScale#)
H=(22*#GScale#)
LeftMouseUpAction=[!CommandMeasure MeasureFolder "PreviousFolder"]

; --- Input path measure ---
[InputFolder]
Measure=Plugin
Plugin=InputText
X=(#BrowserX#+55*#GScale#)
Y=((#BrowserY#+27)*#GScale#)
W=(200*#GScale#)
H=(29*#GScale#)
FontSize=(10*#GScale#)
FontFace=#PrimaryFont#
FontColor=220,220,220,255
SolidColor=40,40,40,255
AntiAlias=1
FocusDismiss=1
DefaultValue="[MeasureCurrentFolder]"
Command1=[!SetOption MeasureFolder Path "$UserInput$"][!CommandMeasure MeasureFolder "Update"]
UpdateDivider=-1
DynamicVariables=1
Group=BrowserTab1_Apps
Hidden=1
