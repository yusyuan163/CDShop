// check.cpp
///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "order_data.h"
#include "check.h"
#include "cart.h"
#include <wx/wx.h>
#include <map>
#include <iostream>
extern map<wxString, CartItem> cartMap;

///////////////////////////////////////////////////////////////////////////

Check::Check(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxVERTICAL);

	m_staticText1 = new wxStaticText(this, wxID_ANY, _("購物車  -> 付款方式及寄送資料  -> 訂單確認"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText1->Wrap(-1);
	m_staticText1->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText1, 0, wxALL, 5);

	m_staticline1 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline1, 0, wxEXPAND | wxALL, 5);

	m_staticText3 = new wxStaticText(this, wxID_ANY, _("> 購物車"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText3->Wrap(-1);
	m_staticText3->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText3, 0, wxALL | wxEXPAND, 5);

	m_listCtrl1 = new wxListCtrl(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLC_REPORT | wxLC_SINGLE_SEL);
	m_listCtrl1->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	m_listCtrl1->InsertColumn(0, "商品名稱");
	m_listCtrl1->InsertColumn(1, "單價");
	m_listCtrl1->InsertColumn(2, "數量");
	m_listCtrl1->SetColumnWidth(0, 580);
	m_listCtrl1->SetColumnWidth(1, 100);
	m_listCtrl1->SetColumnWidth(2, 80);
	bSizer1->Add(m_listCtrl1, 0, wxALL | wxEXPAND, 5);

	m_staticline2 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline2, 0, wxEXPAND | wxALL, 5);

	m_staticText4 = new wxStaticText(this, wxID_ANY, _("> 付款方式及寄送資料"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText4->Wrap(-1);
	m_staticText4->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText4, 0, wxALL | wxEXPAND, 5);

	wxGridSizer* gSizer1;
	gSizer1 = new wxGridSizer(5, 2, 0, 0);

	m_staticText2 = new wxStaticText(this, wxID_ANY, _(" 收件姓名："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText2->Wrap(-1);
	m_staticText2->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText2, 0, wxALL, 5);

	m_staticText5 = new wxStaticText(this, wxID_ANY, _("?"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText5->Wrap(-1);
	m_staticText5->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText5, 0, wxALL, 5);

	m_staticText6 = new wxStaticText(this, wxID_ANY, _(" 連絡電話："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText6->Wrap(-1);
	m_staticText6->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText6, 0, wxALL, 5);

	m_staticText7 = new wxStaticText(this, wxID_ANY, _("?"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText7->Wrap(-1);
	m_staticText7->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText7, 0, wxALL, 5);

	m_staticText8 = new wxStaticText(this, wxID_ANY, _(" 寄送方式："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText8->Wrap(-1);
	m_staticText8->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText8, 0, wxALL, 5);

	m_staticText9 = new wxStaticText(this, wxID_ANY, _("?"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText9->Wrap(-1);
	m_staticText9->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText9, 0, wxALL, 5);

	m_staticText10 = new wxStaticText(this, wxID_ANY, _(" 付款方式："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText10->Wrap(-1);
	m_staticText10->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText10, 0, wxALL, 5);

	m_staticText11 = new wxStaticText(this, wxID_ANY, _("?"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText11->Wrap(-1);
	m_staticText11->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText11, 0, wxALL, 5);

	m_staticText12 = new wxStaticText(this, wxID_ANY, _(" 消費金額："), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText12->Wrap(-1);
	m_staticText12->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText12, 0, wxALL, 5);

	m_staticText13 = new wxStaticText(this, wxID_ANY, _("?"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText13->Wrap(-1);
	m_staticText13->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText13, 0, wxALL, 5);


	bSizer1->Add(gSizer1, 0, 0, 5);

	m_staticline3 = new wxStaticLine(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLI_HORIZONTAL);
	bSizer1->Add(m_staticline3, 0, wxEXPAND | wxALL, 5);

	m_button2 = new wxButton(this, wxID_ANY, _("送出訂單"), wxDefaultPosition, wxDefaultSize, 0);
	m_button2->SetFont(wxFont(19, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_button2, 0, wxALL | wxALIGN_RIGHT, 5);


	this->SetSizer(bSizer1);
	this->Layout();

	RefreshCartList();

	m_staticText5->SetLabel(g_orderData.receiverName);
	m_staticText7->SetLabel(g_orderData.phone);

	if (g_orderData.payType == 0)
	{
		m_staticText9->SetLabel("便利商店 " + g_orderData.storeName);
		m_staticText11->SetLabel("便利商店");
		m_button2->SetLabel("送出訂單");
	}
	else
	{
		m_staticText9->SetLabel("宅配 " + g_orderData.address);
		m_staticText11->SetLabel("信用卡");
		m_button2->SetLabel("前往付款");
	}

	m_staticText13->SetLabel(wxString::Format("NT$ %d", g_orderData.totalAmount));

	this->Centre(wxBOTH);

}

void Check::RefreshCartList()
{
	m_listCtrl1->DeleteAllItems();  // 清空表格

	int row = 0;
	for (auto& pair : cartMap)
	{
		const CartItem& item = pair.second;

		long index = m_listCtrl1->InsertItem(row, item.name);
		m_listCtrl1->SetItem(index, 1, wxString::Format("NT$ %d", item.price));
		m_listCtrl1->SetItem(index, 2, wxString::Format("%d", item.quantity));

		row++;
	}
}

Check::~Check()
{
}
