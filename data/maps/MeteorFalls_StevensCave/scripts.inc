# 1 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 2 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 3 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_MapScripts::
# 4 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.byte 0
# 5 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 6 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_EventScript_Steven::
# 7 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	lock
# 8 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	goto_if_set FLAG_DEFEATED_METEOR_FALLS_STEVEN, MeteorFalls_StevensCave_EventScript_Defeated
# 9 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitse
# 10 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	playse SE_PIN
# 11 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_ExclamationMark
# 12 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement 0
# 13 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_Delay48
# 14 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement 0
# 15 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_FacePlayer
# 16 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement 0
# 17 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst, MSGBOX_DEFAULT
# 18 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	trainerbattle_no_intro TRAINER_STEVEN, MeteorFalls_StevensCave_Text_StevenDefeat
# 19 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
# 20 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setflag FLAG_DEFEATED_METEOR_FALLS_STEVEN
# 21 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	release
# 22 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	end
# 23 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 24 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_EventScript_Defeated::
# 25 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement LOCALID_DEVON, Common_Movement_FacePlayer
# 26 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement 0
# 27 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox MeteorFalls_StevensCave_Text_MyPredictionCameTrue, MSGBOX_DEFAULT
# 28 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	release
# 29 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	end
# 30 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 31 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_Text_ShouldKnowHowGoodIAmExpectWorst:
# 32 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "STEVEN: Oh, wow, {PLAYER}{KUN}.\n"
# 33 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "I'm amazed you knew where to find me.\p"
# 34 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Do you, uh…maybe think of me as\n"
# 35 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "just a rock maniac?\p"
# 36 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "No, that can't be right.\p"
# 37 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "We battled alongside each other at\n"
# 38 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "the SOOTOPOLIS SPACE CENTER.\p"
# 39 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "You should have a very good idea\n"
# 40 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "about how good I am.\p"
# 41 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Okay, {PLAYER}{KUN}, if you're going to mount\n"
# 42 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "a serious challenge, expect the worst!$"
# 43 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 44 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_Text_StevenDefeat:
# 45 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "You…\n"
# 46 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "I had no idea you'd become so strong…$"
# 47 "data/maps/MeteorFalls_StevensCave/scripts.pory"

# 48 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFalls_StevensCave_Text_MyPredictionCameTrue:
# 49 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "STEVEN: Come to think of it, ever since\n"
# 50 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "our paths first crossed in GRANITE\l"
# 51 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "CAVE in DEWFORD, I had this feeling.\p"
# 52 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "I thought that you would eventually\n"
# 53 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "become the CHAMPION.\p"
# 54 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "My predictions usually come true.\p"
# 55 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "And where will you go from here?\p"
# 56 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "… … … … … …\n"
# 57 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "… … … … … …\p"
# 58 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Fufufu, even I couldn't tell you that.$"

MeteorFalls_StevensCave_EventScript_Devon::
# 63 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	call_if_eq VAR_UNUSED_0x408B, 1, MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer
	return


MeteorFalls_StevensCave_EventScript_Devon_Is_Worried::
# 69 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	lockall
# 70 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	special SpawnCameraObject
# 71 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = CameraMovement_1
# 72 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 73 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Confused_Text1, type = MSGBOX_NPC
# 74 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = MeteorFallsMovement_Devon_Confused_1
# 75 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement LOCALID_DEVON
# 76 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Confused_Text2, type = MSGBOX_NPC
# 77 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = MeteorFallsMovement_Devon_Confused_2
# 78 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = MeteorFallsMovement_Devon_Confused_2
# 79 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement LOCALID_DEVON
# 80 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Confused_Text3, type = MSGBOX_NPC
# 81 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = MeteorFallsMovement_Devon_Confused_3
# 82 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement LOCALID_DEVON
# 83 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Confused_Text4, type = MSGBOX_NPC
# 84 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = MeteorFallsMovement_Devon_Confused_4
# 85 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Confused_Text5, type = MSGBOX_NPC
# 86 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = OBJ_EVENT_ID_CAMERA, movements = ReturnCameraToPlayer1
# 87 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitmovement OBJ_EVENT_ID_CAMERA
# 88 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setvar VAR_UNUSED_0x408B, 1
# 89 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	special RemoveCameraObject
# 90 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	releaseall
	return


MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer::
# 95 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	lockall
# 96 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	faceplayer
# 97 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = Common_Movement_ExclamationMark
# 98 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Sees_Player_Text, type = MSGBOX_YESNO
# 99 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_2
# 103 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Question_Yes, type = MSGBOX_NPC
MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_1:
# 105 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	playse SE_PIN
# 106 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	applymovement localId = LOCALID_DEVON, movements = Common_Movement_QuestionMark
# 107 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	waitse
# 108 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Ask_To_Tag_Along, type = MSGBOX_YESNO
MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_6:
# 109 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_ne MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_7
# 112 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Nice_To_Meet_You, type = MSGBOX_NPC
# 113 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_LetsGo, type = MSGBOX_AUTOCLOSE
# 114 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setfollowernpc localId = LOCALID_DEVON, flags = FOLLOWER_NPC_FLAG_ALL, script = Devon_Follower_Dialogue, battlePartner = PARTNER_DEVON
# 115 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setvar VAR_UNUSED_0x408B, 2
# 116 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setvar VAR_BELDUMS_CAVE_STATE, 0
# 117 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setvar VAR_METEOR_FALLS_STATE, 2
# 118 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setflag FLAG_MET_DEVON
# 119 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	releaseall
	return

MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_2:
# 100 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Question_No, type = MSGBOX_NPC
	goto MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_1

MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_7:
# 110 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_I_Would_Mind, type = MSGBOX_YESNO
	goto MeteorFalls_StevensCave_EventScript_Devon_NoticedPlayer_6


MeteorFalls_StevensCave_EventScript_Devon_FollowingPlayer::
# 126 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	lockall
# 128 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_LetsGo, type = MSGBOX_NPC
# 129 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setfollowernpc LOCALID_DEVON, FNPC_ALL, PARTNER_DEVON
# 130 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	releaseall
	return


TestFollow::
# 134 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	setfollowernpc 2, FNPC_ALL
# 135 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_LetsGo, type = MSGBOX_DEFAULT
	end


MeteorFalls_StevensCave_Devons_Trailmarks::
# 140 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	lockall
# 141 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Mark_Spots_SignText, MSGBOX_DEFAULT
# 142 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	releaseall
	return


# 145 "data/maps/MeteorFalls_StevensCave/scripts.pory"
CameraMovement_1:
# 146 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_diag_northeast
# 146 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_diag_northeast
# 146 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_diag_northeast
	step_end

# 149 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_Confused_1:
# 150 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_in_place_left
# 151 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_in_place_right
	step_end

# 154 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_Confused_2:
# 155 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
# 155 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
# 155 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
# 155 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
	step_end

# 158 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_Confused_3:
# 159 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_in_place_right
	step_end

# 162 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_Confused_4:
# 163 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_in_place_left
	step_end

# 166 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_Confused_5:
# 167 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	face_up
	step_end

# 170 "data/maps/MeteorFalls_StevensCave/scripts.pory"
MeteorFallsMovement_Devon_NoticePlayer_1:
# 171 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	faceplayer
	step_end

# 174 "data/maps/MeteorFalls_StevensCave/scripts.pory"
Devon_Goto_Player_1:
# 175 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 175 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 175 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 175 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 176 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	face_down
	step_end

# 179 "data/maps/MeteorFalls_StevensCave/scripts.pory"
Devon_Goto_Player_2:
# 180 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 180 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 180 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 180 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 181 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
# 181 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_down
# 182 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	faceplayer
	step_end

# 185 "data/maps/MeteorFalls_StevensCave/scripts.pory"
ReturnCameraToPlayer1:
# 187 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 187 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 187 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 188 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_up
	step_end

# 191 "data/maps/MeteorFalls_StevensCave/scripts.pory"
ReturnCameraToPlayer2:
# 192 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 192 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 192 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_left
# 193 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	walk_up
	step_end

Devon_Follower_Dialogue::
# 304 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	facefollowernpc
# 305 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	goto_if_set FLAG_FLOATYBALLOON_IS_ACTIVE, Devon_Follower_Dialogue_1
# 315 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_METEOR_FALLS_STATE, 1
	goto_if_eq Devon_Follower_Dialogue_7
# 315 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_METEOR_FALLS_STATE, 2
	goto_if_eq Devon_Follower_Dialogue_7
# 325 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_METEOR_FALLS_STATE, 3
	goto_if_eq Devon_Follower_Dialogue_17
# 329 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_METEOR_FALLS_STATE, 4
	goto_if_eq Devon_Follower_Dialogue_22
# 333 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_NotGoingBackDown, type = MSGBOX_NPC
	return

Devon_Follower_Dialogue_1:
# 306 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	random 2
# 307 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Devon_Follower_Dialogue_5
Devon_Follower_Dialogue_4:
# 310 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Devon_Follower_Dialogue_12
	return

Devon_Follower_Dialogue_5:
# 308 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Surfing_1, type = MSGBOX_NPC
	goto Devon_Follower_Dialogue_4

Devon_Follower_Dialogue_7:
# 316 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	random 2
# 317 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq Devon_Follower_Dialogue_15
Devon_Follower_Dialogue_14:
# 320 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	compare VAR_RESULT, 2
	goto_if_eq Devon_Follower_Dialogue_20
	return

