# 1 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 2 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_MapScripts::
# 3 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, RustboroCity_CuttersHouse_OnLoad
# 4 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE RustboroCity_CuttersHouse_OnWarp
# 5 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.byte 0
# 6 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 7 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnLoad:
# 8 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	destroyfollowernpc
# 9 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 10 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 11 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnWarp:
# 12 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	goto_if_eq VAR_TEMP_0, 0, RustboroCity_DevonsHouse_EventScript_FirstVisit
# 13 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 14 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 15 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 16 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_Cutter::
# 17 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lock
# 18 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	faceplayer
# 19 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
# 20 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
# 21 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	giveitem ITEM_HM_CUT
# 22 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setflag FLAG_RECEIVED_HM_CUT
# 23 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
# 24 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	release
# 25 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 26 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 27 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_ExplainCut::
# 28 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
# 29 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	release
# 30 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 31 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 32 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_Lass::
# 33 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
# 34 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 35 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 36 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
# 37 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That determined expression…\n"
# 38 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That limber way you move…\l"
# 39 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "And your well-trained POKéMON…\p"
# 40 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "You're obviously a skilled TRAINER!\p"
# 41 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "No, wait, don't say a word.\n"
# 42 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I can tell just by looking at you.\p"
# 43 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I'm sure that you can put this\n"
# 44 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "HIDDEN MACHINE to good use.\p"
# 45 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "No need to be modest or shy.\n"
# 46 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Go on, take it!$"
# 47 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 48 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_ExplainCut:
# 49 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That HIDDEN MACHINE, or HM for\n"
# 50 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "short, is CUT.\p"
# 51 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "An HM move is one that can be used\n"
# 52 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "by POKéMON outside of battle.\p"
# 53 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Any POKéMON that's learned CUT can\n"
# 54 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "chop down thin trees if the TRAINER\l"
# 55 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "has earned the STONE BADGE.\p"
# 56 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "And, unlike a TM, an HM can be used\n"
# 57 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "more than once.$"
# 58 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 59 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
# 60 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "When they were expanding the city of\n"
# 61 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "RUSTBORO, my dad helped out.\p"
# 62 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "He made his POKéMON use CUT to clear\n"
# 63 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "the land of trees.$"

RustboroCity_DevonsHouse_EventScript_Devon::
# 68 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 69 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


RustboroCity_DevonsHouse_EventScript_FirstVisit::
# 73 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 74 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome
# 75 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement
# 76 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_FirstArrival, MSGBOX_AUTOCLOSE
# 77 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Fridge::
# 82 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 83 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Fridge, MSGBOX_SIGN
# 84 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Sink::
# 88 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 89 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Sink, MSGBOX_SIGN
# 90 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Bed::
# 94 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 95 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Bed, MSGBOX_SIGN
# 96 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Commode::
# 100 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 101 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Commode, MSGBOX_SIGN
# 102 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Table::
# 106 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 107 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Table, MSGBOX_SIGN
# 108 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Plant::
# 112 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 113 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Plant, MSGBOX_SIGN
# 114 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_RockDisplay1::
# 118 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 119 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Stone1, MSGBOX_SIGN
# 120 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_RockDisplay2::
# 124 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 125 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Stone2, MSGBOX_SIGN
# 126 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Emerald::
# 130 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 131 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_StoneEmerald, MSGBOX_SIGN
# 132 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement 1, Movement_DevonsHouse_Emerald
# 133 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_DevonsEmerald1, MSGBOX_SIGN
# 134 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 135 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_DevonsEmerald2, MSGBOX_SIGN
# 136 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


# 140 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
Movement_DevonsHouse_Emerald:
# 141 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_left
# 141 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_left
# 142 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_up
# 143 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_left
	step_end

# 267 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Welcome:
# 268 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_right
# 269 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_down
# 270 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_left
	step_end

RustboroCity_DevonsHouse_Text_Fridge::
# 146 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a small fridge...\n"
	.string "Is this really enough for one person?$"

RustboroCity_DevonsHouse_Text_Sink::
# 151 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A sink for washing dishes.\n"
	.string "Does DEVON do this himself every day?$"

RustboroCity_DevonsHouse_Text_Bed::
# 156 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "The bed seems almost too small.\n"
	.string "$"

