# 1 "data/maps/Route116/scripts.pory"

# 2 "data/maps/Route116/scripts.pory"
.set LOCALID_BRINEY, 6
# 3 "data/maps/Route116/scripts.pory"
.set LOCALID_WANDAS_BF_OUTSIDE, 9
# 4 "data/maps/Route116/scripts.pory"

# 5 "data/maps/Route116/scripts.pory"
Route116_MapScripts::
# 6 "data/maps/Route116/scripts.pory"
	.byte 0
# 7 "data/maps/Route116/scripts.pory"

# 8 "data/maps/Route116/scripts.pory"
Route116_EventScript_SetWandasBoyfriendPos::
# 9 "data/maps/Route116/scripts.pory"
	setobjectxyperm LOCALID_WANDAS_BF_OUTSIDE, 38, 10
# 10 "data/maps/Route116/scripts.pory"
	return
# 11 "data/maps/Route116/scripts.pory"

# 12 "data/maps/Route116/scripts.pory"
Route116_EventScript_WandasBoyfriend::
# 13 "data/maps/Route116/scripts.pory"
	lock
# 14 "data/maps/Route116/scripts.pory"
	faceplayer
# 15 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_RECOVERED_DEVON_GOODS, Route116_EventScript_BoyfriendGruntLeftTunnel
# 16 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_DEVON_GOODS_STOLEN, Route116_EventScript_BoyfriendGruntInTunnel
# 17 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_WantToDigTunnel, MSGBOX_DEFAULT
# 18 "data/maps/Route116/scripts.pory"
	release
# 19 "data/maps/Route116/scripts.pory"
	end
# 20 "data/maps/Route116/scripts.pory"

# 21 "data/maps/Route116/scripts.pory"
Route116_EventScript_BoyfriendGruntLeftTunnel::
# 22 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_GoonHightailedItOutOfTunnel, MSGBOX_DEFAULT
# 23 "data/maps/Route116/scripts.pory"
	release
# 24 "data/maps/Route116/scripts.pory"
	end
# 25 "data/maps/Route116/scripts.pory"

# 26 "data/maps/Route116/scripts.pory"
Route116_EventScript_BoyfriendGruntInTunnel::
# 27 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_DiggingTunnelWhenGoonOrderedMeOut, MSGBOX_DEFAULT
# 28 "data/maps/Route116/scripts.pory"
	release
# 29 "data/maps/Route116/scripts.pory"
	end
# 30 "data/maps/Route116/scripts.pory"

# 31 "data/maps/Route116/scripts.pory"
Route116_EventScript_DevonEmployee::
# 32 "data/maps/Route116/scripts.pory"
	lock
# 33 "data/maps/Route116/scripts.pory"
	faceplayer
# 34 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_MET_DEVON_EMPLOYEE, Route116_EventScript_TryGiveRepeatBallAgain
# 35 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_ThankYouTokenOfAppreciation, MSGBOX_DEFAULT
# 36 "data/maps/Route116/scripts.pory"
	goto Route116_EventScript_GiveRepeatBall
# 37 "data/maps/Route116/scripts.pory"
	end
# 38 "data/maps/Route116/scripts.pory"

# 39 "data/maps/Route116/scripts.pory"
Route116_EventScript_LittleGirl::
# 40 "data/maps/Route116/scripts.pory"
	lock
# 41 "data/maps/Route116/scripts.pory"
	faceplayer
# 42 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_LittleGirl, MSGBOX_DEFAULT
# 43 "data/maps/Route116/scripts.pory"
	closemessage
# 44 "data/maps/Route116/scripts.pory"
	release
# 45 "data/maps/Route116/scripts.pory"
	end
# 46 "data/maps/Route116/scripts.pory"

# 47 "data/maps/Route116/scripts.pory"
Route116_EventScript_GiveRepeatBall::
# 48 "data/maps/Route116/scripts.pory"
	setflag FLAG_MET_DEVON_EMPLOYEE
# 49 "data/maps/Route116/scripts.pory"
	giveitem ITEM_REPEAT_BALL
# 50 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route116_EventScript_NoRoomForRepeatBall
# 51 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_NewBallAvailableAtMart, MSGBOX_DEFAULT
# 52 "data/maps/Route116/scripts.pory"
	closemessage
# 53 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, Route116_EventScript_DevonEmployeeExit
# 54 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, Route116_EventScript_DevonEmployeeExit
# 55 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, Route116_EventScript_DevonEmployeeExit
# 56 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, Route116_EventScript_DevonEmployeeExitEast
# 57 "data/maps/Route116/scripts.pory"
	removeobject VAR_LAST_TALKED
# 58 "data/maps/Route116/scripts.pory"
	clearflag FLAG_HIDE_RUSTBORO_CITY_DEVON_CORP_3F_EMPLOYEE
# 59 "data/maps/Route116/scripts.pory"
	setflag FLAG_RECEIVED_REPEAT_BALL
# 60 "data/maps/Route116/scripts.pory"
	release
# 61 "data/maps/Route116/scripts.pory"
	end
# 62 "data/maps/Route116/scripts.pory"

# 63 "data/maps/Route116/scripts.pory"
Route116_EventScript_DevonEmployeeExit::
# 64 "data/maps/Route116/scripts.pory"
	applymovement VAR_LAST_TALKED, Route116_Movement_DevonEmployeeExit
