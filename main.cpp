#include "CDShop.h"
#include <wx/wx.h>

class CDShopFrame : public MyFrame1
{
public:
    CDShopFrame(wxWindow* parent = nullptr) : MyFrame1(parent)
    {
    }
};



class MyApp : public wxApp
{
public:
    virtual bool OnInit()
    {
        CDShopFrame* frame = new CDShopFrame(nullptr);
        frame->SetTitle("¨Î¨Î°Û¤ù");
        frame->Show(true);
        return true;
    }
};

wxIMPLEMENT_APP(MyApp);





