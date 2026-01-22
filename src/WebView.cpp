/*
   ============================================================================
Name		: WebView.cpp
Author	  : JigokuMaster
Version	 : 1.0
Copyright   : Your copyright notice
Description : CWebView implementation
============================================================================
*/

#include <eikenv.h>
#include <f32file.h>
#include "WebView.h"

#ifdef __WINSCW__
_LIT(KHTMLFile, "C:\\System\\Apps\\RFK\\main.html");
#else
_LIT(KHTMLFile, "main.html");
#endif

CWebView::CWebView()
{
    iBrCtlInterface = NULL;
}

CWebView::~CWebView()
{
    if (iBrCtlInterface) delete iBrCtlInterface;

}

CWebView* CWebView::NewLC(const TRect& aRect)
{
    CWebView* self = new (ELeave) CWebView();
    CleanupStack::PushL(self);
    self->ConstructL(aRect);
    return self;
}

CWebView* CWebView::NewL(const TRect& aRect)
{
    CWebView* self = CWebView::NewLC(aRect);
    CleanupStack::Pop(); // self;
    return self;
}

void CWebView::ConstructL(const TRect& aRect)
{
    CreateWindowL();

    iCommandBase = TBrCtlDefs::ECommandIdBase;
    iBrCtlCapabilities = 0;//TBrCtlDefs::ECapabilityDisplayScrollBar;

    iBrCtlInterface = CreateBrowserControlL(this, 
	aRect, 
	iBrCtlCapabilities,
	TBrCtlDefs::ECommandIdBase, 
        NULL, 
        NULL, 
        NULL,
        NULL,
	NULL
    );
#ifdef __WINSCW__
    iBrCtlInterface->LoadFileL(KHTMLFile);
#else
    // load from private folder
    TFileName fp; // full path
    TFileName privatePath;
    iEikonEnv->FsSession().PrivatePath(privatePath);
    fp.Append(RProcess().FileName().Left(2)); // C: or E: etc...
    fp.Append(privatePath);     
    fp.Append(KHTMLFile);
    iBrCtlInterface->LoadFileL(fp);
   
#endif

    SetRect(aRect);
    SetBlank();
    ActivateL();
}


TInt CWebView::CountComponentControls() const
{
    if (iBrCtlInterface)
    {
        return 1;
    }
    return 0;

}

CCoeControl* CWebView::ComponentControl(TInt aIndex) const
{
    switch ( aIndex )
    {
        case 0:
            return iBrCtlInterface; // Could be NULL
        default:
            return NULL;
    }
}

void CWebView::SizeChanged()
{
    if (iBrCtlInterface)
    {
        iBrCtlInterface->SetRect(Rect());
    }
}

void CWebView::HandlePointerEventL(const TPointerEvent& aPointerEvent)
{

    CCoeControl::HandlePointerEventL(aPointerEvent);
    if (iBrCtlInterface) iBrCtlInterface->HandlePointerEventL(aPointerEvent);

}

TKeyResponse CWebView::OfferKeyEventL(const TKeyEvent& aKeyEvent,TEventCode aType)
{
    if (iBrCtlInterface)
    {
	return iBrCtlInterface->OfferKeyEventL(aKeyEvent, aType);
    }
    return EKeyWasConsumed;
}



void CWebView::ReloadL()
{
    if (iBrCtlInterface)
    {
	iBrCtlInterface->HandleCommandL(iCommandBase + TBrCtlDefs::ECommandReload);
    }
}


TBool CWebView::GoBackL()
{
    if (iBrCtlInterface)
    {
	if(iBrCtlInterface->NavigationAvailable(TBrCtlDefs::ENavigationBack))
	{
	    iBrCtlInterface->HandleCommandL(TBrCtlDefs::ECommandIdBase + TBrCtlDefs::ECommandBack);
	    return ETrue;
	}
    }
    return EFalse;
}


