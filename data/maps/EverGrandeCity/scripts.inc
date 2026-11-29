# 1 "data/maps/EverGrandeCity/scripts.pory"

# 2 "data/maps/EverGrandeCity/scripts.pory"

# 3 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_MapScripts::
# 4 "data/maps/EverGrandeCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_OnTransition
# 5 "data/maps/EverGrandeCity/scripts.pory"
	.byte 0
# 6 "data/maps/EverGrandeCity/scripts.pory"

# 7 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_OnTransition:
# 8 "data/maps/EverGrandeCity/scripts.pory"
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
# 9 "data/maps/EverGrandeCity/scripts.pory"
	end
# 10 "data/maps/EverGrandeCity/scripts.pory"

# 11 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_VictoryRoadSign::
# 12 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_EnteringVictoryRoad, MSGBOX_SIGN
# 13 "data/maps/EverGrandeCity/scripts.pory"
	end
# 14 "data/maps/EverGrandeCity/scripts.pory"

# 15 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_CitySign::
# 16 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_CitySign, MSGBOX_SIGN
# 17 "data/maps/EverGrandeCity/scripts.pory"
	end
# 18 "data/maps/EverGrandeCity/scripts.pory"

# 19 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_PokemonLeagueSign::
# 20 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_EnteringPokemonLeague, MSGBOX_SIGN
# 21 "data/maps/EverGrandeCity/scripts.pory"
	end
# 22 "data/maps/EverGrandeCity/scripts.pory"

# 23 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_SetVisitedEverGrande::
# 24 "data/maps/EverGrandeCity/scripts.pory"
	setflag FLAG_VISITED_EVER_GRANDE_CITY
# 25 "data/maps/EverGrandeCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 26 "data/maps/EverGrandeCity/scripts.pory"
	end
# 27 "data/maps/EverGrandeCity/scripts.pory"

# 28 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_EnteringVictoryRoad:
# 29 "data/maps/EverGrandeCity/scripts.pory"
	.string "ENTERING VICTORY ROAD$"
# 30 "data/maps/EverGrandeCity/scripts.pory"

# 31 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_EnteringPokemonLeague:
# 32 "data/maps/EverGrandeCity/scripts.pory"
	.string "ENTERING POKéMON LEAGUE\n"
# 33 "data/maps/EverGrandeCity/scripts.pory"
	.string "CENTER GATE$"
# 34 "data/maps/EverGrandeCity/scripts.pory"

# 35 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_CitySign:
# 36 "data/maps/EverGrandeCity/scripts.pory"
	.string "EVER GRANDE CITY\p"
# 37 "data/maps/EverGrandeCity/scripts.pory"
	.string "“The paradise of flowers, the sea,\n"
# 38 "data/maps/EverGrandeCity/scripts.pory"
	.string "and POKéMON.”$"
# 39 "data/maps/EverGrandeCity/scripts.pory"

# 40 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_BerryLadyText:
# 41 "data/maps/EverGrandeCity/scripts.pory"
	.string "I'm a ROYAL GARDENER.\p"
# 42 "data/maps/EverGrandeCity/scripts.pory"
	.string "These berries are becoming endangered\n" 
# 43 "data/maps/EverGrandeCity/scripts.pory"
    .string "on the mainland due to harsh industrial\l"
# 44 "data/maps/EverGrandeCity/scripts.pory"
    .string "practices.\p"
# 45 "data/maps/EverGrandeCity/scripts.pory"
	.string "But the climate here is just right\n"
# 46 "data/maps/EverGrandeCity/scripts.pory"
    .string "for them to thrive!$"
# 47 "data/maps/EverGrandeCity/scripts.pory"

# 48 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Temp_TruckWarp2::
# 49 "data/maps/EverGrandeCity/scripts.pory"
    setvar VAR_EVER_GRANDE_INTRO_STATE, 19
# 50 "data/maps/EverGrandeCity/scripts.pory"
	warp MAP_INSIDE_OF_TRUCK, 2, 2
# 51 "data/maps/EverGrandeCity/scripts.pory"
	waitstate
# 52 "data/maps/EverGrandeCity/scripts.pory"
	release
# 53 "data/maps/EverGrandeCity/scripts.pory"
	end

EverGrandeCity_Read_ParkSign::
# 57 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 58 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_ParkSign, type = MSGBOX_SIGN
# 59 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Read_HouseSign::
# 63 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 64 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_HouseSign, type = MSGBOX_SIGN
# 65 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Make_Devon_Wait::
# 69 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 70 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Make_Devon_Wait_Text, type = MSGBOX_YESNO
# 71 "data/maps/EverGrandeCity/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EverGrandeCity_Make_Devon_Wait_2
# 75 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Make_Devon_Wait_Text_1, type = MSGBOX_NPC
EverGrandeCity_Make_Devon_Wait_1:
# 77 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return

