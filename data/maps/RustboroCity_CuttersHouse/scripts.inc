# 1 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 2 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_MapScripts::
# 3 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCity_CuttersHouse_OnFrame
# 4 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.byte 0
# 5 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 6 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnWarp:
# 7 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	map_script_2 VAR_DEVONS_HOUSE_STATE, 0, RustboroCity_DevonsHouse_EventScript_RemoveFollower
# 8 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.2byte 0
# 9 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 10 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnFrame:
# 11 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	map_script_2 VAR_DEVONS_HOUSE_STATE, 0, RustboroCity_DevonsHouse_EventScript_RemoveFollower
# 12 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.2byte 0
# 13 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 14 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnResume:
# 15 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	call_if_eq VAR_DEVONS_HOUSE_STATE, 0, RustboroCity_DevonsHouse_EventScript_RemoveFollower
# 16 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 17 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 18 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_OnLoad:
# 19 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	call RustboroCity_DevonsHouse_EventScript_RemoveFollower
# 20 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 21 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 22 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_Cutter::
# 23 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lock
# 24 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	faceplayer
# 25 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	goto_if_set FLAG_RECEIVED_HM_CUT, RustboroCity_CuttersHouse_EventScript_ExplainCut
# 26 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse, MSGBOX_DEFAULT
# 27 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	giveitem ITEM_HM_CUT
# 28 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setflag FLAG_RECEIVED_HM_CUT
# 29 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
# 30 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	release
# 31 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 32 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 33 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_ExplainCut::
# 34 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_ExplainCut, MSGBOX_DEFAULT
# 35 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	release
# 36 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 37 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 38 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_EventScript_Lass::
# 39 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees, MSGBOX_NPC
# 40 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	end
# 41 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 42 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_YouCanPutThisHMToGoodUse:
# 43 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That determined expression…\n"
# 44 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That limber way you move…\l"
# 45 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "And your well-trained POKéMON…\p"
# 46 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "You're obviously a skilled TRAINER!\p"
# 47 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "No, wait, don't say a word.\n"
# 48 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I can tell just by looking at you.\p"
# 49 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I'm sure that you can put this\n"
# 50 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "HIDDEN MACHINE to good use.\p"
# 51 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "No need to be modest or shy.\n"
# 52 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Go on, take it!$"
# 53 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 54 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_ExplainCut:
# 55 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "That HIDDEN MACHINE, or HM for\n"
# 56 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "short, is CUT.\p"
# 57 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "An HM move is one that can be used\n"
# 58 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "by POKéMON outside of battle.\p"
# 59 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Any POKéMON that's learned CUT can\n"
# 60 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "chop down thin trees if the TRAINER\l"
# 61 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "has earned the STONE BADGE.\p"
# 62 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "And, unlike a TM, an HM can be used\n"
# 63 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "more than once.$"
# 64 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 65 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_CuttersHouse_Text_DadHelpedClearLandOfTrees:
# 66 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "When they were expanding the city of\n"
# 67 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "RUSTBORO, my dad helped out.\p"
# 68 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "He made his POKéMON use CUT to clear\n"
# 69 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "the land of trees.$"
# 70 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 71 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Text_WhyDontYouSitDown:
# 72 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: You must be tired. Why don't you\n"
# 73 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "sit down?$"
# 74 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 75 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Text_OnlyOneChair:
# 76 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I just realized I only have one chair…\p"
# 77 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a bit embarrassing. Heh…$"
# 78 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 79 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Text_IllStand:
# 80 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "No worries. I'll stand.\p"
# 81 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's not often I have company.$"
# 82 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 83 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Text_Wait:
# 84 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: Wait, {PLAYER}!$"
# 85 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 86 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Text_SureDontNeedAnything:
# 87 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Are you sure you don't need anything\n"
# 88 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "else?\p"
# 89 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I was a bit worried for you back there.\n"
# 90 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Those strange goons chasing you...\p"
# 91 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "What was going on?$"
# 92 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 93 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroDevon_FollowerTextSurfing:
# 94 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: This surfing thing never gets old!$"
# 95 "data/maps/RustboroCity_CuttersHouse/scripts.pory"

