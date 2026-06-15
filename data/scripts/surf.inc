EventScript_UseSurf::
	checkpartymove MOVE_SURF
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_EndUseSurf
	bufferpartymonnick STR_VAR_1, VAR_RESULT
	setfieldeffectargument 0, VAR_RESULT
	lockall
	msgbox gText_WantToUseSurf, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ReleaseUseSurf
	msgbox gText_PlayerUsedSurf, MSGBOX_DEFAULT
	dofieldeffect FLDEFF_USE_SURF
EventScript_ReleaseUseSurf::
	releaseall
EventScript_EndUseSurf::
	end

EventScript_UseFloatyBalloon::
	lockall
	msgbox gText_WantToUseFloatyBalloon, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_ReleaseUseFloatyBalloon
	setflag(FLAG_FLOATYBALLOON_IS_ACTIVE)
	msgbox gText_PlayerUsedFloatyBalloon, MSGBOX_DEFAULT
	dofieldeffect FLDEFF_SURF_WITH_BALLOON
EventScript_ReleaseUseFloatyBalloon::
	releaseall
EventScript_EndUseFloatyBalloon::
	clearflag(FLAG_FLOATYBALLOON_IS_ACTIVE)
	end

gText_WantToUseFloatyBalloon::
	.string "The water is calm and clear…\n"
	.string "Surf with the FLOATY BALLOON?$"

gText_PlayerUsedFloatyBalloon::
	.string "{PLAYER} hopped onto the water!$"
