/*
 ============================================================================
 Name		: Robotfindskitten.cpp
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Main application class
 ============================================================================
 */

// INCLUDE FILES
#include <eikstart.h>
#include "RobotfindskittenApplication.h"

LOCAL_C CApaApplication* NewApplication()
	{
	return new CRobotfindskittenApplication;
	}

GLDEF_C TInt E32Main()
	{
	return EikStart::RunApplication(NewApplication);
	}