# 96 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroDevon_FollowerTextBeingATrainer:
# 97 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: I wonder if it's ever too late\n"
# 98 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "to decide to be a TRAINER.\p"
# 99 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It always seemed like something people\n"
# 100 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "did their whole lives.\p"
# 101 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "Even little kids are better at it than\n"
# 102 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "I am. Heh...$"

RustboroCity_DevonsHouse_EventScript_RemoveFollower::
# 106 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	destroyfollowernpc
# 107 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome1
# 108 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_RUSTBORO_DEVON
# 109 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 10
# 110 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome2
# 111 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_RUSTBORO_DEVON
# 112 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 10
# 113 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome3
# 114 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_RUSTBORO_DEVON
# 115 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 10
# 116 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_PLAYER, RustboroCity_DevonsHouse_Mvmt_PlayerFaceDevon
# 117 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_PLAYER
# 118 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_FirstArrival, MSGBOX_AUTOCLOSE
# 119 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setvar VAR_DEVONS_HOUSE_STATE, 1
	end


RustboroCity_DevonsHouse_EventScript_Devon::
# 124 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	compare VAR_DEVONS_HOUSE_STATE, 1
	goto_if_eq RustboroCity_DevonsHouse_EventScript_Devon_1
	return

RustboroCity_DevonsHouse_EventScript_Devon_1:
# 125 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_WhyDontYouSitDown, MSGBOX_NPC
# 126 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmessage
# 127 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome3
# 128 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_RUSTBORO_DEVON
# 129 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_RUSTBORO_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome1
# 130 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_RUSTBORO_DEVON
# 131 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_OnlyOneChair, MSGBOX_AUTOCLOSE
# 132 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmessage
# 133 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 15
# 134 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	faceplayer
# 135 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_IllStand, MSGBOX_AUTOCLOSE
	return


RustboroCity_DevonsHouse_EventScript_DevonWait1::
# 140 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 141 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome2
# 142 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement
# 143 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Wait, MSGBOX_AUTOCLOSE
# 144 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmessage
# 145 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 10
# 146 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Approach1
# 147 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_DEVON
# 148 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_PLAYER, RustboroCity_DevonsHouse_Mvmt_PlayerFaceDevon2
# 149 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_PLAYER
# 150 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_SureDontNeedAnything, MSGBOX_AUTOCLOSE
# 151 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	playse SE_PIN
# 152 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_ExclamationMark
# 153 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitse
# 154 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_YoureTheHeir, MSGBOX_AUTOCLOSE
# 155 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setvar VAR_DEVONS_HOUSE_STATE, 2
# 156 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setfollowernpc localId = LOCALID_RUSTBORO_DEVON, flags = FNPC_LEAVE_ROUTE | FNPC_ALL_WATER, script = RustboroDevon_Follower_Dialogue, battlePartner = PARTNER_DEVON
# 157 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


RustboroCity_DevonsHouse_EventScript_DevonWait2::
# 161 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 162 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Welcome2
# 163 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement
# 164 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Wait, MSGBOX_AUTOCLOSE
# 165 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmessage
# 166 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	delay 10
# 167 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, RustboroCity_DevonsHouse_Mvmt_Devon_Approach2
# 168 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_DEVON
# 169 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_PLAYER, RustboroCity_DevonsHouse_Mvmt_PlayerFaceDevon2
# 170 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitmovement LOCALID_PLAYER
# 171 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_SureDontNeedAnything, MSGBOX_AUTOCLOSE
# 172 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	playse SE_PIN
# 173 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_ExclamationMark
# 174 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	waitse
# 175 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_YoureTheHeir, MSGBOX_AUTOCLOSE
# 176 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setvar VAR_DEVONS_HOUSE_STATE, 2
# 177 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	setfollowernpc localId = LOCALID_RUSTBORO_DEVON, flags = FNPC_LEAVE_ROUTE | FNPC_ALL_WATER, script = RustboroDevon_Follower_Dialogue, battlePartner = PARTNER_DEVON
# 178 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


