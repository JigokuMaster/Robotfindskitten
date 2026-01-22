/*
 ============================================================================
 Name		: RobotfindskittenAppUi.h
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Declares UI class for application.
 ============================================================================
 */

#ifndef __ROBOTFINDSKITTENAPPUI_h__
#define __ROBOTFINDSKITTENAPPUI_h__

// INCLUDES
#include <aknviewappui.h>

// FORWARD DECLARATIONS
class CRobotfindskittenAppView;

// CLASS DECLARATION
/**
 * CRobotfindskittenAppUi application UI class.
 * Interacts with the user through the UI and request message processing
 * from the handler class
 */
class CRobotfindskittenAppUi : public CAknViewAppUi

{
public:
	// Constructors and destructor
	/**
	 * ConstructL.
	 * 2nd phase constructor.
	 */
	void ConstructL();

private:
	// Functions from base classes

	/**
	 * From CEikAppUi, HandleCommandL.
	 * Takes care of command handling.
	 * @param aCommand Command to be handled.
	 */
	void HandleCommandL(TInt aCommand);

	void HandleResourceChangeL(TInt aType);
private:
	// Data

	/**
	 * The application view
	 * Owned by CRobotfindskittenAppUi
	 */
	CRobotfindskittenAppView* iAppView;

};

#endif // __ROBOTFINDSKITTENAPPUI_h__
// End of File
