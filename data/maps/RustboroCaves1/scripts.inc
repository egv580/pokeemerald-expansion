# 1 "data/maps/RustboroCaves1/scripts.pory"

# 2 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves1_MapScripts::
# 3 "data/maps/RustboroCaves1/scripts.pory"
    map_script MAP_SCRIPT_ON_FRAME_TABLE, RustboroCaves1_OnFrame
# 4 "data/maps/RustboroCaves1/scripts.pory"
	.byte 0
# 5 "data/maps/RustboroCaves1/scripts.pory"

# 6 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves1_OnFrame:
# 7 "data/maps/RustboroCaves1/scripts.pory"
	map_script_2 VAR_EVER_GRANDE_INTRO_STATE, 19, RustboroCaves_EventScript_StepOffTruck
# 8 "data/maps/RustboroCaves1/scripts.pory"
	.2byte 0
# 9 "data/maps/RustboroCaves1/scripts.pory"

# 10 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves_EventScript_StepOffTruck::
# 11 "data/maps/RustboroCaves1/scripts.pory"
    lockall
# 12 "data/maps/RustboroCaves1/scripts.pory"
	playse SE_LEDGE
# 13 "data/maps/RustboroCaves1/scripts.pory"
	applymovement OBJ_EVENT_ID_PLAYER, RustboroCaves1_Movement_PlayerStepOffTruck
# 14 "data/maps/RustboroCaves1/scripts.pory"
	waitmovement 0
# 15 "data/maps/RustboroCaves1/scripts.pory"
    setvar VAR_EVER_GRANDE_INTRO_STATE, 20
# 16 "data/maps/RustboroCaves1/scripts.pory"
    releaseall
# 17 "data/maps/RustboroCaves1/scripts.pory"
    end
# 18 "data/maps/RustboroCaves1/scripts.pory"

# 19 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves1_Movement_PlayerStepOffTruck:
# 20 "data/maps/RustboroCaves1/scripts.pory"
	jump_right
# 21 "data/maps/RustboroCaves1/scripts.pory"
	delay_16
# 22 "data/maps/RustboroCaves1/scripts.pory"
	step_end

RustboroCaves1_EventScript_Driver::
# 26 "data/maps/RustboroCaves1/scripts.pory"
	trainerbattle_single trainer = TRAINER_GRUNT_AQUA_HIDEOUT_1, intro_text = Unknown_Tunnel_TruckDriverIntroText, lose_text = Unknown_Tunnel_TruckDriverLoseText, event_script = RustboroCaves1_EventScript_DefeatedDriver
	return


RustboroCaves1_EventScript_DefeatedDriver::
# 34 "data/maps/RustboroCaves1/scripts.pory"
	msgbox Unknown_Tunnel_TruckDriverAfterDefeat, MSGBOX_AUTOCLOSE
# 35 "data/maps/RustboroCaves1/scripts.pory"
	playse SE_BANG
# 36 "data/maps/RustboroCaves1/scripts.pory"
	applymovement localId = 2, movements = RustboroCaves1_Mvmt_DriverScram
# 37 "data/maps/RustboroCaves1/scripts.pory"
	waitmovement 2
# 38 "data/maps/RustboroCaves1/scripts.pory"
	removeobject localId = 2
	return


RustboroCaves1_EventScript_Goon1::
# 42 "data/maps/RustboroCaves1/scripts.pory"
	trainerbattle_single trainer = TRAINER_GRUNT_AQUA_HIDEOUT_2, intro_text = Unknown_Tunnel_Goon1IntroText, lose_text = Unknown_Tunnel_Goon1LoseText, event_script = RustboroCaves1_EventScript_DefeatedGoon1
	return


RustboroCaves1_EventScript_DefeatedGoon1::
# 49 "data/maps/RustboroCaves1/scripts.pory"
	msgbox Unknown_Tunnel_Goon1AfterDefeat, MSGBOX_AUTOCLOSE
# 50 "data/maps/RustboroCaves1/scripts.pory"
	playse SE_BANG
# 51 "data/maps/RustboroCaves1/scripts.pory"
	applymovement localId = 3, movements = RustboroCaves1_Mvmt_Goon1Scram
# 52 "data/maps/RustboroCaves1/scripts.pory"
	waitmovement 3
# 53 "data/maps/RustboroCaves1/scripts.pory"
	removeobject 3
	return


UnknownTunnel_ItemBallPotion1::
# 57 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 58 "data/maps/RustboroCaves1/scripts.pory"
	removeobject 5
# 59 "data/maps/RustboroCaves1/scripts.pory"
	giveitem ITEM_POTION, 1