# 65 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 66 "data/maps/Route116/scripts.pory"
	return
# 67 "data/maps/Route116/scripts.pory"

# 68 "data/maps/Route116/scripts.pory"
Route116_EventScript_DevonEmployeeExitEast::
# 69 "data/maps/Route116/scripts.pory"
	applymovement VAR_LAST_TALKED, Route116_Movement_DevonEmployeeExitEast
# 70 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 71 "data/maps/Route116/scripts.pory"
	return
# 72 "data/maps/Route116/scripts.pory"

# 73 "data/maps/Route116/scripts.pory"
Route116_EventScript_TryGiveRepeatBallAgain::
# 74 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TokenOfAppreciation, MSGBOX_DEFAULT
# 75 "data/maps/Route116/scripts.pory"
	goto Route116_EventScript_GiveRepeatBall
# 76 "data/maps/Route116/scripts.pory"
	end
# 77 "data/maps/Route116/scripts.pory"

# 78 "data/maps/Route116/scripts.pory"
Route116_EventScript_NoRoomForRepeatBall::
# 79 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_BagIsJamPacked, MSGBOX_DEFAULT
# 80 "data/maps/Route116/scripts.pory"
	release
# 81 "data/maps/Route116/scripts.pory"
	end
# 82 "data/maps/Route116/scripts.pory"

# 83 "data/maps/Route116/scripts.pory"
Route116_Movement_DevonEmployeeExit:
# 84 "data/maps/Route116/scripts.pory"
	walk_left
# 85 "data/maps/Route116/scripts.pory"
	walk_left
# 86 "data/maps/Route116/scripts.pory"
	walk_left
# 87 "data/maps/Route116/scripts.pory"
	walk_left
# 88 "data/maps/Route116/scripts.pory"
	walk_left
# 89 "data/maps/Route116/scripts.pory"
	walk_left
# 90 "data/maps/Route116/scripts.pory"
	walk_left
# 91 "data/maps/Route116/scripts.pory"
	walk_left
# 92 "data/maps/Route116/scripts.pory"
	step_end
# 93 "data/maps/Route116/scripts.pory"

# 94 "data/maps/Route116/scripts.pory"
Route116_Movement_DevonEmployeeExitEast:
# 95 "data/maps/Route116/scripts.pory"
	walk_down
# 96 "data/maps/Route116/scripts.pory"
	walk_left
# 97 "data/maps/Route116/scripts.pory"
	walk_left
# 98 "data/maps/Route116/scripts.pory"
	walk_left
# 99 "data/maps/Route116/scripts.pory"
	walk_left
# 100 "data/maps/Route116/scripts.pory"
	walk_left
# 101 "data/maps/Route116/scripts.pory"
	walk_left
# 102 "data/maps/Route116/scripts.pory"
	walk_left
# 103 "data/maps/Route116/scripts.pory"
	walk_left
# 104 "data/maps/Route116/scripts.pory"
	walk_left
# 105 "data/maps/Route116/scripts.pory"
	step_end
# 106 "data/maps/Route116/scripts.pory"

# 107 "data/maps/Route116/scripts.pory"
Route116_EventScript_RouteSignRustboro::
# 108 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_RouteSignRustboro, MSGBOX_SIGN
# 109 "data/maps/Route116/scripts.pory"
	end
# 110 "data/maps/Route116/scripts.pory"

# 111 "data/maps/Route116/scripts.pory"
Route116_EventScript_RusturfTunnelSign::
# 112 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_RusturfTunnelSign, MSGBOX_SIGN
# 113 "data/maps/Route116/scripts.pory"
	end
# 114 "data/maps/Route116/scripts.pory"

# 115 "data/maps/Route116/scripts.pory"
Route116_EventScript_TunnelersRestHouseSign::
# 116 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TunnelersRestHouse, MSGBOX_SIGN
# 117 "data/maps/Route116/scripts.pory"
	end
# 118 "data/maps/Route116/scripts.pory"

# 119 "data/maps/Route116/scripts.pory"
Route116_EventScript_TrainerTipsBToStopEvolution::
# 120 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TrainerTipsBToStopEvolution, MSGBOX_SIGN
# 121 "data/maps/Route116/scripts.pory"
	end
# 122 "data/maps/Route116/scripts.pory"

# 123 "data/maps/Route116/scripts.pory"
Route116_EventScript_TrainerTipsBagHasPockets::
# 124 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TrainerTipsBagHasPockets, MSGBOX_SIGN
# 125 "data/maps/Route116/scripts.pory"
	end
# 126 "data/maps/Route116/scripts.pory"

# 127 "data/maps/Route116/scripts.pory"
Route116_EventScript_RustboroCavesSign::
# 128 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TunnelSign, MSGBOX_SIGN
# 129 "data/maps/Route116/scripts.pory"
	end
# 130 "data/maps/Route116/scripts.pory"

# 131 "data/maps/Route116/scripts.pory"
Route116_EventScript_Briney::
# 132 "data/maps/Route116/scripts.pory"
	lock
# 133 "data/maps/Route116/scripts.pory"
	faceplayer
