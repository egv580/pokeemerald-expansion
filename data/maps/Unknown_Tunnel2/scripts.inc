# 1 "data/maps/Unknown_Tunnel2/scripts.pory"

# 2 "data/maps/Unknown_Tunnel2/scripts.pory"
Unknown_Tunnel2_MapScripts::
# 3 "data/maps/Unknown_Tunnel2/scripts.pory"
	.byte 0

Unknown_Tunnel_Room2_Goon1_Script::
# 7 "data/maps/Unknown_Tunnel2/scripts.pory"
	trainerbattle_single trainer = TRAINER_GRUNT_AQUA_HIDEOUT_3, intro_text = Unknown_Tunnel_Room2_Goon1_Intro_Text, lose_text = Unknown_Tunnel_Room2_Goon1_Lose_Text event_script = Unknown_Tunnel_Room2_Goon1_After_Defeat
# 12 "data/maps/Unknown_Tunnel2/scripts.pory"
	msgbox Unknown_Tunnel_Room2_Goon1_Second_Conversation, MSGBOX_NPC
	return


Unknown_Tunnel_Room2_Goon1_After_Defeat::
# 16 "data/maps/Unknown_Tunnel2/scripts.pory"
	msgbox Unknown_Tunnel_Room2_Goon1_Outro, MSGBOX_AUTOCLOSE
	return


Unknown_Tunnel_Room2_Goon1_Intro_Text::
# 18 "data/maps/Unknown_Tunnel2/scripts.pory"
	.string "Imagine trying to drive a truck through\n"
	.string "this place.$"

Unknown_Tunnel_Room2_Goon1_Lose_Text::
# 22 "data/maps/Unknown_Tunnel2/scripts.pory"
	.string "Yeah, that's what it feels like.$"

Unknown_Tunnel_Room2_Goon1_Outro::
# 26 "data/maps/Unknown_Tunnel2/scripts.pory"
	.string "Imagine being the guy who has to guide\n"
	.string "the driver through the turns...$"

Unknown_Tunnel_Room2_Goon1_Second_Conversation::
# 30 "data/maps/Unknown_Tunnel2/scripts.pory"
	.string "One of the other guys went running for\n"
	.string "the BRANCH MANAGER just now. Is it\l"
	.string "about you?$"
