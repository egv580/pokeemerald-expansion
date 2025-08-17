# 1 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 2 "data/maps/UnknownTunnelBossRoom/scripts.pory"
.set LOCALID_BRANCH_LEADER, 1
# 3 "data/maps/UnknownTunnelBossRoom/scripts.pory"
.set LOCALID_GOON, 2
# 4 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 5 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoom_MapScripts::
# 6 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, UnknownTunnelBossRoom_OnLoad
# 7 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.byte 0
# 8 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 9 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoom_OnLoad:
# 10 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	call UnknownTunnelBossRoom_EventScript_SetFlashLevel
# 11 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	end
# 12 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 13 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoom_EventScript_SetFlashLevel::
# 14 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	goto_if_eq VAR_UNKNOWN_TUNNEL_STATE, 1, UnknownTunnelBossRoom_EventScript_SetLightsOff
# 15 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	goto_if_eq VAR_UNKNOWN_TUNNEL_STATE, 0, UnknownTunnelBossRoom_EventScript_SetFullLights
# 16 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	goto UnknownTunnelBossRoom_EventScript_SetFullLights
# 17 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 18 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoom_EventScript_SetFullLights::
# 19 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	animateflash 0
# 20 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setflashlevel 0
# 21 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	return
# 22 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 23 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoom_EventScript_SetLightsOff::
# 24 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	animateflash 2
# 25 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setflashlevel 2
# 26 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setvar VAR_UNKNOWN_TUNNEL_STATE, 2
# 27 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	return
# 28 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 29 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomScript_PostBattle::
# 30 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, UnknownTunnelBossRoomMvmt_BranchLeaderStepBack
# 31 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 32 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 33 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_ItWasHer:
# 34 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: It was her! She escaped!$"
# 35 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 36 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_OhReallyShe:
# 37 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: Escaped?!\p"
# 38 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "What do you mean, escaped? Why\n"
# 39 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "didn't you stop her?!$"
# 40 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 41 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_SheHadPkmn:
# 42 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: She had a POKéMON with her,\n"
# 43 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "sir! She fought off the driver!$"
# 44 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 45 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_WhatAboutYou:
# 46 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: Well, what about you?!$"
# 47 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 48 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_SheDefeatedMeToo:
# 49 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: She defeated me too...$"
# 50 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 51 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_ThereSheIs:
# 52 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: There! There she is!$"
# 53 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 54 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 55 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_Sigh:
# 56 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: Sigh...\p"
# 57 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Just goes to show that you\n"
# 58 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "can't rely on anyone as a manager.\p"
# 59 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Apparently we weren't thorough enough\n"
# 60 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "and forgot to check for your POKéBALL.\p"
# 61 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "But the fun and games stop now.\n"
# 62 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Hand over the POKéMON, and I promise\l"
# 63 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "we won't harm it.\p"
# 64 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "We'll give it back to you once we\n"
# 65 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "arrive at our destination.$"
# 66 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 67 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_NoTruck:
# 68 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "What?! The truck took off?\p"
# 69 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Grumble...\n"
# 70 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "You're really quite something, aren't\l"
# 71 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "you?\l"
# 72 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Fine, then, we'll do it the hard way.$"
# 73 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 74 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderIntro:
# 75 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "I will say, I admire your tenacity.\n"
# 76 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "But we have a lot resting on taking you\l"
# 77 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "to where you need to go.\p"
# 78 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "And trust me - there's no way back\n"
# 79 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "home for you. Not anymore.\p"
# 80 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "So get ready!$"
# 81 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 82 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderLose:
# 83 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "What...?!$"
# 84 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 85 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderPostBattle:
# 86 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: I don't believe it...\p"
# 87 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "The BOSS didn't say you'd be this much\n"
# 88 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "trouble...$"
# 89 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 90 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderYouIdiot:
# 91 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "You absolute idiot!\p"
# 92 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "The one time I give you a special\n"
# 93 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "assignment and you blow it!$"
# 94 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 95 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_GoonSorrySir:
# 96 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: We're sorry, sir...$"
# 97 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 98 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderDoesntCutIt:
# 99 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: 'Sorry' doesn't make the\n"
# 100 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "grass grow!\p"
# 101 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "The BOSS needs this partnership, and\n"
# 102 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "if we mess it up, we'll be in hot water.\p"
# 103 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "The partner was perfectly clear - get\n"
# 104 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "rid of the heir, or there's no deal.$"
# 105 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 106 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_GoonWhatNow:
# 107 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: But the truck's gone! We've got no\n"
# 108 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "transport.$"
# 109 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 110 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomText_BranchLeaderNewPlan:
# 111 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: Grr...\p"
# 112 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "No! This isn't over.\n"
# 113 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "We don't have to take her to\l"
# 114 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "PETALBURG. Not yet, at least.\p"
# 115 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "We'll just barricade her in here.\n"
# 116 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Right here in this cave!\p"
# 117 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Until the BOSS and his new\n"
# 118 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "associate finish their plan.\p"
# 119 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Fufufu...$"
# 120 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 121 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_ILikeThatPlan:
# 122 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: I like that idea, sir!$"
# 123 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 124 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_HeyEveryone:
# 125 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: Hey, everyone!\p"
# 126 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "Start up the drills! Block the\n"
# 127 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "exit!$"
# 128 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 129 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_WhereIsShe:
# 130 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: Where is she?$"
# 131 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 132 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_Goon_WhereIsShe:
# 133 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: Hey, what happened?\p"
# 134 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "I can't see anything!$"
# 135 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 136 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_GoonHeardHerGo:
# 137 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "GOON: I heard someone leave\n"
# 138 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "the cave!$"
# 139 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 140 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_BranchLeader_FindHer:
# 141 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "BRANCH LEADER: She's out there\n"
# 142 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "somewhere! Search the entire\l"
# 143 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "route until you find her!$"
# 144 "data/maps/UnknownTunnelBossRoom/scripts.pory"