EverGrandeCity_Make_Devon_Wait_2:
# 72 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Make_Devon_Wait_Text_0, type = MSGBOX_NPC
	goto EverGrandeCity_Make_Devon_Wait_1


EverGrandeCity_TalkTo_ParkGirl::
# 96 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 97 "data/maps/EverGrandeCity/scripts.pory"
	faceplayer
# 98 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_ParkGirl_1, type = MSGBOX_YESNO
# 99 "data/maps/EverGrandeCity/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EverGrandeCity_TalkTo_ParkGirl_2
# 103 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_ParkGirl_No, type = MSGBOX_NPC
EverGrandeCity_TalkTo_ParkGirl_1:
# 105 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return

EverGrandeCity_TalkTo_ParkGirl_2:
# 100 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_ParkGirl_Yes, type = MSGBOX_NPC
	goto EverGrandeCity_TalkTo_ParkGirl_1


EverGrandeCity_Script_Zigzagoon::
# 109 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 110 "data/maps/EverGrandeCity/scripts.pory"
	faceplayer
# 111 "data/maps/EverGrandeCity/scripts.pory"
	playmoncry SPECIES_ZIGZAGOON, CRY_MODE_NORMAL
# 112 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Zigzagoon, type = MSGBOX_NPC
# 113 "data/maps/EverGrandeCity/scripts.pory"
	waitmoncry
# 114 "data/maps/EverGrandeCity/scripts.pory"
	closemessage
# 115 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_Wingull::
# 119 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 120 "data/maps/EverGrandeCity/scripts.pory"
	playmoncry SPECIES_WINGULL, CRY_MODE_NORMAL
# 121 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Wingull, type = MSGBOX_NPC
# 122 "data/maps/EverGrandeCity/scripts.pory"
	waitmoncry
# 123 "data/maps/EverGrandeCity/scripts.pory"
	closemessage
# 124 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_CliffMan::
# 128 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 129 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_CliffMan1, type = MSGBOX_NPC
# 130 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_TechMan::
# 134 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 135 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_TechMan_Text, type = MSGBOX_NPC
# 136 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_CityCenterKid::
# 140 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 141 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_CityCenterKid, type = MSGBOX_NPC
# 142 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_CityCenterGentleman::
# 146 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 147 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_CityCenterGentleman, type = MSGBOX_NPC
# 148 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_PastCityCenterGirl::
# 152 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 153 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_PastCityCenterGirl, type = MSGBOX_NPC
# 154 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Script_BridgeLady::
# 158 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 159 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_BridgeLady, type = MSGBOX_NPC
# 160 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_BerryLadyScript::
# 164 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 165 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_BerryLadyText, MSGBOX_NPC
# 166 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Clyde_Garden::
# 171 "data/maps/EverGrandeCity/scripts.pory"
	lock
# 172 "data/maps/EverGrandeCity/scripts.pory"
	faceplayer
# 173 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_Clyde_Garden, type = MSGBOX_NPC
# 174 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Clyde_Garden_Text_0, type = MSGBOX_YESNO
# 175 "data/maps/EverGrandeCity/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EverGrandeCity_Clyde_Garden_2
# 183 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_Clyde_DontChallenge, MSGBOX_DEFAULT
# 184 "data/maps/EverGrandeCity/scripts.pory"
	waitmessage
# 185 "data/maps/EverGrandeCity/scripts.pory"
	applymovement 6, EverGrandeCity_Clyde_DontChallenge_Movement
EverGrandeCity_Clyde_Garden_1:
# 187 "data/maps/EverGrandeCity/scripts.pory"
	release
	return

EverGrandeCity_Clyde_Garden_2:
# 176 "data/maps/EverGrandeCity/scripts.pory"
	trainerbattle_single trainer = TRAINER_CLYDE_1, intro_text = EverGrandeCity_Text_Clyde_AcceptChallenge, lose_text = ClydeLoseText1 event_script = Clyde_Postbattle_Outro
	goto EverGrandeCity_Clyde_Garden_1


# 190 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Clyde_DontChallenge_Movement:
# 191 "data/maps/EverGrandeCity/scripts.pory"
	face_up
	step_end

# 194 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Movement_Duke_ConfrontClyde:
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
# 195 "data/maps/EverGrandeCity/scripts.pory"
	walk_right
	step_end

# 198 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Movement_BothLookAtDuke:
# 199 "data/maps/EverGrandeCity/scripts.pory"
	face_left
	step_end