# 134 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_ScoundrelMadeOffWithPeeko, MSGBOX_DEFAULT
# 135 "data/maps/Route116/scripts.pory"
	setvar VAR_ROUTE116_STATE, 2
# 136 "data/maps/Route116/scripts.pory"
	release
# 137 "data/maps/Route116/scripts.pory"
	end
# 138 "data/maps/Route116/scripts.pory"

# 139 "data/maps/Route116/scripts.pory"
Route116_EventScript_BrineyTrigger::
# 140 "data/maps/Route116/scripts.pory"
	lockall
# 141 "data/maps/Route116/scripts.pory"
	applymovement LOCALID_BRINEY, Common_Movement_WalkInPlaceFasterRight
# 142 "data/maps/Route116/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 143 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 144 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_ScoundrelMadeOffWithPeeko, MSGBOX_DEFAULT
# 145 "data/maps/Route116/scripts.pory"
	setvar VAR_ROUTE116_STATE, 2
# 146 "data/maps/Route116/scripts.pory"
	releaseall
# 147 "data/maps/Route116/scripts.pory"
	end
# 148 "data/maps/Route116/scripts.pory"

# 149 "data/maps/Route116/scripts.pory"
Route116_EventScript_GlassesMan::
# 150 "data/maps/Route116/scripts.pory"
	lock
# 151 "data/maps/Route116/scripts.pory"
	faceplayer
# 152 "data/maps/Route116/scripts.pory"
	checkitem ITEM_BLACK_GLASSES
# 153 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route116_EventScript_PlayerHasGlasses
# 154 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, FoundBlackGlasses
# 155 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route116_EventScript_FoundGlassesNotOnPlayer
# 156 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_CanYouHelpMeFindGlasses, MSGBOX_DEFAULT
# 157 "data/maps/Route116/scripts.pory"
	release
# 158 "data/maps/Route116/scripts.pory"
	end
# 159 "data/maps/Route116/scripts.pory"

# 160 "data/maps/Route116/scripts.pory"
Route116_EventScript_FoundGlassesNotOnPlayer::
# 161 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_CantFindGlassesNotHere, MSGBOX_DEFAULT
# 162 "data/maps/Route116/scripts.pory"
	closemessage
# 163 "data/maps/Route116/scripts.pory"
	goto Route116_EventScript_GlassesManExit
# 164 "data/maps/Route116/scripts.pory"
	end
# 165 "data/maps/Route116/scripts.pory"

# 166 "data/maps/Route116/scripts.pory"
Route116_EventScript_PlayerHasGlasses::
# 167 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_CanYouHelpMeFindGlasses, MSGBOX_DEFAULT
# 168 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_MayISeeThoseGlasses, MSGBOX_DEFAULT
# 169 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, FoundBlackGlasses
# 170 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route116_EventScript_FoundGlassesOnPlayer
# 171 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_NotWhatImLookingFor, MSGBOX_DEFAULT
# 172 "data/maps/Route116/scripts.pory"
	release
# 173 "data/maps/Route116/scripts.pory"
	end
# 174 "data/maps/Route116/scripts.pory"

# 175 "data/maps/Route116/scripts.pory"
Route116_EventScript_FoundGlassesOnPlayer::
# 176 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_NotWhatImLookingForMaybeTheyArentHere, MSGBOX_DEFAULT
# 177 "data/maps/Route116/scripts.pory"
	closemessage
# 178 "data/maps/Route116/scripts.pory"
	goto Route116_EventScript_GlassesManExit
# 179 "data/maps/Route116/scripts.pory"
	end
# 180 "data/maps/Route116/scripts.pory"

# 181 "data/maps/Route116/scripts.pory"
Route116_EventScript_GlassesManExit::
# 182 "data/maps/Route116/scripts.pory"
	delay 20
# 183 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, Route116_EventScript_GlassesManExitNormal
# 184 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_SOUTH, Route116_EventScript_GlassesManExitNormal
# 185 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, Route116_EventScript_GlassesManExitNormal
# 186 "data/maps/Route116/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, Route116_EventScript_GlassesManExitEast
# 187 "data/maps/Route116/scripts.pory"
	removeobject VAR_LAST_TALKED
# 188 "data/maps/Route116/scripts.pory"
	release
# 189 "data/maps/Route116/scripts.pory"
	end
# 190 "data/maps/Route116/scripts.pory"

# 191 "data/maps/Route116/scripts.pory"
Route116_EventScript_GlassesManExitNormal::
# 192 "data/maps/Route116/scripts.pory"
	applymovement VAR_LAST_TALKED, Route116_Movement_GlassesManExit
# 193 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 194 "data/maps/Route116/scripts.pory"
	return
# 195 "data/maps/Route116/scripts.pory"

# 196 "data/maps/Route116/scripts.pory"
Route116_EventScript_GlassesManExitEast::
# 197 "data/maps/Route116/scripts.pory"
	applymovement VAR_LAST_TALKED, Route116_Movement_GlassesManExitEast
# 198 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 199 "data/maps/Route116/scripts.pory"
	return
# 200 "data/maps/Route116/scripts.pory"

# 201 "data/maps/Route116/scripts.pory"
Route116_Movement_GlassesManExit:
# 202 "data/maps/Route116/scripts.pory"
	walk_left
# 203 "data/maps/Route116/scripts.pory"
	walk_left
