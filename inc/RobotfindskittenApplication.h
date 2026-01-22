/*
 ============================================================================
 Name		: RobotfindskittenApplication.h
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Declares main application class.
 ============================================================================
 */

#ifndef __ROBOTFINDSKITTENAPPLICATION_H__
#define __ROBOTFINDSKITTENAPPLICATION_H__

// INCLUDES
#include <aknapp.h>
#include "Robotfindskitten.hrh"

// UID for the application;
// this should correspond to the uid defined in the mmp file
const TUid KUidRobotfindskittenApp =
	{
	_UID3
	};

// CLASS DECLARATION

/**
 * CRobotfindskittenApplication application class.
 * Provides factory to create concrete document object.
 * An instance of CRobotfindskittenApplication is the application part of the
 * AVKON application framework for the Robotfindskitten example application.
 */
class CRobotfindskittenApplication : public CAknApplication
	{
public:
	// Functions from base classes

	/**
	 * From CApaApplication, AppDllUid.
	 * @return Application's UID (KUidRobotfindskittenApp).
	 */
	TUid AppDllUid() const;

protected:
	// Functions from base classes

	/**
	 * From CApaApplication, CreateDocumentL.
	 * Creates CRobotfindskittenDocument document object. The returned
	 * pointer in not owned by the CRobotfindskittenApplication object.
	 * @return A pointer to the created document object.
	 */
	CApaDocument* CreateDocumentL();
	};

#endif // __ROBOTFINDSKITTENAPPLICATION_H__
// End of File
