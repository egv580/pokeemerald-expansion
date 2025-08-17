# 1 "data/maps/EverGrandeCity/scripts.pory"

# 2 "data/maps/EverGrandeCity/scripts.pory"
.set LOCALID_CLYDE, 7
# 3 "data/maps/EverGrandeCity/scripts.pory"
.set LOCALID_DUKE, 30
# 4 "data/maps/EverGrandeCity/scripts.pory"

# 5 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_MapScripts::
# 6 "data/maps/EverGrandeCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, EverGrandeCity_OnTransition
# 7 "data/maps/EverGrandeCity/scripts.pory"
	.byte 0
# 8 "data/maps/EverGrandeCity/scripts.pory"

# 9 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_OnTransition:
# 10 "data/maps/EverGrandeCity/scripts.pory"
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
# 11 "data/maps/EverGrandeCity/scripts.pory"
	end
# 12 "data/maps/EverGrandeCity/scripts.pory"

# 13 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_VictoryRoadSign::
# 14 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_EnteringVictoryRoad, MSGBOX_SIGN
# 15 "data/maps/EverGrandeCity/scripts.pory"
	end
# 16 "data/maps/EverGrandeCity/scripts.pory"

# 17 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_CitySign::
# 18 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_CitySign, MSGBOX_SIGN
# 19 "data/maps/EverGrandeCity/scripts.pory"
	end
# 20 "data/maps/EverGrandeCity/scripts.pory"

# 21 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_PokemonLeagueSign::
# 22 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_EnteringPokemonLeague, MSGBOX_SIGN
# 23 "data/maps/EverGrandeCity/scripts.pory"
	end
# 24 "data/maps/EverGrandeCity/scripts.pory"

# 25 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_EventScript_SetVisitedEverGrande::
# 26 "data/maps/EverGrandeCity/scripts.pory"
	setflag FLAG_VISITED_EVER_GRANDE_CITY
# 27 "data/maps/EverGrandeCity/scripts.pory"
	setvar VAR_TEMP_1, 1
# 28 "data/maps/EverGrandeCity/scripts.pory"
	end
# 29 "data/maps/EverGrandeCity/scripts.pory"

# 30 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_EnteringVictoryRoad:
# 31 "data/maps/EverGrandeCity/scripts.pory"
	.string "ENTERING VICTORY ROAD$"
# 32 "data/maps/EverGrandeCity/scripts.pory"

# 33 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_EnteringPokemonLeague:
# 34 "data/maps/EverGrandeCity/scripts.pory"
	.string "ENTERING POKéMON LEAGUE\n"
# 35 "data/maps/EverGrandeCity/scripts.pory"
	.string "CENTER GATE$"
# 36 "data/maps/EverGrandeCity/scripts.pory"

# 37 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Text_CitySign:
# 38 "data/maps/EverGrandeCity/scripts.pory"
	.string "EVER GRANDE CITY\p"
# 39 "data/maps/EverGrandeCity/scripts.pory"
	.string "“The paradise of flowers, the sea,\n"
# 40 "data/maps/EverGrandeCity/scripts.pory"
	.string "and POKéMON.”$"
# 41 "data/maps/EverGrandeCity/scripts.pory"

# 42 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_BerryLadyText:
# 43 "data/maps/EverGrandeCity/scripts.pory"
	.string "I'm a ROYAL GARDENER.\p"
# 44 "data/maps/EverGrandeCity/scripts.pory"
	.string "These berries are becoming endangered\n" 
# 45 "data/maps/EverGrandeCity/scripts.pory"
    .string "on the mainland due to harsh industrial\n"
# 46 "data/maps/EverGrandeCity/scripts.pory"
    .string "practices.\p"
# 47 "data/maps/EverGrandeCity/scripts.pory"
	.string "But the climate here is just right\n"
# 48 "data/maps/EverGrandeCity/scripts.pory"
    .string "for them to thrive!$"
# 49 "data/maps/EverGrandeCity/scripts.pory"

# 50 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Temp_TruckWarp2::
# 51 "data/maps/EverGrandeCity/scripts.pory"
    setvar VAR_EVER_GRANDE_INTRO_STATE, 19
# 52 "data/maps/EverGrandeCity/scripts.pory"
	warp MAP_INSIDE_OF_TRUCK, 2, 2
# 53 "data/maps/EverGrandeCity/scripts.pory"
	waitstate
# 54 "data/maps/EverGrandeCity/scripts.pory"
	release
# 55 "data/maps/EverGrandeCity/scripts.pory"
	end