# 60 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_ItemBallGoldenRepel::
# 64 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 65 "data/maps/RustboroCaves1/scripts.pory"
	giveitem ITEM_GOLDEN_REPEL, 1
# 66 "data/maps/RustboroCaves1/scripts.pory"
	removeobject 8
# 67 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_ItemBallElixir::
# 71 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 72 "data/maps/RustboroCaves1/scripts.pory"
	removeobject 1
# 73 "data/maps/RustboroCaves1/scripts.pory"
	giveitem ITEM_ELIXIR, 1
# 74 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_ItemBallAntidote::
# 78 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 79 "data/maps/RustboroCaves1/scripts.pory"
	removeobject 6
# 80 "data/maps/RustboroCaves1/scripts.pory"
	giveitem ITEM_ANTIDOTE, 1
# 81 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_ExitSign_Read::
# 85 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 86 "data/maps/RustboroCaves1/scripts.pory"
	msgbox Unknown_Tunnel_Sign1Text, MSGBOX_DEFAULT
# 87 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_Sign2Read::
# 91 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 92 "data/maps/RustboroCaves1/scripts.pory"
	msgbox Unknown_Tunnel_Sign2Text, MSGBOX_DEFAULT
# 93 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


UnknownTunnel_InspectTruck::
# 97 "data/maps/RustboroCaves1/scripts.pory"
	lockall
# 98 "data/maps/RustboroCaves1/scripts.pory"
	msgbox Unknown_Tunnel_TextInspectTruck, MSGBOX_DEFAULT
# 99 "data/maps/RustboroCaves1/scripts.pory"
	releaseall
	return


# 102 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves1_Mvmt_DriverScram:
# 103 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_left
# 103 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_left
# 103 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_left
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 104 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 105 "data/maps/RustboroCaves1/scripts.pory"
	step_end

# 108 "data/maps/RustboroCaves1/scripts.pory"
RustboroCaves1_Mvmt_Goon1Scram:
# 109 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_right
# 109 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_right
# 109 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_right
# 109 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_right
# 110 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 110 "data/maps/RustboroCaves1/scripts.pory"
	walk_faster_up
# 111 "data/maps/RustboroCaves1/scripts.pory"
	step_end

Unknown_Tunnel_TextInspectTruck::
# 114 "data/maps/RustboroCaves1/scripts.pory"
	.string "It's a strange, worn-down vehicle.$"

Unknown_Tunnel_TruckDriverIntroText::
# 118 "data/maps/RustboroCaves1/scripts.pory"
	.string "Argh, I hate my job!\p"
	.string "There I was, a happy drill operator in\n"
	.string "FIERY PATH... Now I have to drive this\l"
	.string "beat-up truck halfway across Hoenn!\p"
	.string "… … … … … …\p"
	.string "Hey, wait a minute! You're supposed to\n"
	.string "be in the truck!$"

Unknown_Tunnel_TruckDriverLoseText::
# 126 "data/maps/RustboroCaves1/scripts.pory"
	.string "… You weren't supposed to get past me!$"

Unknown_Tunnel_TruckDriverAfterDefeat::
# 130 "data/maps/RustboroCaves1/scripts.pory"
	.string "Blast it all...\n"
	.string "No one told me you'd have a POKeMON\l"
	.string "with you!\p"
	.string "They said it would be a quick job...\n"
	.string "I was supposed to drop you off in\l"
	.string "PETALBURG CITY, then come back like\l"
	.string "nothing happened. The branch leader\l"
	.string "will be furious with me...\p"
	.string "Argh, I don't care anymore. I'm\n"
	.string "scramming!$"

Unknown_Tunnel_Goon1IntroText::
# 140 "data/maps/RustboroCaves1/scripts.pory"
	.string "Hold it right there!\p"
	.string "You must be the special passenger we're\n"
	.string "transporting. Sorry, but we don't allow\l"
	.string "rest stops!$"

Unknown_Tunnel_Goon1LoseText::
# 145 "data/maps/RustboroCaves1/scripts.pory"
	.string "What…?$"

Unknown_Tunnel_Goon1AfterDefeat::
# 149 "data/maps/RustboroCaves1/scripts.pory"
	.string "You defeated the driver too?\n"
	.string "This is bad... I gotta tell the BOSS!$"

Unknown_Tunnel_Sign1Text::
# 154 "data/maps/RustboroCaves1/scripts.pory"
	.string "TUNNEL TO RUSTBORO CITY.\p"
	.string "Unauthorized access prohibited!$"

Unknown_Tunnel_Sign2Text::
# 159 "data/maps/RustboroCaves1/scripts.pory"
	.string "EMPLOYEE NOTICE.\p"
	.string "Proper equipment must be worn at all\n"
	.string "times!$"