RustboroDevon_Follower_Dialogue::
# 182 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	goto_if_set FLAG_FLOATYBALLOON_IS_ACTIVE, RustboroDevon_Follower_Dialogue_1
# 186 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroDevon_FollowerTextBeingATrainer, type = MSGBOX_NPC
	return

RustboroDevon_Follower_Dialogue_1:
# 183 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroDevon_FollowerTextSurfing, type = MSGBOX_NPC
	return


RustboroCity_DevonsHouse_EventScript_YoureTheHeir::
# 191 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 193 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


# 195 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_PlayerFaceDevon:
# 196 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_right
	step_end

DevonsHouse_Fridge::
# 200 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 201 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Fridge, MSGBOX_SIGN
# 202 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Sink::
# 206 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 207 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Sink, MSGBOX_SIGN
# 208 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Bed::
# 212 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 213 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Bed, MSGBOX_SIGN
# 214 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Commode::
# 218 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 219 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Commode, MSGBOX_SIGN
# 220 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Table::
# 224 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 225 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Table, MSGBOX_SIGN
# 226 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Plant::
# 230 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 231 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Plant, MSGBOX_SIGN
# 232 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_RockDisplay1::
# 236 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 237 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Stone1, MSGBOX_SIGN
# 238 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_RockDisplay2::
# 242 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 243 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_Stone2, MSGBOX_SIGN
# 244 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


DevonsHouse_Emerald::
# 248 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	lockall
# 249 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_StoneEmerald, MSGBOX_SIGN
# 250 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement 1, Movement_DevonsHouse_Emerald
# 251 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_DevonsEmerald1, MSGBOX_SIGN
# 252 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	applymovement 1, Common_Movement_ExclamationMark
# 253 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	msgbox RustboroCity_DevonsHouse_Text_DevonsEmerald2, MSGBOX_SIGN
# 254 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	releaseall
	return


# 258 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
Movement_DevonsHouse_Emerald:
# 259 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_left
# 259 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_left
# 260 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_up
# 261 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	face_left
	step_end

# 402 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Welcome1:
# 403 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_in_place_right
	step_end

# 406 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Welcome2:
# 407 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_in_place_down
	step_end

# 410 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Welcome3:
# 411 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_in_place_left
	step_end

# 414 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Approach1:
# 415 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
# 415 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
# 415 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
	step_end

# 418 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_Devon_Approach2:
# 419 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
# 419 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
# 420 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_left
# 421 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_down
	step_end

# 424 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
RustboroCity_DevonsHouse_Mvmt_PlayerFaceDevon2:
# 425 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	walk_in_place_up
	step_end

RustboroCity_DevonsHouse_Text_Fridge::
# 264 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a small fridge...\n"
	.string "Is this really enough for one person?$"

RustboroCity_DevonsHouse_Text_Sink::
# 269 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A sink for washing dishes.\n"
	.string "Does DEVON do this himself every day?$"

RustboroCity_DevonsHouse_Text_Bed::
# 274 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "The bed seems almost too small.\n"
	.string "$"

RustboroCity_DevonsHouse_Text_Commode::
# 278 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "An old commode, where items are\n"
	.string "arranged neatly.$"

RustboroCity_DevonsHouse_Text_Table::
# 282 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A very small table. It's probably only\n"
	.string "enough for a quick snack.$"

RustboroCity_DevonsHouse_Text_Plant::
# 286 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "A simple houseplant.\n"
	.string "It's well-watered, but could use some\l"
	.string "high-quality mulch.$"

RustboroCity_DevonsHouse_Text_FirstArrival::
# 291 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: Well, here we are!\n"
	.string "This is my place.\p"
	.string "We're in the company housing district\n"
	.string "of RUSTBORO. It's where all the\l"
	.string "employees of MAUVILLE MINING live. Or,\l"
	.string "former employees, in my case...\p"
	.string "I bought the house from the company\n"
	.string "with my salary money, so they can't take\l"
	.string "it away from me now. It's not much, but\l"
	.string "it's home.$"

