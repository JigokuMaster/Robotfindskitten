/*
   ============================================================================
Name		: RobotfindskittenAppUi.cpp
Author	  : JigokuMaster
Copyright   : Your copyright notice
Description : CRobotfindskittenAppUi implementation
============================================================================
*/

// INCLUDE FILES
#include <avkon.hrh>
#ifdef _HELP_AVAILABLE_
#include <hlplch.h>
#include "Robotfindskitten.hlp.hrh"
#endif
#include "Robotfindskitten.hrh"
#include "RobotfindskittenApplication.h"
#include "RobotfindskittenAppUi.h"
#include "RobotfindskittenAppView.h"


// ============================ MEMBER FUNCTIONS ===============================


// -----------------------------------------------------------------------------
// CRobotfindskittenAppUi::ConstructL()
// Symbian 2nd phase constructor can leave.
// -----------------------------------------------------------------------------
//
//

void CRobotfindskittenAppUi::ConstructL()
{
    iAppView = NULL;
    //
    // Initialise app UI with standard value.

    BaseConstructL(CAknAppUi::EAknEnableSkin);
    SetFullScreenApp(ETrue);
    SetKeyBlockMode(ENoKeyBlock);   
    // Create view object
    iAppView = CRobotfindskittenAppView::NewL();
    AddViewL(iAppView);
    SetDefaultViewL(*iAppView);

}



// CRobotfindskittenAppUi::HandleCommandL()
// Takes care of command handling.
// -----------------------------------------------------------------------------
//
void CRobotfindskittenAppUi::HandleCommandL(TInt aCommand)
{

    switch (aCommand)
    {
	case EAknSoftkeyExit:
	case EAknSoftkeyBack:
	case EAknCmdExit:
	case EEikCmdExit: 
	    Exit();
	    break;
	default:
	    break;
    }
}

void CRobotfindskittenAppUi::HandleResourceChangeL(TInt aType)
{

    CAknAppUi::HandleResourceChangeL(aType);
    if (iAppView && aType == KEikDynamicLayoutVariantSwitch )
    {
      iAppView->HandleViewRectChange();
    }   
}

// End of File
