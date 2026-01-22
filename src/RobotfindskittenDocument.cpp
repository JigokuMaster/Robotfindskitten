/*
 ============================================================================
 Name		: RobotfindskittenDocument.cpp
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : CRobotfindskittenDocument implementation
 ============================================================================
 */

// INCLUDE FILES
#include "RobotfindskittenAppUi.h"
#include "RobotfindskittenDocument.h"

// ============================ MEMBER FUNCTIONS ===============================

// -----------------------------------------------------------------------------
// CRobotfindskittenDocument::NewL()
// Two-phased constructor.
// -----------------------------------------------------------------------------
//
CRobotfindskittenDocument* CRobotfindskittenDocument::NewL(
		CEikApplication& aApp)
	{
	CRobotfindskittenDocument* self = NewLC(aApp);
	CleanupStack::Pop(self);
	return self;
	}

// -----------------------------------------------------------------------------
// CRobotfindskittenDocument::NewLC()
// Two-phased constructor.
// -----------------------------------------------------------------------------
//
CRobotfindskittenDocument* CRobotfindskittenDocument::NewLC(
		CEikApplication& aApp)
	{
	CRobotfindskittenDocument* self = new (ELeave) CRobotfindskittenDocument(
			aApp);

	CleanupStack::PushL(self);
	self->ConstructL();
	return self;
	}

// -----------------------------------------------------------------------------
// CRobotfindskittenDocument::ConstructL()
// Symbian 2nd phase constructor can leave.
// -----------------------------------------------------------------------------
//
void CRobotfindskittenDocument::ConstructL()
	{
	// No implementation required
	}

// -----------------------------------------------------------------------------
// CRobotfindskittenDocument::CRobotfindskittenDocument()
// C++ default constructor can NOT contain any code, that might leave.
// -----------------------------------------------------------------------------
//
CRobotfindskittenDocument::CRobotfindskittenDocument(CEikApplication& aApp) :
	CAknDocument(aApp)
	{
	// No implementation required
	}

// ---------------------------------------------------------------------------
// CRobotfindskittenDocument::~CRobotfindskittenDocument()
// Destructor.
// ---------------------------------------------------------------------------
//
CRobotfindskittenDocument::~CRobotfindskittenDocument()
	{
	// No implementation required
	}

// ---------------------------------------------------------------------------
// CRobotfindskittenDocument::CreateAppUiL()
// Constructs CreateAppUi.
// ---------------------------------------------------------------------------
//
CEikAppUi* CRobotfindskittenDocument::CreateAppUiL()
	{
	// Create the application user interface, and return a pointer to it;
	// the framework takes ownership of this object
	return (static_cast<CEikAppUi*>( new (ELeave) CRobotfindskittenAppUi));
	}

// End of File
