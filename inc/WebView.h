/*
 ============================================================================
 Name		: CWebView.h
 Author	  : JigokuMaster
 Version	 : 1.0
 Copyright   : Your copyright notice
 Description : CWebView declaration
 ============================================================================
 */

#ifndef CWEBVIEW_H
#define CWEBVIEW_H

// INCLUDES
#include <e32std.h>
#include <e32base.h>
#include <coecntrl.h>
#include <brctlinterface.h>

// CLASS DECLARATION

/**
 *  CWebView
 * 
 */
class CWebView : public CCoeControl

	{
public:
	// Constructors and destructor

	/**
	 * Destructor.
	 */
	~CWebView();

	/**
	 * Two-phased constructor.
	 */
	static CWebView* NewL(const TRect& aRect);

	/**
	 * Two-phased constructor.
	 */
	static CWebView* NewLC(const TRect& aRect);
	void ReloadL();
	TBool GoBackL();
	
private:

	/**
	 * Constructor for performing 1st stage construction
	 */
	CWebView();

	/**
	 * EPOC default constructor for performing 2nd stage construction
	 */
	void ConstructL(const TRect& aRect);

	virtual void SizeChanged();

        virtual TInt CountComponentControls() const; 

        virtual CCoeControl* ComponentControl(TInt aIndex) const; 


	void HandlePointerEventL(const TPointerEvent& aPointerEvent);

public:
        TKeyResponse OfferKeyEventL(const TKeyEvent& aKeyEvent,TEventCode aType);


public: //data 
        // Pointer to the browser control interface
        CBrCtlInterface* iBrCtlInterface;
        // Desired capabilities of the browser control
        TUint iBrCtlCapabilities;
        // Command Base
        TInt iCommandBase;
};
#endif // CWEBVIEW_H
