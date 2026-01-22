/*
   ============================================================================
Name		: RobotfindskittenAppView.cpp
Author	  : JigokuMaster
Copyright   : Your copyright notice
Description : Application view implementation
============================================================================
*/

// INCLUDE FILES
#include <coemain.h>
#include <aknlistquerydialog.h>
#include "RobotfindskittenAppUi.h"
#include "RobotfindskittenAppView.h"
#include <Robotfindskitten.rsg>
#include "Robotfindskitten.hrh"


// ============================ MEMBER FUNCTIONS ===============================

// -----------------------------------------------------------------------------
// CRobotfindskittenAppView::NewL()
// Two-phased constructor.
// -----------------------------------------------------------------------------
//
CRobotfindskittenAppView* CRobotfindskittenAppView::NewL()
{
    CRobotfindskittenAppView* self = CRobotfindskittenAppView::NewLC();
    CleanupStack::Pop(self);
    return self;
}

// -----------------------------------------------------------------------------
// CRobotfindskittenAppView::NewLC()
// Two-phased constructor.
// -----------------------------------------------------------------------------
//
CRobotfindskittenAppView* CRobotfindskittenAppView::NewLC()
{
    CRobotfindskittenAppView* self = new (ELeave) CRobotfindskittenAppView;
    CleanupStack::PushL(self);
    self->ConstructL();
    return self;
}

// -----------------------------------------------------------------------------
// CRobotfindskittenAppView::ConstructL()
// Symbian 2nd phase constructor can leave.
// -----------------------------------------------------------------------------
//
void CRobotfindskittenAppView::ConstructL()
{
    BaseConstructL(R_APP_VIEW); 
}


// -----------------------------------------------------------------------------
// CRobotfindskittenAppView::CRobotfindskittenAppView()
// C++ default constructor can NOT contain any code, that might leave.
// -----------------------------------------------------------------------------
//
CRobotfindskittenAppView::CRobotfindskittenAppView()
{
    iContainer = NULL;
}

// -----------------------------------------------------------------------------
// CRobotfindskittenAppView::~CRobotfindskittenAppView()
// Destructor.
// -----------------------------------------------------------------------------
//
CRobotfindskittenAppView::~CRobotfindskittenAppView()
{
}


TUid CRobotfindskittenAppView::Id() const 
{ 
    return TUid::Uid(1); 
}

void CRobotfindskittenAppView::HandleCommandL( TInt aCommand )
{
    switch(aCommand)
    {
	case ECmdChangeScreenMode:
	    if (iContainer) SelectScreenModeL();
	    break;

	case EAknSoftkeyExit:
	case EAknSoftkeyBack:
	    if (iContainer && !iContainer->GoBackL())
	    {
		AppUi()->HandleCommandL(aCommand);
	    }
	    break;
	default:
	    AppUi()->HandleCommandL(aCommand);  
	    break;
    }
}


void CRobotfindskittenAppView::DoActivateL( const TVwsViewId& /*aPrevViewId*/,
	TUid /*aCustomMessageId*/,
	const TDesC8& /*aCustomMessage*/ )
{

    iIsFullScreenApp = AppUi()->IsFullScreenApp(); 
    //TRect rect = AppUi()->IsFullScreenApp() ? AppUi()->ApplicationRect(): ClientRect();
    TRect rect = iIsFullScreenApp ? AppUi()->ApplicationRect(): ClientRect();

    iContainer = CWebView::NewL(rect);
    iContainer->SetMopParent(this);
    AppUi()->AddToStackL( *this, iContainer );    
}

void CRobotfindskittenAppView::DoDeactivate()
{

    if ( iContainer )
    {
	AppUi()->RemoveFromViewStack( *this, iContainer );
	delete iContainer;
	iContainer = NULL;
    }    
}

void CRobotfindskittenAppView::HandleViewRectChange()
{
    //TRect rect = AppUi()->IsFullScreenApp() ? AppUi()->ApplicationRect(): ClientRect();
    TRect rect = iIsFullScreenApp ? AppUi()->ApplicationRect(): ClientRect();
    if (iContainer){
	iContainer->SetRect(rect);
	iContainer->ReloadL();
    }
}

void CRobotfindskittenAppView::SelectScreenModeL()
{

    TBool IsLandscape = AppUi()->Orientation() == CAknAppUiBase::EAppUiOrientationLandscape;
    TInt item(0);

    CAknListQueryDialog* listDlg = new (ELeave)CAknListQueryDialog( &item );
    if ( listDlg->ExecuteLD(R_SCREENMODES_DIALOG) )
    {
        switch ( item )
        {
	    case 0: // Full
		if ( iIsFullScreenApp && !IsLandscape) return;
		iIsFullScreenApp = ETrue;		    
		if (IsLandscape) AppUi()->SetOrientationL(CAknAppUiBase::EAppUiOrientationPortrait);
		else { HandleViewRectChange(); }
		break;
	    case 1: // Normal
		if (iIsFullScreenApp)
		{
		    iIsFullScreenApp = EFalse;
		    if (IsLandscape) AppUi()->SetOrientationL(CAknAppUiBase::EAppUiOrientationPortrait);
		    else { HandleViewRectChange(); }
		}
		break;
	    case 2: // Landscape
		if (!IsLandscape)
		{
		    iIsFullScreenApp = ETrue;
		    AppUi()->SetOrientationL(CAknAppUiBase::EAppUiOrientationLandscape);
		}
		break;

	    default:
		break;
	}
    }
}

// End of File
