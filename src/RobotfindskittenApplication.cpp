/*
 ============================================================================
 Name		: RobotfindskittenApplication.cpp
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Main application class
 ============================================================================
 */

// INCLUDE FILES
#include "Robotfindskitten.hrh"
#include "RobotfindskittenDocument.h"
#include "RobotfindskittenApplication.h"

// ============================ MEMBER FUNCTIONS ===============================

// -----------------------------------------------------------------------------
// CRobotfindskittenApplication::CreateDocumentL()
// Creates CApaDocument object
// -----------------------------------------------------------------------------
//
CApaDocument* CRobotfindskittenApplication::CreateDocumentL()
	{
	// Create an Robotfindskitten document, and return a pointer to it
	return CRobotfindskittenDocument::NewL(*this);
	}

// -----------------------------------------------------------------------------
// CRobotfindskittenApplication::AppDllUid()
// Returns application UID
// -----------------------------------------------------------------------------
//
TUid CRobotfindskittenApplication::AppDllUid() const
	{
	// Return the UID for the Robotfindskitten application
	return KUidRobotfindskittenApp;
	}

// End of File
