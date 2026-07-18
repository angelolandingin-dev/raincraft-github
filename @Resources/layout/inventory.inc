; ======================================================
; INVENTORY PANEL — Right panel
; Coordinates measured from inventory.png
; ======================================================

[BG_Inventory]
Meter=Image
ImageName=#@#assets\icons\#BgInventory#
PreserveAspectRatio=0
X=#InventoryX#
Y=#InventoryY#
W=(#InventoryW#*#GScale#)
H=(#InventoryH#*#GScale#)

; --- Armor Slots ---
[ArmorSlot1]
Meter=Image
ImageName=#@#assets\icons\#IconHelmet#
PreserveAspectRatio=1
X=(#InventoryX#+23*#GScale#)
Y=(#InventoryY#+25*#GScale#)
W=(22*#GScale#)
H=(22*#GScale#)

[ArmorSlot2]
Meter=Image
ImageName=#@#assets\icons\#IconChestplate#
PreserveAspectRatio=1
X=(#InventoryX#+20*#GScale#)
Y=(#InventoryY#+59*#GScale#)
W=(28*#GScale#)
H=(28*#GScale#)

[ArmorSlot3]
Meter=Image
ImageName=#@#assets\icons\#IconLeggings#
PreserveAspectRatio=0
X=(#InventoryX#+24.5*#GScale#)
Y=(#InventoryY#+97*#GScale#)
W=(19*#GScale#)
H=(28*#GScale#)

[ArmorSlot4]
Meter=Image
ImageName=#@#assets\icons\#IconBoots#
PreserveAspectRatio=1
X=(#InventoryX#+20*#GScale#)
Y=(#InventoryY#+135*#GScale#)
W=(28*#GScale#)
H=(28*#GScale#)

; --- Player Character ---
[PlayerGif]
Meter=Image
ImageName=#@#user\playerdisplay\frame[PlayerFrame:].png
X=(#InventoryX#+56*#GScale#)
Y=(#InventoryY#+17*#GScale#)
W=(98*#GScale#)
H=(147*#GScale#)
DynamicVariables=1

; --- Offhand Slot ---
[OffhandSlot]
Meter=Image
ImageName=#@#assets\icons\#IconShield#
PreserveAspectRatio=1
X=(#InventoryX#+166*#GScale#)
Y=(#InventoryY#+135*#GScale#)
W=(26*#GScale#)
H=(26*#GScale#)

; --- Crafting 2x2 ---
[CraftSlot1]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+204*#GScale#)
Y=(#InventoryY#+36*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[CraftSlot2]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+242*#GScale#)
Y=(#InventoryY#+36*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[CraftSlot3]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+204*#GScale#)
Y=(#InventoryY#+74*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[CraftSlot4]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+242*#GScale#)
Y=(#InventoryY#+74*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

; --- Crafting Output (Recycle Bin) ---
[CraftOutput]
Meter=Image
ImageName=#@#user\trayicons\recyclebin.png
PreserveAspectRatio=1
X=(#InventoryX#+324*#GScale#)
Y=(#InventoryY#+60*#GScale#)
W=(34*#GScale#)
H=(34*#GScale#)

[RecycleHover]
Meter=Shape
Shape=Rectangle (#InventoryX#+322*#GScale#),(#InventoryY#+57*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[RecycleBinButton]
Meter=Shape
Shape=Rectangle (#InventoryX#+322*#GScale#),(#InventoryY#+57*#GScale#),(38*#GScale#),(38*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
MouseOverAction=[!SetOption RecycleHover Hidden 0][!UpdateMeter RecycleHover][!Redraw]
MouseLeaveAction=[!SetOption RecycleHover Hidden 1][!SetOption CraftOutput X "(#InventoryX#+327*#GScale#)"][!SetOption CraftOutput Y "(#InventoryY#+62*#GScale#)"][!SetOption CraftOutput W "(28*#GScale#)"][!SetOption CraftOutput H "(28*#GScale#)"][!UpdateMeter CraftOutput][!UpdateMeter RecycleHover][!Redraw]
LeftMouseDownAction=[!SetOption RecycleHover Hidden 1][!SetOption CraftOutput X "(#InventoryX#+329*#GScale#)"][!SetOption CraftOutput Y "(#InventoryY#+64*#GScale#)"][!SetOption CraftOutput W "(24*#GScale#)"][!SetOption CraftOutput H "(24*#GScale#)"][!UpdateMeter CraftOutput][!UpdateMeter RecycleHover][!Redraw]
LeftMouseUpAction=[!SetOption CraftOutput X "(#InventoryX#+327*#GScale#)"][!SetOption CraftOutput Y "(#InventoryY#+62*#GScale#)"][!SetOption CraftOutput W "(28*#GScale#)"][!SetOption CraftOutput H "(28*#GScale#)"][!UpdateMeter CraftOutput][!Redraw]["C:\Windows\explorer.exe" "shell:RecycleBinFolder"]
DynamicVariables=1

; --- Recipe Book ---
[RecipeBookOverlay]
Meter=Image
ImageName=#@#assets\icons\#IconOverlayRecipe#
PreserveAspectRatio=0
X=(#InventoryX#+215*#GScale#)
Y=(#InventoryY#+129*#GScale#)
W=(42*#GScale#)
H=(35*#GScale#)

[RecipeBookIcon]
Meter=Image
ImageName=#@#assets\icons\#IconKnowledgeBook#
PreserveAspectRatio=1
X=(#InventoryX#+220*#GScale#)
Y=(#InventoryY#+131*#GScale#)
W=(32*#GScale#)
H=(32*#GScale#)

[BookHover]
Meter=Shape
Shape=Rectangle (#InventoryX#+215*#GScale#),(#InventoryY#+129*#GScale#),(42*#GScale#),(35*#GScale#) | Fill Color 255,255,255,60 | StrokeWidth 0
Hidden=1
DynamicVariables=1

[RecipeBookButton]
Meter=Shape
Shape=Rectangle (#InventoryX#+215*#GScale#),(#InventoryY#+129*#GScale#),(42*#GScale#),(35*#GScale#) | Fill Color 0,0,0,0 | StrokeWidth 0
MouseOverAction=[!SetOption BookHover Hidden 0][!UpdateMeter BookHover][!Redraw]
MouseLeaveAction=[!SetOption BookHover Hidden 1][!SetOption RecipeBookIcon X "(#InventoryX#+220*#GScale#)"][!SetOption RecipeBookIcon Y "(#InventoryY#+131*#GScale#)"][!SetOption RecipeBookIcon W "(32*#GScale#)"][!SetOption RecipeBookIcon H "(32*#GScale#)"][!UpdateMeter RecipeBookIcon][!UpdateMeter BookHover][!Redraw]
LeftMouseDownAction=[!SetOption BookHover Hidden 1][!SetOption RecipeBookIcon X "(#InventoryX#+222*#GScale#)"][!SetOption RecipeBookIcon Y "(#InventoryY#+133*#GScale#)"][!SetOption RecipeBookIcon W "(28*#GScale#)"][!SetOption RecipeBookIcon H "(28*#GScale#)"][!UpdateMeter RecipeBookIcon][!UpdateMeter BookHover][!Redraw]
LeftMouseUpAction=[!SetOption RecipeBookIcon X "(#InventoryX#+220*#GScale#)"][!SetOption RecipeBookIcon Y "(#InventoryY#+131*#GScale#)"][!SetOption RecipeBookIcon W "(32*#GScale#)"][!SetOption RecipeBookIcon H "(32*#GScale#)"][!UpdateMeter RecipeBookIcon][!EnableMeasure BookToggle][!UpdateMeasure BookToggle][!DisableMeasure BookToggle][!ToggleMeterGroup "Browser"][!Redraw]
DynamicVariables=1

; --- Inventory Grid (9 cols x 3 rows) ---

; Row 1 (Y=175)
[InvSlot01]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+15*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot02]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+53*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot03]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+91*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot04]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+129*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot05]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+167*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot06]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+205*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot07]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+243*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot08]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+280*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot09]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+318*#GScale#)
Y=(#InventoryY#+175*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

; Row 2 (Y=213)
[InvSlot10]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+15*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot11]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+53*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot12]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+91*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot13]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+129*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot14]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+167*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot15]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+205*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot16]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+243*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot17]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+280*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot18]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+318*#GScale#)
Y=(#InventoryY#+213*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

; Row 3 (Y=251)
[InvSlot19]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+15*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot20]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+53*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot21]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+91*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot22]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+129*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot23]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+167*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot24]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+205*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot25]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+243*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot26]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+280*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[InvSlot27]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+318*#GScale#)
Y=(#InventoryY#+251*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

; --- Hotbar (Y=297) ---
[HotbarSlot01]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+15*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot02]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+53*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot03]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+91*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot04]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+129*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot05]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+167*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot06]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+205*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot07]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+243*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot08]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+280*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)

[HotbarSlot09]
Meter=Image
ImageName=#@#assets\icons\#IconSlot#
PreserveAspectRatio=0
X=(#InventoryX#+318*#GScale#)
Y=(#InventoryY#+297*#GScale#)
W=(#SlotW#*#GScale#)
H=(#SlotH#*#GScale#)