# 204 "data/maps/Route116/scripts.pory"
	walk_left
# 205 "data/maps/Route116/scripts.pory"
	walk_left
# 206 "data/maps/Route116/scripts.pory"
	walk_left
# 207 "data/maps/Route116/scripts.pory"
	walk_left
# 208 "data/maps/Route116/scripts.pory"
	walk_left
# 209 "data/maps/Route116/scripts.pory"
	walk_left
# 210 "data/maps/Route116/scripts.pory"
	walk_left
# 211 "data/maps/Route116/scripts.pory"
	step_end
# 212 "data/maps/Route116/scripts.pory"

# 213 "data/maps/Route116/scripts.pory"
Route116_Movement_GlassesManExitEast:
# 214 "data/maps/Route116/scripts.pory"
	walk_up
# 215 "data/maps/Route116/scripts.pory"
	walk_left
# 216 "data/maps/Route116/scripts.pory"
	walk_left
# 217 "data/maps/Route116/scripts.pory"
	walk_left
# 218 "data/maps/Route116/scripts.pory"
	walk_left
# 219 "data/maps/Route116/scripts.pory"
	walk_left
# 220 "data/maps/Route116/scripts.pory"
	walk_left
# 221 "data/maps/Route116/scripts.pory"
	walk_left
# 222 "data/maps/Route116/scripts.pory"
	walk_left
# 223 "data/maps/Route116/scripts.pory"
	walk_left
# 224 "data/maps/Route116/scripts.pory"
	step_end
# 225 "data/maps/Route116/scripts.pory"

# 226 "data/maps/Route116/scripts.pory"
Route116_EventScript_Joey::
# 227 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_JOEY, Route116_Text_JoeyIntro, Route116_Text_JoeyDefeat
# 228 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JoeyPostBattle, MSGBOX_AUTOCLOSE
# 229 "data/maps/Route116/scripts.pory"
	end
# 230 "data/maps/Route116/scripts.pory"

# 231 "data/maps/Route116/scripts.pory"
Route116_EventScript_Jose::
# 232 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_JOSE, Route116_Text_JoseIntro, Route116_Text_JoseDefeat
# 233 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JosePostBattle, MSGBOX_AUTOCLOSE
# 234 "data/maps/Route116/scripts.pory"
	end
# 235 "data/maps/Route116/scripts.pory"

# 236 "data/maps/Route116/scripts.pory"
Route116_EventScript_Jerry::
# 237 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_JERRY_1, Route116_Text_JerryIntro, Route116_Text_JerryDefeat, Route116_EventScript_TryRegisterJerryAfterBattle
# 238 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 239 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route116_EventScript_RematchJerry
# 240 "data/maps/Route116/scripts.pory"
	setvar VAR_0x8004, TRAINER_JERRY_1
# 241 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, IsTrainerRegistered
# 242 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route116_EventScript_TryRegisterJerry
# 243 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JerryPostBattle, MSGBOX_DEFAULT
# 244 "data/maps/Route116/scripts.pory"
	release
# 245 "data/maps/Route116/scripts.pory"
	end
# 246 "data/maps/Route116/scripts.pory"

# 247 "data/maps/Route116/scripts.pory"
Route116_EventScript_TryRegisterJerryAfterBattle::
# 248 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route116_EventScript_RegisterJerryAfterBattle
# 249 "data/maps/Route116/scripts.pory"
	release
# 250 "data/maps/Route116/scripts.pory"
	end
# 251 "data/maps/Route116/scripts.pory"

# 252 "data/maps/Route116/scripts.pory"
Route116_EventScript_RegisterJerryAfterBattle::
# 253 "data/maps/Route116/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 254 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 255 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JerryRegister2, MSGBOX_DEFAULT
# 256 "data/maps/Route116/scripts.pory"
	register_matchcall TRAINER_JERRY_1
# 257 "data/maps/Route116/scripts.pory"
	release
# 258 "data/maps/Route116/scripts.pory"
	end
# 259 "data/maps/Route116/scripts.pory"

# 260 "data/maps/Route116/scripts.pory"
Route116_EventScript_TryRegisterJerry::
# 261 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route116_EventScript_RegisterJerry
# 262 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JerryPostBattle, MSGBOX_DEFAULT
# 263 "data/maps/Route116/scripts.pory"
	release
# 264 "data/maps/Route116/scripts.pory"
	end
# 265 "data/maps/Route116/scripts.pory"

# 266 "data/maps/Route116/scripts.pory"
Route116_EventScript_RegisterJerry::
# 267 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JerryRegister1, MSGBOX_DEFAULT
# 268 "data/maps/Route116/scripts.pory"
	register_matchcall TRAINER_JERRY_1
# 269 "data/maps/Route116/scripts.pory"
	release
# 270 "data/maps/Route116/scripts.pory"
	end
# 271 "data/maps/Route116/scripts.pory"

# 272 "data/maps/Route116/scripts.pory"
Route116_EventScript_RematchJerry::
# 273 "data/maps/Route116/scripts.pory"
	trainerbattle_rematch TRAINER_JERRY_1, Route116_Text_JerryRematchIntro, Route116_Text_JerryRematchDefeat