# 145 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomTxt_CantGoBack:
# 146 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "I can't go back there...$"

UnknownTunnelBossRoomScript_GoonTattles1::
# 151 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	lock
# 152 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special SpawnCameraObject
# 153 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraMvmt1
# 154 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 155 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 156 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ItWasHer, MSGBOX_DEFAULT
# 157 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 158 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, UnknownTunnelBossRoomMvmt_BranchLeaderWalk
# 159 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_OhReallyShe, MSGBOX_DEFAULT
# 160 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 161 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 162 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheHadPkmn, MSGBOX_DEFAULT
# 163 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 164 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, UnknownTunnelBossRoomMvmt_BranchLeaderWalk
# 165 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_WhatAboutYou, MSGBOX_DEFAULT
# 166 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 167 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 168 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheDefeatedMeToo, MSGBOX_DEFAULT
# 171 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	delay 5
# 172 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonSeePlayer
# 173 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement LOCALID_GOON
# 174 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 175 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, Common_Movement_ExclamationMark
# 176 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 177 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ThereSheIs, MSGBOX_DEFAULT
# 178 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 179 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 180 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement LOCALID_GOON
# 181 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = LOCALID_BRANCH_LEADER, movements = UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer1
# 182 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraReturn
# 183 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 184 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special RemoveCameraObject
# 185 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_Sigh, MSGBOX_DEFAULT
# 186 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 187 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, Common_Movement_ExclamationMark
# 188 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 189 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_NoTruck, MSGBOX_DEFAULT
# 191 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setvar VAR_UNKNOWN_TUNNEL_STATE, 1
# 192 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmessage
# 193 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	trainerbattle_single trainer = TRAINER_BRANCH_LEADER, music = False, intro_text = UnknownTunnelBossRoomText_BranchLeaderIntro, lose_text = UnknownTunnelBossRoomText_BranchLeaderLose, event_script = UnknownTunnelBossRoomScript_PostBattle
# 199 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	release
	return


UnknownTunnelBossRoomScript_GoonTattles2::
# 204 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	lock
# 205 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special SpawnCameraObject
# 206 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraMvmt1
# 207 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 208 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 209 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ItWasHer, MSGBOX_DEFAULT
# 210 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, UnknownTunnelBossRoomMvmt_BranchLeaderWalk
# 211 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_OhReallyShe, MSGBOX_DEFAULT
# 212 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheHadPkmn, MSGBOX_DEFAULT
# 213 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_WhatAboutYou, MSGBOX_DEFAULT
# 214 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheDefeatedMeToo, MSGBOX_DEFAULT
# 217 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonSeePlayer
# 218 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement LOCALID_GOON
# 219 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 220 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, Common_Movement_ExclamationMark
# 221 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 222 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ThereSheIs, MSGBOX_DEFAULT
# 223 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 224 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_Sigh, MSGBOX_DEFAULT
# 225 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 226 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, Common_Movement_ExclamationMark
# 227 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 228 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_NoTruck, MSGBOX_DEFAULT
# 229 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = LOCALID_BRANCH_LEADER, movements = UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer2
# 230 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraReturn
# 231 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 232 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special RemoveCameraObject
# 233 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setvar VAR_UNKNOWN_TUNNEL_STATE, 1
# 234 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	trainerbattle_single trainer = TRAINER_BRANCH_LEADER, music = False, intro_text = UnknownTunnelBossRoomText_BranchLeaderIntro, lose_text = UnknownTunnelBossRoomText_BranchLeaderLose, event_script = UnknownTunnelBossRoomScript_PostBattle
# 240 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	release
	return


