//order.cpp
///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "check_frame.h"
#include "order_data.h"
//#include "check.h"
#include "order.h"
#include <wx/wx.h>
#include <iostream>
using namespace std;

extern int total;

///////////////////////////////////////////////////////////////////////////

Order::Order(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText1 = new wxStaticText(this, wxID_ANY, _("購物車  -> 付款方式及寄送資料"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText1->Wrap(-1);
	m_staticText1->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer2->Add(m_staticText1, 0, wxALL, 5);

	m_staticText4 = new wxStaticText(this, wxID_ANY, _("-> 訂單確認"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText4->Wrap(-1);
	m_staticText4->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	m_staticText4->SetForegroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_3DDKSHADOW));

	bSizer2->Add(m_staticText4, 0, wxALL, 5);


	bSizer1->Add(bSizer2, 0, wxEXPAND, 5);

	m_staticline1 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline1, 0, wxEXPAND | wxALL, 5);

	m_staticText5 = new wxStaticText(this, wxID_ANY, _("> 選擇付款及寄送資料"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText5->Wrap(-1);
	m_staticText5->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText5, 0, wxALL | wxEXPAND, 5);

	wxString m_radioBox1Choices[] = { _("便利商店取貨付款"), _("宅配、信用卡刷卡") };
	int m_radioBox1NChoices = sizeof(m_radioBox1Choices) / sizeof(wxString);
	m_radioBox1 = new wxRadioBox(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, m_radioBox1NChoices, m_radioBox1Choices, 1, wxRA_SPECIFY_COLS);
	m_radioBox1->SetSelection(0);
	m_radioBox1->SetFont(wxFont(11, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_radioBox1, 0, wxALL | wxEXPAND, 5);

	m_panel1 = new wxPanel(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL);
	m_panel1->SetBackgroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_APPWORKSPACE));

	wxBoxSizer* bSizer3;
	bSizer3 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText9 = new wxStaticText(m_panel1, wxID_ANY, _(">> 取貨分店："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText9->Wrap(-1);
	m_staticText9->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer3->Add(m_staticText9, 0, wxALL, 5);

	wxString m_choice1Choices[] = { wxEmptyString, _("東海門市"), _("龍井門市"), _("新仁門市") };
	int m_choice1NChoices = sizeof(m_choice1Choices) / sizeof(wxString);
	m_choice1 = new wxChoice(m_panel1, wxID_ANY, wxDefaultPosition, wxDefaultSize, m_choice1NChoices, m_choice1Choices, 0);
	m_choice1->SetSelection(0);
	m_choice1->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer3->Add(m_choice1, 0, wxALL, 5);


	m_panel1->SetSizer(bSizer3);
	m_panel1->Layout();
	bSizer3->Fit(m_panel1);
	bSizer1->Add(m_panel1, 0, wxALL | wxEXPAND, 5);

	m_panel2 = new wxPanel(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL);
	m_panel2->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	m_panel2->SetBackgroundColour(wxSystemSettings::GetColour(wxSYS_COLOUR_APPWORKSPACE));

	wxBoxSizer* bSizer4;
	bSizer4 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText11 = new wxStaticText(m_panel2, wxID_ANY, _(">> 宅配地址："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText11->Wrap(-1);
	m_staticText11->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer4->Add(m_staticText11, 0, wxALL, 5);

	m_textCtrl1 = new wxTextCtrl(m_panel2, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	m_textCtrl1->SetFont(wxFont(10, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer4->Add(m_textCtrl1, 1, wxALL, 5);


	bSizer4->Add(0, 0, 1, wxEXPAND, 5);


	m_panel2->SetSizer(bSizer4);
	m_panel2->Layout();
	bSizer4->Fit(m_panel2);
	bSizer1->Add(m_panel2, 0, wxEXPAND | wxALL, 5);

	m_staticline2 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline2, 0, wxEXPAND | wxALL, 5);

	m_staticText6 = new wxStaticText(this, wxID_ANY, _("> 填寫收件人資料"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText6->Wrap(-1);
	m_staticText6->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText6, 0, wxALL | wxEXPAND, 5);

	wxBoxSizer* bSizer5;
	bSizer5 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText12 = new wxStaticText(this, wxID_ANY, _(" >> 收件姓名："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText12->Wrap(-1);
	m_staticText12->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer5->Add(m_staticText12, 0, wxALL, 5);

	m_textCtrl2 = new wxTextCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	bSizer5->Add(m_textCtrl2, 0, wxALL, 5);


	bSizer1->Add(bSizer5, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer6;
	bSizer6 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText13 = new wxStaticText(this, wxID_ANY, _(" >> 連絡電話："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText13->Wrap(-1);
	m_staticText13->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer6->Add(m_staticText13, 0, wxALL, 5);

	m_textCtrl3 = new wxTextCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	bSizer6->Add(m_textCtrl3, 0, wxALL, 5);


	bSizer1->Add(bSizer6, 0, wxEXPAND, 5);

	m_staticline3 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline3, 0, wxEXPAND | wxALL, 5);

	m_staticText7 = new wxStaticText(this, wxID_ANY, _("> 付款確認"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText7->Wrap(-1);
	m_staticText7->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText7, 0, wxALL | wxEXPAND, 5);

	wxBoxSizer* bSizer7;
	bSizer7 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText14 = new wxStaticText(this, wxID_ANY, _(" 總計金額："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText14->Wrap(-1);
	m_staticText14->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer7->Add(m_staticText14, 0, wxALL, 5);

	m_staticText15 = new wxStaticText(this, wxID_ANY, _("NT$ "), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText15->Wrap(-1);
	m_staticText15->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer7->Add(m_staticText15, 0, wxALL, 5);


	bSizer1->Add(bSizer7, 0, wxEXPAND, 5);

	wxBoxSizer* bSizer8;
	bSizer8 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText16 = new wxStaticText(this, wxID_ANY, _(" 付款方式："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText16->Wrap(-1);
	m_staticText16->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer8->Add(m_staticText16, 0, wxALL, 5);

	m_staticText17 = new wxStaticText(this, wxID_ANY, _("便利商店"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText17->Wrap(-1);
	m_staticText17->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer8->Add(m_staticText17, 0, wxALL, 5);


	bSizer1->Add(bSizer8, 0, wxEXPAND, 5);

	m_staticline4 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline4, 0, wxEXPAND | wxALL, 5);

	m_button2 = new wxButton(this, wxID_ANY, _("資料無誤，確認送出"), wxDefaultPosition, wxDefaultSize, 0);
	m_button2->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_button2, 0, wxALL | wxALIGN_RIGHT, 5);


	this->SetSizer(bSizer1);

	m_staticText15->SetLabel(wxString::Format("NT$ %d", total));

	this->Layout();

	this->Centre(wxBOTH);
}

void Order::OnPaymentChanged(wxCommandEvent& event)  //顯示 選擇分店or宅配地址
{	
	int selection = m_radioBox1->GetSelection();

	if (selection == 0)
	{
		// 便利商店取貨付款
		m_panel1->Show();
		m_panel2->Hide();

		m_staticText17->SetLabel("便利商店");
	}
	else if (selection == 1)
	{
		// 宅配、信用卡刷卡
		m_panel1->Hide();
		m_panel2->Show();

		m_staticText17->SetLabel("信用卡刷卡");
	}

	// 重新排版，否則 Hide/Show 不一定會即時生效
	this->Layout();
}

void Order::OnConfirmOrder(wxCommandEvent& event)
{
	int payType = m_radioBox1->GetSelection();
	// 0 = 便利商店取貨付款
	// 1 = 宅配、信用卡刷卡

	// === 1. 便利商店 ===
	if (payType == 0)
	{
		if (m_choice1->GetSelection() == 0)
		{
			wxMessageBox("請選擇取貨分店", "資料未完整", wxOK | wxICON_WARNING);
			return;
		}
	}
	// === 2. 宅配 ===
	else
	{
		if (m_textCtrl1->GetValue().IsEmpty())
		{
			wxMessageBox("請填寫宅配地址", "資料未完整", wxOK | wxICON_WARNING);
			return;
		}
	}

	// === 3. 收件人姓名 ===
	if (m_textCtrl2->GetValue().IsEmpty())
	{
		wxMessageBox("請填寫收件人姓名", "資料未完整", wxOK | wxICON_WARNING);
		return;
	}

	// === 4. 聯絡電話 ===
	if (m_textCtrl3->GetValue().IsEmpty())
	{
		wxMessageBox("請填寫聯絡電話", "資料未完整", wxOK | wxICON_WARNING);
		return;
	}
	// === 存進 struct ===
	g_orderData.payType = payType;
	g_orderData.totalAmount = total;

	if (payType == 0)
	{
		g_orderData.storeName = m_choice1->GetStringSelection();
		g_orderData.address.clear();
	}
	else
	{
		g_orderData.address = m_textCtrl1->GetValue();
		g_orderData.storeName.clear();
	}

	g_orderData.receiverName = m_textCtrl2->GetValue();
	g_orderData.phone = m_textCtrl3->GetValue();
	
	CheckFrame* check = new CheckFrame(nullptr); //
	check->SetTitle("訂單確認");
	check->Show(true);
	this->Close(true); //
}


Order::~Order()
{
}