EverGrandeCity_Read_ParkSign::
# 59 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 60 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_ParkSign, type = MSGBOX_SIGN
# 61 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Read_HouseSign::
# 65 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 66 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_HouseSign, type = MSGBOX_SIGN
# 67 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Make_Devon_Wait::
# 71 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 72 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Make_Devon_Wait_Text, type = MSGBOX_YESNO
# 73 "data/maps/EverGrandeCity/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EverGrandeCity_Make_Devon_Wait_2
# 77 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Make_Devon_Wait_Text_1, type = MSGBOX_NPC
EverGrandeCity_Make_Devon_Wait_1:
# 79 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return

EverGrandeCity_Make_Devon_Wait_2:
# 74 "data/maps/EverGrandeCity/scripts.pory"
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
	faceplayer
# 166 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_BerryLadyText, MSGBOX_NPC
# 167 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return


EverGrandeCity_Clyde_Garden::
# 172 "data/maps/EverGrandeCity/scripts.pory"
	lockall
# 173 "data/maps/EverGrandeCity/scripts.pory"
	faceplayer
# 174 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_Clyde_Garden, type = MSGBOX_NPC
# 175 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Clyde_Garden_Text_0, type = MSGBOX_YESNO
# 176 "data/maps/EverGrandeCity/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq EverGrandeCity_Clyde_Garden_2
# 184 "data/maps/EverGrandeCity/scripts.pory"
	msgbox EverGrandeCity_Text_Clyde_DontChallenge, MSGBOX_DEFAULT
# 185 "data/maps/EverGrandeCity/scripts.pory"
	waitmessage
# 186 "data/maps/EverGrandeCity/scripts.pory"
	applymovement LOCALID_CLYDE, EverGrandeCity_Clyde_DontChallenge_Movement
EverGrandeCity_Clyde_Garden_1:
# 188 "data/maps/EverGrandeCity/scripts.pory"
	releaseall
	return

EverGrandeCity_Clyde_Garden_2:
# 177 "data/maps/EverGrandeCity/scripts.pory"
	trainerbattle_single trainer = TRAINER_CLYDE_1, intro_text = EverGrandeCity_Text_Clyde_AcceptChallenge, lose_text = ClydeLoseText1 event_script = Clyde_Postbattle_Outro
	goto EverGrandeCity_Clyde_Garden_1


# 191 "data/maps/EverGrandeCity/scripts.pory"
EverGrandeCity_Clyde_DontChallenge_Movement:
# 192 "data/maps/EverGrandeCity/scripts.pory"
	face_up
	step_end

EverGrandeCity_Battle_Clyde::
# 196 "data/maps/EverGrandeCity/scripts.pory"
	trainerbattle_single trainer = TRAINER_CLYDE_1, intro_text = EverGrandeCity_Text_Clyde_AcceptChallenge, lose_text = ClydeLoseText1
# 197 "data/maps/EverGrandeCity/scripts.pory"
	applymovement LOCALID_CLYDE, ClydeLoseStepBack
# 198 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Clyde_Postbattle_Outro_Text, type = MSGBOX_AUTOCLOSE
	return


Clyde_Postbattle_Outro::
# 202 "data/maps/EverGrandeCity/scripts.pory"
	applymovement LOCALID_CLYDE, ClydeLoseStepBack
# 203 "data/maps/EverGrandeCity/scripts.pory"
	msgbox Clyde_Postbattle_Outro_Text, type = MSGBOX_AUTOCLOSE
	return


EverGrandeCity_Temp_TruckWarp::
# 207 "data/maps/EverGrandeCity/scripts.pory"
	warp map = MAP_INSIDE_OF_TRUCK, a = 2, b = 2
	return


# 211 "data/maps/EverGrandeCity/scripts.pory"
ClydeLoseStepBack:
# 212 "data/maps/EverGrandeCity/scripts.pory"
	walk_up
	step_end

EverGrandeCity_Make_Devon_Wait_Text_0:
# 74 "data/maps/EverGrandeCity/scripts.pory"
	.string "Ok, I'll wait for you.$"

EverGrandeCity_Make_Devon_Wait_Text_1:
# 77 "data/maps/EverGrandeCity/scripts.pory"
	.string "Ok, let's keep going.$"

EverGrandeCity_Clyde_Garden_Text_0:
# 175 "data/maps/EverGrandeCity/scripts.pory"
	.string "Challenge this guy?$"

EverGrandeCity_Make_Devon_Wait_Text::
# 82 "data/maps/EverGrandeCity/scripts.pory"
	.string "Should I wait for you here?$"

EverGrandeCity_ParkSign::
# 86 "data/maps/EverGrandeCity/scripts.pory"
	.string "PALACE GARDENS$"

EverGrandeCity_HouseSign::
# 90 "data/maps/EverGrandeCity/scripts.pory"
	.string "To Devon's Cave$"