# 274 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JerryPostRematch, MSGBOX_AUTOCLOSE
# 275 "data/maps/Route116/scripts.pory"
	end
# 276 "data/maps/Route116/scripts.pory"

# 277 "data/maps/Route116/scripts.pory"
Route116_EventScript_Clark::
# 278 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_CLARK, Route116_Text_ClarkIntro, Route116_Text_ClarkDefeat
# 279 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_ClarkPostBattle, MSGBOX_AUTOCLOSE
# 280 "data/maps/Route116/scripts.pory"
	end
# 281 "data/maps/Route116/scripts.pory"

# 282 "data/maps/Route116/scripts.pory"
Route116_EventScript_Janice::
# 283 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_JANICE, Route116_Text_JaniceIntro, Route116_Text_JaniceDefeat
# 284 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JanicePostBattle, MSGBOX_AUTOCLOSE
# 285 "data/maps/Route116/scripts.pory"
	end
# 286 "data/maps/Route116/scripts.pory"

# 287 "data/maps/Route116/scripts.pory"
Route116_EventScript_Karen::
# 288 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_KAREN_1, Route116_Text_KarenIntro, Route116_Text_KarenDefeat, Route116_EventScript_TryRegisterKarenAfterBattle
# 289 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 290 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route116_EventScript_RematchKaren
# 291 "data/maps/Route116/scripts.pory"
	setvar VAR_0x8004, TRAINER_KAREN_1
# 292 "data/maps/Route116/scripts.pory"
	specialvar VAR_RESULT, IsTrainerRegistered
# 293 "data/maps/Route116/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Route116_EventScript_TryRegisterKaren
# 294 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_KarenPostBattle, MSGBOX_DEFAULT
# 295 "data/maps/Route116/scripts.pory"
	release
# 296 "data/maps/Route116/scripts.pory"
	end
# 297 "data/maps/Route116/scripts.pory"

# 298 "data/maps/Route116/scripts.pory"
Route116_EventScript_TryRegisterKarenAfterBattle::
# 299 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route116_EventScript_RegisterKarenAfterBattle
# 300 "data/maps/Route116/scripts.pory"
	release
# 301 "data/maps/Route116/scripts.pory"
	end
# 302 "data/maps/Route116/scripts.pory"

# 303 "data/maps/Route116/scripts.pory"
Route116_EventScript_RegisterKarenAfterBattle::
# 304 "data/maps/Route116/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 305 "data/maps/Route116/scripts.pory"
	waitmovement 0
# 306 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_KarenRegister2, MSGBOX_DEFAULT
# 307 "data/maps/Route116/scripts.pory"
	register_matchcall TRAINER_KAREN_1
# 308 "data/maps/Route116/scripts.pory"
	release
# 309 "data/maps/Route116/scripts.pory"
	end
# 310 "data/maps/Route116/scripts.pory"

# 311 "data/maps/Route116/scripts.pory"
Route116_EventScript_TryRegisterKaren::
# 312 "data/maps/Route116/scripts.pory"
	goto_if_set FLAG_HAS_MATCH_CALL, Route116_EventScript_RegisterKaren
# 313 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_KarenPostBattle, MSGBOX_DEFAULT
# 314 "data/maps/Route116/scripts.pory"
	release
# 315 "data/maps/Route116/scripts.pory"
	end
# 316 "data/maps/Route116/scripts.pory"

# 317 "data/maps/Route116/scripts.pory"
Route116_EventScript_RegisterKaren::
# 318 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_KarenRegister1, MSGBOX_DEFAULT
# 319 "data/maps/Route116/scripts.pory"
	register_matchcall TRAINER_KAREN_1
# 320 "data/maps/Route116/scripts.pory"
	release
# 321 "data/maps/Route116/scripts.pory"
	end
# 322 "data/maps/Route116/scripts.pory"

# 323 "data/maps/Route116/scripts.pory"
Route116_EventScript_RematchKaren::
# 324 "data/maps/Route116/scripts.pory"
	trainerbattle_rematch TRAINER_KAREN_1, Route116_Text_KarenRematchIntro, Route116_Text_KarenRematchDefeat
# 325 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_KarenPostRematch, MSGBOX_AUTOCLOSE
# 326 "data/maps/Route116/scripts.pory"
	end
# 327 "data/maps/Route116/scripts.pory"

# 328 "data/maps/Route116/scripts.pory"
Route116_EventScript_Sarah::
# 329 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_SARAH, Route116_Text_SarahIntro, Route116_Text_SarahDefeat
# 330 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_SarahPostBattle, MSGBOX_AUTOCLOSE
# 331 "data/maps/Route116/scripts.pory"
	end
# 332 "data/maps/Route116/scripts.pory"

# 333 "data/maps/Route116/scripts.pory"
Route116_EventScript_Dawson::
# 334 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_DAWSON, Route116_Text_DawsonIntro, Route116_Text_DawsonDefeat
# 335 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_DawsonPostBattle, MSGBOX_AUTOCLOSE
# 336 "data/maps/Route116/scripts.pory"
	end
# 337 "data/maps/Route116/scripts.pory"

# 338 "data/maps/Route116/scripts.pory"
Route116_EventScript_Devan::
# 339 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_DEVAN, Route116_Text_DevanIntro, Route116_Text_DevanDefeat
# 340 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_DevanPostBattle, MSGBOX_AUTOCLOSE
# 341 "data/maps/Route116/scripts.pory"
	end