EverGrandeCity_Battle_Clyde::
# 203 "data/maps/EverGrandeCity/scripts.pory"
	trainerbattle_single trainer = TRAINER_CLYDE_1, intro_text = EverGrandeCity_Text_Clyde_AcceptChallenge, lose_text = ClydeLoseText1
# 205 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Clyde_Postbattle_Outro_Text, type = MSGBOX_AUTOCLOSE
	return


Clyde_Postbattle_Outro::
# 209 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Clyde_Postbattle_Outro_Text, type = MSGBOX_AUTOCLOSE
# 210 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Duke_Intro_Call_Clyde, type = MSGBOX_DEFAULT
# 211 "data/maps/EverGrandeCity/scripts.pory"
	waitmessage
# 212 "data/maps/EverGrandeCity/scripts.pory"
	clearflag FLAG_HIDE_EVERGRANDE_GARDEN_DUKE
# 213 "data/maps/EverGrandeCity/scripts.pory"
	applymovement 6, EverGrandeCity_Movement_BothLookAtDuke
# 214 "data/maps/EverGrandeCity/scripts.pory"
	waitmovement 6
# 215 "data/maps/EverGrandeCity/scripts.pory"
	applymovement LOCALID_PLAYER, EverGrandeCity_Movement_BothLookAtDuke
# 216 "data/maps/EverGrandeCity/scripts.pory"
	waitmovement LOCALID_PLAYER
# 217 "data/maps/EverGrandeCity/scripts.pory"
	applymovement 29, EverGrandeCity_Movement_Duke_ConfrontClyde
# 218 "data/maps/EverGrandeCity/scripts.pory"
	waitmovement 29
# 219 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Duke_Intro_Text_Girl, type = MSGBOX_AUTOCLOSE
# 220 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Duke_Intro_Text_Continue, type = MSGBOX_AUTOCLOSE
	return


EverGrandeCity_Temp_TruckWarp::
# 224 "data/maps/EverGrandeCity/scripts.pory"
	warp map = MAP_INSIDE_OF_TRUCK, a = 2, b = 2
	return


# 228 "data/maps/EverGrandeCity/scripts.pory"
ClydeLoseStepBack:
# 229 "data/maps/EverGrandeCity/scripts.pory"
	walk_slow_up
# 230 "data/maps/EverGrandeCity/scripts.pory"
	face_down
	step_end

EverGrandeCity_Make_Devon_Wait_Text_0:
# 72 "data/maps/EverGrandeCity/scripts.pory"
	.string "Ok, I'll wait for you.$"

EverGrandeCity_Make_Devon_Wait_Text_1:
# 75 "data/maps/EverGrandeCity/scripts.pory"
	.string "Ok, let's keep going.$"

EverGrandeCity_Clyde_Garden_Text_0:
# 174 "data/maps/EverGrandeCity/scripts.pory"
	.string "Challenge this guy?$"

EverGrandeCity_Make_Devon_Wait_Text::
# 80 "data/maps/EverGrandeCity/scripts.pory"
	.string "Should I wait for you here?$"

EverGrandeCity_ParkSign::
# 84 "data/maps/EverGrandeCity/scripts.pory"
	.string "PALACE GARDENS\p"
	.string "POKéMON battling prohibited.$"

EverGrandeCity_HouseSign::
# 90 "data/maps/EverGrandeCity/scripts.pory"
	.string "To Devon's Cave$"

EverGrandeCity_CliffMan1::
# 233 "data/maps/EverGrandeCity/scripts.pory"
	.string "Urgh... I just looked down and realized\n"
	.string "how high up we are. Now I'm getting\l"
	.string "dizzy...$"

EverGrandeCity_CliffMan2::
# 237 "data/maps/EverGrandeCity/scripts.pory"
	.string "By the way, is that a cave down there,\n"
	.string "or is it just me?$"

EverGrandeCity_Text_Clyde_Garden::
# 241 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: Just so you know, I'm only coming\n"
	.string "to your birthday banquet to be polite.\p"
	.string "Oh, you thought that was impolite of\n"
	.string "me? Too bad.$"

EverGrandeCity_Text_Clyde_DontChallenge::
# 247 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: Yeah, that's what I thought.$"

EverGrandeCity_Text_Clyde_AcceptChallenge::
# 251 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: You're right, I do have a POKéMON\n"
	.string "of my own.\p"
	.string "My family considers battling to be a\n"
	.string "low-class sport, but they're not here\l"
	.string "right now.\p"
	.string "So bring it!$"

ClydeLoseText1::
# 257 "data/maps/EverGrandeCity/scripts.pory"
	.string "Wait, you're actually good at this...?$"

