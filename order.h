///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#pragma once

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/intl.h>
#include <wx/string.h>
#include <wx/stattext.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/sizer.h>
#include <wx/statline.h>
#include <wx/radiobox.h>
#include <wx/choice.h>
#include <wx/panel.h>
#include <wx/textctrl.h>
#include <wx/button.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/frame.h>
#include <iostream>
using namespace std;

///////////////////////////////////////////////////////////////////////////
struct OrderInfo  //訂單資訊
{
	wxString receiverName;   // 收件人姓名
	wxString phone;          // 聯絡電話

	int payType;             // 0 = 便利商店, 1 = 宅配/信用卡
	wxString storeName;      // 便利商店門市
	wxString address;        // 宅配地址

	int totalAmount;         // 總金額
};
///////////////////////////////////////////////////////////////////////////////
/// Class Order
///////////////////////////////////////////////////////////////////////////////
class Order : public wxFrame
{
private:

protected:
	wxStaticText* m_staticText1;
	wxStaticText* m_staticText4;
	wxStaticLine* m_staticline1;
	wxStaticText* m_staticText5;
	wxRadioBox* m_radioBox1;
	wxPanel* m_panel1;
	wxStaticText* m_staticText9;
	wxChoice* m_choice1;
	wxPanel* m_panel2;
	wxStaticText* m_staticText11;
	wxTextCtrl* m_textCtrl1;
	wxStaticLine* m_staticline2;
	wxStaticText* m_staticText6;
	wxStaticText* m_staticText12;
	wxTextCtrl* m_textCtrl2;
	wxStaticText* m_staticText13;
	wxTextCtrl* m_textCtrl3;
	wxStaticLine* m_staticline3;
	wxStaticText* m_staticText7;
	wxStaticText* m_staticText14;
	wxStaticText* m_staticText15;
	wxStaticText* m_staticText16;
	wxStaticText* m_staticText17;
	wxStaticLine* m_staticline4;
	wxButton* m_button2;

public:
	void OnPaymentChanged(wxCommandEvent& event);
	void OnConfirmOrder(wxCommandEvent& event);

	Order(wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize(800, 600), long style = wxDEFAULT_FRAME_STYLE | wxTAB_TRAVERSAL);

	~Order();

};

