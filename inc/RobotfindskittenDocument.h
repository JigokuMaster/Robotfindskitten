/*
 ============================================================================
 Name		: RobotfindskittenDocument.h
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Declares document class for application.
 ============================================================================
 */

#ifndef __ROBOTFINDSKITTENDOCUMENT_h__
#define __ROBOTFINDSKITTENDOCUMENT_h__

// INCLUDES
#include <akndoc.h>

// FORWARD DECLARATIONS
class CRobotfindskittenAppUi;
class CEikApplication;

// CLASS DECLARATION

/**
 * CRobotfindskittenDocument application class.
 * An instance of class CRobotfindskittenDocument is the Document part of the
 * AVKON application framework for the Robotfindskitten example application.
 */
class CRobotfindskittenDocument : public CAknDocument
	{
public:
	// Constructors and destructor

	/**
	 * NewL.
	 * Two-phased constructor.
	 * Construct a CRobotfindskittenDocument for the AVKON application aApp
	 * using two phase construction, and return a pointer
	 * to the created object.
	 * @param aApp Application creating this document.
	 * @return A pointer to the created instance of CRobotfindskittenDocument.
	 */
	static CRobotfindskittenDocument* NewL(CEikApplication& aApp);

	/**
	 * NewLC.
	 * Two-phased constructor.
	 * Construct a CRobotfindskittenDocument for the AVKON application aApp
	 * using two phase construction, and return a pointer
	 * to the created object.
	 * @param aApp Application creating this document.
	 * @return A pointer to the created instance of CRobotfindskittenDocument.
	 */
	static CRobotfindskittenDocument* NewLC(CEikApplication& aApp);

	/**
	 * ~CRobotfindskittenDocument
	 * Virtual Destructor.
	 */
	virtual ~CRobotfindskittenDocument();

public:
	// Functions from base classes

	/**
	 * CreateAppUiL
	 * From CEikDocument, CreateAppUiL.
	 * Create a CRobotfindskittenAppUi object and return a pointer to it.
	 * The object returned is owned by the Uikon framework.
	 * @return Pointer to created instance of AppUi.
	 */
	CEikAppUi* CreateAppUiL();

private:
	// Constructors

	/**
	 * ConstructL
	 * 2nd phase constructor.
	 */
	void ConstructL();

	/**
	 * CRobotfindskittenDocument.
	 * C++ default constructor.
	 * @param aApp Application creating this document.
	 */
	CRobotfindskittenDocument(CEikApplication& aApp);

	};

#endif // __ROBOTFINDSKITTENDOCUMENT_h__
// End of File