EverGrandeCity_Zigzagoon::
# 261 "data/maps/EverGrandeCity/scripts.pory"
	.string "ZIGZAGOON: Baw paw!$"

EverGrandeCity_Wingull::
# 265 "data/maps/EverGrandeCity/scripts.pory"
	.string "WINGULL: Gull gull!$"

EverGrandeCity_ParkGirl_1::
# 269 "data/maps/EverGrandeCity/scripts.pory"
	.string "GIRL: Hey, want to hear a secret? I'll\n"
	.string "tell you if you don't tell anyone else!$"

EverGrandeCity_ParkGirl_No::
# 273 "data/maps/EverGrandeCity/scripts.pory"
	.string "Right... You're the PRINCESS, you're\n"
	.string "high-profile!$"

EverGrandeCity_ParkGirl_Yes::
# 277 "data/maps/EverGrandeCity/scripts.pory"
	.string "GIRL: I used to be really afraid of wild\n"
	.string "POKéMON. And people too, kind of... But\l"
	.string "after I started battling here with my\l"
	.string "ZIGZAGOON, I realized how strong I\l"
	.string "could be. Sometimes it seems like you're\l"
	.string "up against someone who's a lot scarier\l"
	.string "and stronger than you, but if you\l"
	.string "choose to fight back, you might just\l"
	.string "win!$"

EverGrandeCity_TechMan_Text::
# 281 "data/maps/EverGrandeCity/scripts.pory"
	.string "I must say, technological advancements\n"
	.string "continually astound me!\p"
	.string "Just thirty years ago we all relied on\n"
	.string "WINGULL post, but now thanks to the\l"
	.string "electrical telegraph, we can send\l"
	.string "messages across the continent within\l"
	.string "minutes!$"

EverGrandeCity_Text_CityCenterKid::
# 286 "data/maps/EverGrandeCity/scripts.pory"
	.string "Today I'll go paragliding with my\n"
	.string "brand-new motorboat! After that I'll go\l"
	.string "swimming in my brand-new pool.$"

EverGrandeCity_Text_CityCenterGentleman::
# 290 "data/maps/EverGrandeCity/scripts.pory"
	.string "Greetings, PRINCESS! I eagerly await\n"
	.string "the banquet in your honor this evening!$"

EverGrandeCity_Text_PastCityCenterGirl::
# 294 "data/maps/EverGrandeCity/scripts.pory"
	.string "I can't wait for the banquet tonight!\n"
	.string "So much good food...$"

EverGrandeCity_Text_BridgeLady::
# 298 "data/maps/EverGrandeCity/scripts.pory"
	.string "A stroll over the sea like this makes\n"
	.string "one cognizant of how small we are in\l"
	.string "this vast world.$"

Clyde_Postbattle_Outro_Text::
# 302 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: No... that can't be!\n"
	.string "It's just because they got you a good\l"
	.string "POKéMON.\p"
	.string "Obviously you got an expensive POKéMON\n"
	.string "for your birthday and it did all\l"
	.string "the work for you.\p"
	.string "You're just spoiled and airheaded!$"

Duke_Intro_Call_Clyde::
# 311 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: CLYDE!$"

Duke_Intro_Text_Girl::
# 315 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: What is the meaning of this?\p"
	.string "That's no way to talk to the PRINCESS,\n"
	.string "what more, as a guest at her\l"
	.string "celebration!\p"
	.string "And palace gardens are hardly the place\n"
	.string "to\n"
	.string "let your POKéMON loose on someone\l"
	.string "else's.$"

Duke_Intro_Text_Boy::
# 324 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: What is the meaning of this?\p"
	.string "That's no way to talk to the PRINCE,\n"
	.string "what more, as a guest at his\l"
	.string "celebration!\p"
	.string "And palace gardens are hardly the place\n"
	.string "to\n"
	.string "let your POKéMON loose on someone\l"
	.string "else's.$"

Duke_Intro_Text_Continue::
# 333 "data/maps/EverGrandeCity/scripts.pory"
	.string "Forgive my son. You probably don't\n"
	.string "remember me - the last time we talked,\l"
	.string "you were just a small child! I'm\l"
	.string "CARLSTON, DUKE of EVER GRANDE. I'm one\l"
	.string "of your FATHER's vassals. In other\l"
	.string "words, we're practically family! As for\l"
	.string "CLYDE, it's time he gets a look around\l"
	.string "the palace and meets everyone formally.\l"
	.string "He's coming of age too in a couple\l"
	.string "months. Well, I have a lot of people I\l"
	.string "still need to speak to, your FATHER\l"
	.string "included. We'll see you at the dinner\l"
	.string "tonight! And by the way, happy\l"
	.string "birthday!$"