Devon_Follower_Dialogue_12:
# 311 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Surfing_2, type = MSGBOX_NPC
	return

Devon_Follower_Dialogue_15:
# 318 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Luxury, type = MSGBOX_NPC
	goto Devon_Follower_Dialogue_14

Devon_Follower_Dialogue_17:
# 326 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_LetsGoToExit, type = MSGBOX_NPC
	return

Devon_Follower_Dialogue_20:
# 321 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_Luxury_2, type = MSGBOX_NPC
	return

Devon_Follower_Dialogue_22:
# 330 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	msgbox Devon_NotGoingBackDown, type = MSGBOX_NPC
	return


Devon_Mark_Spots_SignText::
# 196 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "There's an indentation in the wall,\n"
	.string "as if someone is trying to mark their\l"
	.string "tracks...$"

Devon_Confused_Text1::
# 201 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "???: Down to my last Potion...\n"
	.string "And I don't have any berries left\l"
	.string "either... This isn't good...$"

Devon_Confused_Text2::
# 207 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "I'm not even sure I remember the way\n"
	.string "out.$"

Devon_Confused_Text3::
# 211 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Wasn't it over there?$"

Devon_Confused_Text4::
# 215 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "No, that was a dead-end...$"

Devon_Confused_Text5::
# 219 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "All right... Don't panic. Stay calm... Don't\n"
	.string "panic...$"

Devon_Sees_Player_Text::
# 224 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "???: Hey!\p"
	.string "Phew, what a relief!\p"
	.string "I've been down here the whole day and I\n"
	.string "haven't seen a single person... I'm\l"
	.string "embarrassed to say it, but I think I'm\l"
	.string "lost. Do you know the way out?$"

Devon_Question_Yes::
# 232 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Oh, wonderful! That's a relief.\p"
	.string "There's still the problem of actually\n"
	.string "making it there, though... I've run out\l"
	.string "of pretty much all my travelling\l"
	.string "supplies.$"

Devon_Question_No::
# 238 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Hmm. So it seems we're both lost...\p"
	.string "Aside from that, I'm not even sure how\n"
	.string "I'll make it anywhere. I've run out of\l"
	.string "pretty much all my travelling supplies.$"

Devon_Ask_To_Tag_Along::
# 244 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "… … … … … …\p"
	.string "A Golden Repel?\n"
	.string "Huh, I've never heard of that...\l"
	.string "And you're saying it can repel any wild\l"
	.string "POKeMON? That's mind-boggling!\p"
	.string "Would it be all right if I tagged along\n"
	.string "with you?$"

Devon_I_Would_Mind::
# 252 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Oh, but please! I don't think I can make\n"
	.string "it out on my own like this... I promise I\l"
	.string "won't be a burden!\n"
	.string "Could I please come with you?$"

Devon_Nice_To_Meet_You::
# 257 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "Thank you so much!\n"
	.string "By the way, my name's DEVON STONE.\p"
	.string "I'm an ore miner by profession. My\n"
	.string "POKeMON here is BELDUM, but we're more\l"
	.string "like travelling companions than battle\l"
	.string "partners.\p"
	.string "And you?\p"
	.string "… … … … … …\p"
	.string "Ah, so you're {PLAYER}. Nice to meet\n"
	.string "you!$"

Devon_LetsGo::
# 267 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: All right, I'm ready! I'll be right\n"
	.string "behind you.\p"
	.string "I guess that GOLDEN REPEL will protect\n"
	.string "us from all wild POKeMON. I don't think\l"
	.string "there are any trainers here, but if we\l"
	.string "run into any, I'll do my best to help.$"

Devon_Luxury::
# 273 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: I quit my job a few months ago,\n"
	.string "so I'm not sure if I can still call myself\l"
	.string "an ore miner...\p"
	.string "I just needed to take some time off to\n"
	.string "think.\p"
	.string "Heh... I guess in such a fast-moving\n"
	.string "world, that's becoming a bit of a luxury.$"

Devon_Luxury_2::
# 279 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: So, are you from RUSTBORO,\n"
	.string "{PLAYER}?\p"
	.string "… … … … … …\p"
	.string "That's all right, I understand you don't\n"
	.string "want to give too many details. We just\l"
	.string "met, after all.$"

Devon_Surfing_1::
# 285 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: We're surfing! We're actually\n"
	.string "surfing!$"

Devon_Surfing_2::
# 289 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: I probably shouldn't have\n"
	.string "climbed that waterfall...\p"
	.string "I'd have no idea how to get down by\n"
	.string "myself.$"

Devon_LetsGoToExit::
# 295 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: Let's go!$"

Devon_NotGoingBackDown::
# 299 "data/maps/MeteorFalls_StevensCave/scripts.pory"
	.string "DEVON: We're not going down there if\n"
	.string "there are people chasing you. Let's find\l"
	.string "another path.$"