EverGrandeCity_CliffMan1::
# 215 "data/maps/EverGrandeCity/scripts.pory"
	.string "Urgh... I just looked down and realized\n"
	.string "how high up we are. Now I'm getting\l"
	.string "dizzy...$"

EverGrandeCity_CliffMan2::
# 219 "data/maps/EverGrandeCity/scripts.pory"
	.string "By the way, is that a cave down there,\n"
	.string "or is it just me?$"

EverGrandeCity_Text_Clyde_Garden::
# 223 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: Just so you know, I'm only coming\n"
	.string "to your birthday banquet to be polite.\p"
	.string "Oh, you thought that was impolite of\n"
	.string "me? Too bad.$"

EverGrandeCity_Text_Clyde_DontChallenge::
# 229 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: Yeah, that's what I thought.$"

EverGrandeCity_Text_Clyde_AcceptChallenge::
# 233 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: You're right, I do have a POKeMON\n"
	.string "of my own.\p"
	.string "My family considers battling to be a\n"
	.string "low-class sport, but they're not here\l"
	.string "right now.\p"
	.string "So bring it!$"

ClydeLoseText1::
# 239 "data/maps/EverGrandeCity/scripts.pory"
	.string "Wait, you're actually good at this...?$"

EverGrandeCity_Zigzagoon::
# 243 "data/maps/EverGrandeCity/scripts.pory"
	.string "ZIGZAGOON: Baw paw!$"

EverGrandeCity_Wingull::
# 247 "data/maps/EverGrandeCity/scripts.pory"
	.string "WINGULL: Gull gull!$"

EverGrandeCity_ParkGirl_1::
# 251 "data/maps/EverGrandeCity/scripts.pory"
	.string "Hey, want to hear a secret? I'll tell you\n"
	.string "if you don't tell anyone else!$"

EverGrandeCity_ParkGirl_No::
# 255 "data/maps/EverGrandeCity/scripts.pory"
	.string "Right... You're the PRINCESS, you're\n"
	.string "high-profile!$"

EverGrandeCity_ParkGirl_Yes::
# 259 "data/maps/EverGrandeCity/scripts.pory"
	.string "I used to be really afraid of wild\n"
	.string "POKéMON. And people too, kind of... But\l"
	.string "after I started battling here with my\l"
	.string "ZIGZAGOON, I realized how strong I\l"
	.string "could be. Sometimes it seems like you're\l"
	.string "up against someone who's a lot scarier\l"
	.string "and stronger than you, but if you\l"
	.string "choose to fight back, you might just\l"
	.string "win!$"

EverGrandeCity_TechMan_Text::
# 263 "data/maps/EverGrandeCity/scripts.pory"
	.string "I must say, technological advancements\n"
	.string "continually astound me!\p"
	.string "Just thirty years ago we all relied on\n"
	.string "WINGULL post, but now thanks to the\l"
	.string "electrical telegraph, we can send\l"
	.string "messages across the continent within\l"
	.string "minutes!$"

EverGrandeCity_BerryLadyText2::
# 268 "data/maps/EverGrandeCity/scripts.pory"
	.string "I'm a ROYAL GARDENER.\p"
	.string "These berries are becoming endangered\n"
	.string "on the\n"
	.string "mainland due to harsh industrial\l"
	.string "practices.\l"
	.string "But the climate here is just right for\l"
	.string "them to thrive!$"

EverGrandeCity_Text_CityCenterKid::
# 275 "data/maps/EverGrandeCity/scripts.pory"
	.string "Today I'll go paragliding with my\n"
	.string "brand-new motorboat! After that I'll go\l"
	.string "swimming in my brand-new pool.$"

EverGrandeCity_Text_CityCenterGentleman::
# 279 "data/maps/EverGrandeCity/scripts.pory"
	.string "Greetings, PRINCESS! I eagerly await\n"
	.string "the banquet in your honor this evening!$"

EverGrandeCity_Text_PastCityCenterGirl::
# 283 "data/maps/EverGrandeCity/scripts.pory"
	.string "I can't wait for the banquet tonight!\n"
	.string "So much good food...$"

EverGrandeCity_Text_BridgeLady::
# 287 "data/maps/EverGrandeCity/scripts.pory"
	.string "A stroll over the sea like this makes\n"
	.string "one cognizant of how small we are in\l"
	.string "this vast world.$"

Clyde_Postbattle_Outro_Text::
# 291 "data/maps/EverGrandeCity/scripts.pory"
	.string "???: No... that can't be!\p"
	.string "It's just because they got you a good\n"
	.string "POKéMON.\n"
	.string "Obviously, you got an expensive\l"
	.string "POKéMON for your birthday and it did all\l"
	.string "the work for you! You're just spoiled\l"
	.string "and airheaded!$"