# 342 "data/maps/Route116/scripts.pory"

# 343 "data/maps/Route116/scripts.pory"
Route116_EventScript_Johnson::
# 344 "data/maps/Route116/scripts.pory"
	trainerbattle_single TRAINER_JOHNSON, Route116_Text_JohnsonIntro, Route116_Text_JohnsonDefeat
# 345 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_JohnsonPostBattle, MSGBOX_AUTOCLOSE
# 346 "data/maps/Route116/scripts.pory"
	end
# 347 "data/maps/Route116/scripts.pory"

# 348 "data/maps/Route116/scripts.pory"
Route116_Text_LittleGirl:
# 349 "data/maps/Route116/scripts.pory"
    .string "The forest is so pretty here!\p"
# 350 "data/maps/Route116/scripts.pory"
    .string "But don't go too far, you could get lost.$"
# 351 "data/maps/Route116/scripts.pory"

# 352 "data/maps/Route116/scripts.pory"
Route116_Text_TrainerKid1:
# 353 "data/maps/Route116/scripts.pory"
    .string "We're POKéMON TRAINERS.\p"
# 354 "data/maps/Route116/scripts.pory"
    .string "That means we battle each other to see\n"
# 355 "data/maps/Route116/scripts.pory"
    .string "who's the best.\p"
# 356 "data/maps/Route116/scripts.pory"
	.string "And we battle our rivals over and over\n"
# 357 "data/maps/Route116/scripts.pory"
	.string "again to stay sharp!\p"
# 358 "data/maps/Route116/scripts.pory"
	.string "Do you have a rival?$"
# 359 "data/maps/Route116/scripts.pory"

# 360 "data/maps/Route116/scripts.pory"
Route116_Text_TrainerKid2:
# 361 "data/maps/Route116/scripts.pory"
    .string "Urgh... I'm sick of losing to him.\p"
# 362 "data/maps/Route116/scripts.pory"
    .string "But I'm also sick of trying to get\n"
# 363 "data/maps/Route116/scripts.pory"
	.string "better just so that I can beat him.\p"
# 364 "data/maps/Route116/scripts.pory"
	.string "What's the middle ground...?$"
# 365 "data/maps/Route116/scripts.pory"

# 366 "data/maps/Route116/scripts.pory"
Route116_Text_ScoundrelMadeOffWithPeeko:
# 367 "data/maps/Route116/scripts.pory"
	.string "Ohhh, what am I to do?\p"
# 368 "data/maps/Route116/scripts.pory"
	.string "We were on our walk, PEEKO and I, when\n"
# 369 "data/maps/Route116/scripts.pory"
	.string "we were jumped by an odd thug…\p"
# 370 "data/maps/Route116/scripts.pory"
	.string "The scoundrel made off with my\n"
# 371 "data/maps/Route116/scripts.pory"
	.string "darling PEEKO!\p"
# 372 "data/maps/Route116/scripts.pory"
	.string "Wrrrooooooaaaar! PEEKO!$"
# 373 "data/maps/Route116/scripts.pory"

# 374 "data/maps/Route116/scripts.pory"
Route116_Text_WantToDigTunnel:
# 375 "data/maps/Route116/scripts.pory"
	.string "Nnn… Roar!\p"
# 376 "data/maps/Route116/scripts.pory"
	.string "I want to dig that tunnel!$"
# 377 "data/maps/Route116/scripts.pory"

# 378 "data/maps/Route116/scripts.pory"
Route116_Text_DiggingTunnelWhenGoonOrderedMeOut:
# 379 "data/maps/Route116/scripts.pory"
	.string "Nnn… Roar!\n"
# 380 "data/maps/Route116/scripts.pory"
	.string "What's going on?\p"
# 381 "data/maps/Route116/scripts.pory"
	.string "I was digging the tunnel without any\n"
# 382 "data/maps/Route116/scripts.pory"
	.string "tools when some goon ordered me out!\p"
# 383 "data/maps/Route116/scripts.pory"
	.string "That tunnel's filled with POKéMON\n"
# 384 "data/maps/Route116/scripts.pory"
	.string "that react badly to loud noises.\l"
# 385 "data/maps/Route116/scripts.pory"
	.string "They could cause an uproar.\p"
# 386 "data/maps/Route116/scripts.pory"
	.string "That's why we stopped using heavy\n"
# 387 "data/maps/Route116/scripts.pory"
	.string "equipment for tunneling…\p"
# 388 "data/maps/Route116/scripts.pory"
	.string "I'm worried that the goon will do\n"
# 389 "data/maps/Route116/scripts.pory"
	.string "something stupid and startle the\l"
# 390 "data/maps/Route116/scripts.pory"
	.string "POKéMON into an uproar.$"
# 391 "data/maps/Route116/scripts.pory"

# 392 "data/maps/Route116/scripts.pory"
Route116_Text_GoonHightailedItOutOfTunnel:
# 393 "data/maps/Route116/scripts.pory"
	.string "Nnn… Roar!\p"
# 394 "data/maps/Route116/scripts.pory"
	.string "That goofy goon hightailed it out of\n"