RustboroCity_DevonsHouse_Text_Commode::
# 160 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "An old commode, where items are\n"
	.string "arranged neatly.$"

RustboroCity_DevonsHouse_Text_Table::
# 164 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A very small table. It's probably only\n"
	.string "enough for a quick snack.$"

RustboroCity_DevonsHouse_Text_Plant::
# 168 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A simple houseplant.\n"
	.string "It's well-watered, but could use some\l"
	.string "high-quality mulch.$"

RustboroCity_DevonsHouse_Text_FirstArrival::
# 173 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: Well, here we are!\n"
	.string "This is my place.\p"
	.string "I know it's not much, but it's home.$"

RustboroCity_DevonsHouse_Text_FirstArrival2::
# 180 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: We're in the company housing\n"
	.string "district. It's where all the employees\l"
	.string "of MAUVILLE MINING live. Or, former\l"
	.string "employees, in my case...\p"
	.string "I bought the house from the company\n"
	.string "with my salary money, so they can't take\l"
	.string "it away from me now. It's actually all I\l"
	.string "have now. But I think it was worth it.$"

RustboroCity_DevonsHouse_Text_FirstArrival3::
# 190 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: What about you? What brings you\n"
	.string "here? And why were those people after\l"
	.string "you?$"

RustboroCity_DevonsHouse_Text_FirstArrival4::
# 196 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: I just realized I only have one\n"
	.string "chair... That's a bit embarrassing. Why\l"
	.string "don't you sit down? I'll stand. It's not\l"
	.string "often I have company.$"

RustboroCity_DevonsHouse_Text_FirstArrival5::
# 202 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "... ... ...\p"
	.string "DEVON: So you're the PRINCESS of EVER\n"
	.string "GRANDE? And you were kidnapped?!\p"
	.string "By who? ... ... ...\p"
	.string "You're saying they looked like mining\n"
	.string "company employees?! That's really\l"
	.string "strange...$"

RustboroCity_DevonsHouse_Text_FirstArrival6::
# 212 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: That's strange... And very bad. I\n"
	.string "can't imagine how frightening that is. I\l"
	.string "hope you know I'd never sell you out. Is\l"
	.string "there anything I can do to help? Maybe\l"
	.string "there's a way I can help you get back\l"
	.string "home...$"

RustboroCity_DevonsHouse_Text_FirstArrival7::
# 219 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: I got it! We can go to SLATEPORT\n"
	.string "CITY! They have a ferry service. Maybe\l"
	.string "there's one that'll be departing for\l"
	.string "EVER GRANDE. I'll get you aboard. And...\l"
	.string "maybe I can also find a place to go. I\l"
	.string "really don't want to stay here.$"

RustboroCity_DevonsHouse_Text_Stone1::
# 227 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a piece of PYRITE.$"

RustboroCity_DevonsHouse_Text_Stone2::
# 231 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a regular ROCK from Rustboro\n"
	.string "Caves.$"

RustboroCity_DevonsHouse_Text_StoneEmerald::
# 235 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a fake emerald.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald1::
# 239 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: That's my most prized\n"
	.string "possession, a real emerald.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald2::
# 243 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: You mean it's fake? It's\n"
	.string "actually green fluorite...? That's\l"
	.string "interesting! You have a sharp eye! I\l"
	.string "wish I had more time to read up on the\l"
	.string "natural world, instead of just taking\l"
	.string "advantage of it.$"

RustboroCity_DevonsHouse_Text_ShowDevonRealEmerald::
# 250 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "You showed DEVON the REAL EMERALD.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald3::
# 254 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: So that's a real emerald... I see,\n"
	.string "the color is a bit more bluish-green.\l"
	.string "Thank you for showing me. I guess even\l"
	.string "though mine's fake, it's still special to\l"
	.string "me. My father found it by accident when\l"
	.string "we were walking somewhere. He thought\l"
	.string "it was real, and so did I. Now it's the\l"
	.string "only memory I have of him... Where did\l"
	.string "you get yours? So it was a gift from\l"
	.string "your father as well. I can tell it must\l"
	.string "be special to you. I promise I'll help\l"
	.string "you get back to your family.$"