RustboroCity_DevonsHouse_Text_FirstArrival2::
# 302 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: We're in the company housing\n"
	.string "district. It's where all the employees\l"
	.string "of MAUVILLE MINING live. Or, former\l"
	.string "employees, in my case...\p"
	.string "I bought the house from the company\n"
	.string "with my salary money, so they can't take\l"
	.string "it away from me now. It's actually all I\l"
	.string "have now. But I think it was worth it.$"

RustboroCity_DevonsHouse_Text_FirstArrival3::
# 312 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: What about you? What brings you\n"
	.string "here? And why were those people after\l"
	.string "you?$"

RustboroCity_DevonsHouse_Text_FirstArrival4::
# 318 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: I just realized I only have one\n"
	.string "chair... That's a bit embarrassing. Why\l"
	.string "don't you sit down? I'll stand. It's not\l"
	.string "often I have company.$"

RustboroCity_DevonsHouse_Text_YoureTheHeir::
# 324 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "... ... ...\p"
	.string "DEVON: So you're the PRINCESS of EVER\n"
	.string "GRANDE? And you were kidnapped?!\p"
	.string "By who? ... ... ...\p"
	.string "You're saying they looked like MAUVILLE\n"
	.string "MINING employees?! That's strange...\l"
	.string "And very bad. I can't imagine how\l"
	.string "frightening that is. I hope you know I'd\l"
	.string "never sell you out. Is there anything I\l"
	.string "can do to help? Maybe there's a way I\l"
	.string "can help you get back home?$"

RustboroCity_DevonsHouse_Text_FirstArrival6::
# 336 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: That's strange... And very bad. I\n"
	.string "can't imagine how frightening that is. I\l"
	.string "hope you know I'd never sell you out. Is\l"
	.string "there anything I can do to help? Maybe\l"
	.string "there's a way I can help you get back\l"
	.string "home...$"

RustboroCity_DevonsHouse_Text_FirstArrival7::
# 343 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: I got it! We can go to SLATEPORT\n"
	.string "CITY! They have a ferry service. It's\l"
	.string "much more reliable than the one here,\l"
	.string "what with the MAYOR implulsively\l"
	.string "controlling everything. SLATEPORT gets\l"
	.string "more fares, too. There's bound to be one\l"
	.string "for EVER GRANDE. I'll get you aboard.\l"
	.string "And... maybe I can also find a place to\l"
	.string "go. I really don't want to stay here.$"

RustboroCity_DevonsHouse_Text_FirstArrival8::
# 351 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: So, what do you say? Do you want\n"
	.string "to go to SLATEPORT together? We can go\l"
	.string "south to DEWFORD, then take a ferry\l"
	.string "from there. Of course, if there's any\l"
	.string "other way you want to go, I'll follow\l"
	.string "you. And I'll help out if you ever need\l"
	.string "to battle. Come to think of it, battling\l"
	.string "through METEOR FALLS like that made me\l"
	.string "wish I could train with BELDUM more...\l"
	.string "Maybe I ought to do that. Maybe being a\l"
	.string "POKeMON trainer is a better path than\l"
	.string "working for a company where I have to\l"
	.string "betray my principles... So, what do you\l"
	.string "say? Do you want to go?$"

RustboroCity_DevonsHouse_Text_Stone1::
# 363 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a piece of PYRITE.$"

RustboroCity_DevonsHouse_Text_Stone2::
# 367 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a regular ROCK from Rustboro\n"
	.string "Caves.$"

RustboroCity_DevonsHouse_Text_StoneEmerald::
# 371 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "It's a fake emerald.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald1::
# 375 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: That's my most prized\n"
	.string "possession, a real emerald.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald2::
# 379 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "DEVON: You mean it's fake? It's\n"
	.string "actually green fluorite...? That's\l"
	.string "interesting! You have a sharp eye! I\l"
	.string "wish I had more time to read up on the\l"
	.string "natural world, instead of just taking\l"
	.string "advantage of it.$"

RustboroCity_DevonsHouse_Text_ShowDevonRealEmerald::
# 386 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
	.string "You showed DEVON the REAL EMERALD.$"

RustboroCity_DevonsHouse_Text_DevonsEmerald3::
# 390 "data/maps/RustboroCity_CuttersHouse/scripts.pory"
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
	.string "be special to you.$"