# 395 "data/maps/Route116/scripts.pory"
	.string "the tunnel! I can go back to digging!$"
# 396 "data/maps/Route116/scripts.pory"

# 397 "data/maps/Route116/scripts.pory"
Route116_Text_ThankYouTokenOfAppreciation:
# 398 "data/maps/Route116/scripts.pory"
	.string "Oh! It's you!\p"
# 399 "data/maps/Route116/scripts.pory"
	.string "You're that person who not only helped\n"
# 400 "data/maps/Route116/scripts.pory"
	.string "me in PETALBURG WOODS, but also got\l"
# 401 "data/maps/Route116/scripts.pory"
	.string "back my stolen package and then even\l"
# 402 "data/maps/Route116/scripts.pory"
	.string "graciously delivered it to SLATEPORT!\p"
# 403 "data/maps/Route116/scripts.pory"
	.string "CAPT. STERN informed us that the\n"
# 404 "data/maps/Route116/scripts.pory"
	.string "package arrived, too!\p"
# 405 "data/maps/Route116/scripts.pory"
	.string "I thank you very, very much!\p"
# 406 "data/maps/Route116/scripts.pory"
	.string "Why, if I were a rain cloud, I would\n"
# 407 "data/maps/Route116/scripts.pory"
	.string "shower you with gratitude and hail\l"
# 408 "data/maps/Route116/scripts.pory"
	.string "you as a hero!\p"
# 409 "data/maps/Route116/scripts.pory"
	.string "For you, the most wonderful TRAINER,\n"
# 410 "data/maps/Route116/scripts.pory"
	.string "I bear good news!\p"
# 411 "data/maps/Route116/scripts.pory"
	.string "Recently, our company developed\n"
# 412 "data/maps/Route116/scripts.pory"
	.string "a new kind of POKé BALL.\p"
# 413 "data/maps/Route116/scripts.pory"
	.string "As a token of our appreciation, this\n"
# 414 "data/maps/Route116/scripts.pory"
	.string "is our gift to our wonderful TRAINER!$"
# 415 "data/maps/Route116/scripts.pory"

# 416 "data/maps/Route116/scripts.pory"
Route116_Text_NewBallAvailableAtMart:
# 417 "data/maps/Route116/scripts.pory"
	.string "Our new POKé BALL will be available\n"
# 418 "data/maps/Route116/scripts.pory"
	.string "at the POKéMON MART in RUSTBORO.\p"
# 419 "data/maps/Route116/scripts.pory"
	.string "Please do try it out!\n"
# 420 "data/maps/Route116/scripts.pory"
	.string "Thank you and bye-bye!$"
# 421 "data/maps/Route116/scripts.pory"

# 422 "data/maps/Route116/scripts.pory"
Route116_Text_BagIsJamPacked:
# 423 "data/maps/Route116/scripts.pory"
	.string "Your BAG is jam-packed.\n"
# 424 "data/maps/Route116/scripts.pory"
	.string "I can't give you this REPEAT BALL.$"
# 425 "data/maps/Route116/scripts.pory"

# 426 "data/maps/Route116/scripts.pory"
Route116_Text_TokenOfAppreciation:
# 427 "data/maps/Route116/scripts.pory"
	.string "As a token of our appreciation for\n"
# 428 "data/maps/Route116/scripts.pory"
	.string "your delivering our package, I have\l"
# 429 "data/maps/Route116/scripts.pory"
	.string "a gift of a new kind of POKé BALL\l"
# 430 "data/maps/Route116/scripts.pory"
	.string "for our most wonderful TRAINER!$"
# 431 "data/maps/Route116/scripts.pory"

# 432 "data/maps/Route116/scripts.pory"
Route116_Text_CanYouHelpMeFindGlasses:
# 433 "data/maps/Route116/scripts.pory"
	.string "I dropped my glasses…\n"
# 434 "data/maps/Route116/scripts.pory"
	.string "Can you help me find them?$"
# 435 "data/maps/Route116/scripts.pory"

# 436 "data/maps/Route116/scripts.pory"
Route116_Text_MayISeeThoseGlasses:
# 437 "data/maps/Route116/scripts.pory"
	.string "Those glasses!\n"
# 438 "data/maps/Route116/scripts.pory"
	.string "May I see them for a second?$"
# 439 "data/maps/Route116/scripts.pory"

# 440 "data/maps/Route116/scripts.pory"
Route116_Text_NotWhatImLookingForMaybeTheyArentHere:
# 441 "data/maps/Route116/scripts.pory"
	.string "Hmm…\n"
# 442 "data/maps/Route116/scripts.pory"
	.string "These are BLACKGLASSES.\l"
# 443 "data/maps/Route116/scripts.pory"
	.string "They're not what I'm looking for…\p"
# 444 "data/maps/Route116/scripts.pory"
	.string "Maybe my glasses aren't around\n"
# 445 "data/maps/Route116/scripts.pory"
	.string "here…$"
# 446 "data/maps/Route116/scripts.pory"

# 447 "data/maps/Route116/scripts.pory"
Route116_Text_CantFindGlassesNotHere:
# 448 "data/maps/Route116/scripts.pory"
	.string "Hmm…\n"
# 449 "data/maps/Route116/scripts.pory"
	.string "I can't find my glasses anywhere…\l"
