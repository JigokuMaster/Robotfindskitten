# ============================================================================
#  Name	 : build_help.mk
#  Part of  : Robotfindskitten
# ============================================================================
#  Name	 : build_help.mk
#  Part of  : Robotfindskitten
#
#  Description: This make file will build the application help file (.hlp)
# 
# ============================================================================

do_nothing :
	@rem do_nothing

# build the help from the MAKMAKE step so the header file generated
# will be found by cpp.exe when calculating the dependency information
# in the mmp makefiles.

MAKMAKE : Robotfindskitten_0xe4cea5f0.hlp
Robotfindskitten_0xe4cea5f0.hlp : Robotfindskitten.xml Robotfindskitten.cshlp Custom.xml
	cshlpcmp.bat Robotfindskitten.cshlp
ifeq (WINSCW,$(findstring WINSCW, $(PLATFORM)))
	md $(EPOCROOT)epoc32\$(PLATFORM)\c\resource\help
	copy Robotfindskitten_0xe4cea5f0.hlp $(EPOCROOT)epoc32\$(PLATFORM)\c\resource\help
endif

BLD : do_nothing

CLEAN :
	del Robotfindskitten_0xe4cea5f0.hlp
	del Robotfindskitten_0xe4cea5f0.hlp.hrh

LIB : do_nothing

CLEANLIB : do_nothing

RESOURCE : do_nothing
		
FREEZE : do_nothing

SAVESPACE : do_nothing

RELEASABLES :
	@echo Robotfindskitten_0xe4cea5f0.hlp

FINAL : do_nothing
