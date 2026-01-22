/*
 ============================================================================
 Name		: RobotfindskittenAppView.h
 Author	  : JigokuMaster
 Copyright   : Your copyright notice
 Description : Declares view class for application.
 ============================================================================
 */

#ifndef __ROBOTFINDSKITTENAPPVIEW_h__
#define __ROBOTFINDSKITTENAPPVIEW_h__

// INCLUDES
#include <aknview.h>
#include "WebView.h"


// CLASS DECLARATION
class CRobotfindskittenAppView : public CAknView
	{
public:
	// New methods

	static CRobotfindskittenAppView* NewL();

	static CRobotfindskittenAppView* NewLC();

	/**
	 * ~CRobotfindskittenAppView
	 * Virtual Destructor.
	 */
	virtual ~CRobotfindskittenAppView();

public:
	/**
        * From CAknView.
        * Returns views id.
        *
        * @return Id for this view.
        */
        TUid Id() const;
    
        /**
        * From CAknView.
        * Handles commands
        *
        * @param aCommand A command to be handled.
        */
        void HandleCommandL( TInt aCommand );
    
        /**
        * From CAknView.
        * Activates view
        *
        * @param aPrevViewId Specifies the view previously active.
        * @param aCustomMessageId Specifies the message type.
        * @param aCustomMessage The activation message.
        */
        void DoActivateL( const TVwsViewId& aPrevViewId,
                          TUid aCustomMessageId,
                          const TDesC8& aCustomMessage );
    
        /**
        * From CAknView.
        * Deactivates view.
        */
        void DoDeactivate();
        
	void HandleViewRectChange();

private:
	// Constructors

	/**
	 * ConstructL
	 * 2nd phase constructor.
	 * Perform the second phase construction of a
	 * CRobotfindskittenAppView object.
	 */
	void ConstructL();

	/**
	 * CRobotfindskittenAppView.
	 * C++ default constructor.
	 */
	CRobotfindskittenAppView();

private:
	void SelectScreenModeL();
private: //Data
    
        /**
        * Container.
        * Own.
        */
        CWebView* iContainer;
	TBool iIsFullScreenApp;
};

#endif // __ROBOTFINDSKITTENAPPVIEW_h__
// End of File