# 450 "data/maps/Route116/scripts.pory"
	.string "Maybe they're not around here…$"
# 451 "data/maps/Route116/scripts.pory"

# 452 "data/maps/Route116/scripts.pory"
Route116_Text_NotWhatImLookingFor:
# 453 "data/maps/Route116/scripts.pory"
	.string "Hmm…\n"
# 454 "data/maps/Route116/scripts.pory"
	.string "These are BLACKGLASSES.\l"
# 455 "data/maps/Route116/scripts.pory"
	.string "They're not what I'm looking for…$"
# 456 "data/maps/Route116/scripts.pory"

# 457 "data/maps/Route116/scripts.pory"
Route116_Text_RouteSignRustboro:
# 458 "data/maps/Route116/scripts.pory"
	.string "ROUTE 116\n"
# 459 "data/maps/Route116/scripts.pory"
	.string "{LEFT_ARROW} RUSTBORO CITY$"
# 460 "data/maps/Route116/scripts.pory"

# 461 "data/maps/Route116/scripts.pory"
Route116_Text_RusturfTunnelSign:
# 462 "data/maps/Route116/scripts.pory"
	.string "RUSTURF TUNNEL\n"
# 463 "data/maps/Route116/scripts.pory"
	.string "“Linking RUSTBORO and VERDANTURF\p"
# 464 "data/maps/Route116/scripts.pory"
	.string "“The tunnel project has been\n"
# 465 "data/maps/Route116/scripts.pory"
	.string "canceled.”$"
# 466 "data/maps/Route116/scripts.pory"

# 467 "data/maps/Route116/scripts.pory"
Route116_Text_TunnelersRestHouse:
# 468 "data/maps/Route116/scripts.pory"
	.string "TUNNELER'S REST HOUSE$"
# 469 "data/maps/Route116/scripts.pory"

# 470 "data/maps/Route116/scripts.pory"
Route116_Text_TrainerTipsBToStopEvolution:
# 471 "data/maps/Route116/scripts.pory"
	.string "TRAINER TIPS\p"
# 472 "data/maps/Route116/scripts.pory"
	.string "If you want to stop a POKéMON from\n"
# 473 "data/maps/Route116/scripts.pory"
	.string "evolving, press the B Button while it\l"
# 474 "data/maps/Route116/scripts.pory"
	.string "is trying to evolve.\l"
# 475 "data/maps/Route116/scripts.pory"
	.string "The startled POKéMON will stop.\p"
# 476 "data/maps/Route116/scripts.pory"
	.string "This is called an evolution cancel.$"
# 477 "data/maps/Route116/scripts.pory"

# 478 "data/maps/Route116/scripts.pory"
Route116_Text_TrainerTipsBagHasPockets:
# 479 "data/maps/Route116/scripts.pory"
	.string "TRAINER TIPS\p"
# 480 "data/maps/Route116/scripts.pory"
	.string "Your BAG has several POCKETS.\p"
# 481 "data/maps/Route116/scripts.pory"
	.string "Items you obtain are automatically\n"
# 482 "data/maps/Route116/scripts.pory"
	.string "placed in the appropriate POCKETS.\p"
# 483 "data/maps/Route116/scripts.pory"
	.string "No TRAINER can afford to be without\n"
# 484 "data/maps/Route116/scripts.pory"
	.string "a BAG of their own.$"
# 485 "data/maps/Route116/scripts.pory"

# 486 "data/maps/Route116/scripts.pory"
Route116_Text_TunnelSign:
# 487 "data/maps/Route116/scripts.pory"
	.string "RUSTBORO CAVES AHEAD\p"
# 488 "data/maps/Route116/scripts.pory"
	.string "Warning: Undeveloped area!\n"
# 489 "data/maps/Route116/scripts.pory"
	.string "Proceed at your own risk.$"

Route116_EventScript_Youngster::
# 494 "data/maps/Route116/scripts.pory"
	faceplayer
# 495 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TrainerKid1, MSGBOX_DEFAULT
# 496 "data/maps/Route116/scripts.pory"
	waitmessage
# 497 "data/maps/Route116/scripts.pory"
	closemessage
# 498 "data/maps/Route116/scripts.pory"
	delay 2
# 499 "data/maps/Route116/scripts.pory"
	applymovement 7, Route116_Mvmt_Youngster
	return


Route116_EventScript_Camper::
# 503 "data/maps/Route116/scripts.pory"
	faceplayer
# 504 "data/maps/Route116/scripts.pory"
	msgbox Route116_Text_TrainerKid2, MSGBOX_DEFAULT
# 505 "data/maps/Route116/scripts.pory"
	waitmessage
# 506 "data/maps/Route116/scripts.pory"
	closemessage
# 507 "data/maps/Route116/scripts.pory"
	delay 2
# 508 "data/maps/Route116/scripts.pory"
	applymovement 8, Route116_Mvmt_Camper
	return


# 511 "data/maps/Route116/scripts.pory"
Route116_Mvmt_Camper:
# 512 "data/maps/Route116/scripts.pory"
	face_left
	step_end

# 515 "data/maps/Route116/scripts.pory"
Route116_Mvmt_Youngster:
# 516 "data/maps/Route116/scripts.pory"
	face_right
	step_end