UnknownTunnelBossRoomScript_GoonTattles3::
# 245 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	lock
# 246 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special SpawnCameraObject
# 247 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraMvmt1
# 248 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 249 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 250 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ItWasHer, MSGBOX_DEFAULT
# 251 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, UnknownTunnelBossRoomMvmt_BranchLeaderWalk
# 252 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_OhReallyShe, MSGBOX_DEFAULT
# 253 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheHadPkmn, MSGBOX_DEFAULT
# 254 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_WhatAboutYou, MSGBOX_DEFAULT
# 255 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_SheDefeatedMeToo, MSGBOX_DEFAULT
# 258 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonSeePlayer
# 259 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement LOCALID_GOON
# 260 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 261 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, Common_Movement_ExclamationMark
# 262 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 263 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_ThereSheIs, MSGBOX_DEFAULT
# 264 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_GOON, UnknownTunnelBossRoomMvmt_GoonWalk
# 265 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_Sigh, MSGBOX_DEFAULT
# 266 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	playse SE_PIN
# 267 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_BRANCH_LEADER, Common_Movement_ExclamationMark
# 268 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitse
# 269 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_NoTruck, MSGBOX_DEFAULT
# 270 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = LOCALID_BRANCH_LEADER, movements = UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer3
# 271 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = UnknownTunnelBossRoomCameraReturn
# 272 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 273 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	special RemoveCameraObject
# 274 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	setvar VAR_UNKNOWN_TUNNEL_STATE, 1
# 275 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	trainerbattle_single trainer = TRAINER_BRANCH_LEADER, music = False, intro_text = UnknownTunnelBossRoomText_BranchLeaderIntro, lose_text = UnknownTunnelBossRoomText_BranchLeaderLose, event_script = UnknownTunnelBossRoomScript_PostBattle
# 281 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	release
	return


UnknownTunnelBossRoomScript_BranchLeaderWhereIsShe::
# 285 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_BranchLeader_WhereIsShe, MSGBOX_NPC
	return


UnknownTunnelBossRoomScript_GoonWhereIsShe::
# 289 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_Goon_WhereIsShe, MSGBOX_NPC
	return


UnknownTunnelBossRoomScript_MovePlayerBack::
# 293 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	applymovement LOCALID_PLAYER, UnknownTunnelBossRoomMvmt_MovePlayerUp
# 294 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	msgbox UnknownTunnelBossRoomTxt_CantGoBack, MSGBOX_AUTOCLOSE
	return


# 297 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_MovePlayerUp:
# 298 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_up
	step_end

# 301 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_GoonWalk:
# 302 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_in_place_right
	step_end

# 305 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_GoonSeePlayer:
# 306 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	face_down
	step_end

# 309 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BossSeePlayer:
# 310 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	face_down
	step_end

# 313 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BranchLeaderWalk:
# 314 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_in_place_left
	step_end

# 317 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer1:
# 318 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
# 319 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_left
# 319 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_left
# 320 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
	step_end

# 323 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer2:
# 324 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
# 325 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_left
# 326 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
	step_end

# 329 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BranchLeaderApproachPlayer3:
# 330 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
# 330 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
	step_end

# 333 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomCameraMvmt1:
# 334 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_up
# 334 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_up
	step_end

# 337 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomCameraReturn:
# 338 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
# 338 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_down
	step_end

# 341 "data/maps/UnknownTunnelBossRoom/scripts.pory"
UnknownTunnelBossRoomMvmt_BranchLeaderStepBack:
# 342 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	walk_up
# 343 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	face_down
	step_end

UnknownTunnelBossRoomText_PlayerSmokeBall::
# 346 "data/maps/UnknownTunnelBossRoom/scripts.pory"
	.string "{PLAYER} used the SMOKE BALL!$"
