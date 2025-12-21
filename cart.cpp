//cart.cpp
///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "cart.h"
#include <wx/wx.h>
#include <map>
#include <iostream>
using namespace std;

extern map<wxString, CartItem> cartMap;
extern int total;

///////////////////////////////////////////////////////////////////////////

Cart::Cart(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxVERTICAL);

	m_staticText1 = new wxStaticText(this, wxID_ANY, _("購物車"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText1->Wrap(-1);
	m_staticText1->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText1, 0, wxALL, 5);

	m_listCtrl1 = new wxListCtrl(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLC_REPORT | wxLC_SINGLE_SEL);
	m_listCtrl1->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	m_listCtrl1->InsertColumn(0, "商品名稱");
	m_listCtrl1->InsertColumn(1, "單價");
	m_listCtrl1->InsertColumn(2, "數量");
	m_listCtrl1->SetColumnWidth(0, 580);
	m_listCtrl1->SetColumnWidth(1, 100);
	m_listCtrl1->SetColumnWidth(2, 80);
	bSizer1->Add(m_listCtrl1, 0, wxALL | wxEXPAND, 5);
	m_listCtrl1->Bind(wxEVT_LIST_ITEM_ACTIVATED, &Cart::OnItemActivated, this);

	m_staticText2 = new wxStaticText(this, wxID_ANY, _("總計金額：NT$ "), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText2->Wrap(-1);
	m_staticText2->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	RefreshCartList();
	bSizer1->Add(m_staticText2, 0, wxALL | wxALIGN_RIGHT, 5);

	m_button2 = new wxButton(this, wxID_ANY, _("下單"), wxDefaultPosition, wxDefaultSize, 0);
	m_button2->SetFont(wxFont(19, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_button2, 0, wxALL | wxALIGN_RIGHT, 5);


	this->SetSizer(bSizer1);
	this->Layout();

	RefreshCartList();   //加在這裡

	this->Centre(wxBOTH);
}

void Cart::RefreshCartList()
{
	m_listCtrl1->DeleteAllItems();  // 清空表格

	total = 0;  // 重新計算總金額

	int row = 0;
	for (auto& pair : cartMap)
	{
		const CartItem& item = pair.second;

		long index = m_listCtrl1->InsertItem(row, item.name);
		m_listCtrl1->SetItem(index, 1, wxString::Format("NT$ %d", item.price));
		m_listCtrl1->SetItem(index, 2, wxString::Format("%d", item.quantity));

		total += item.price * item.quantity;
		row++;
	}
	m_staticText2->SetLabel(wxString::Format("總計金額：NT %d ", total));
}

void Cart::OnItemActivated(wxListEvent& event)
{
	long selected = event.GetIndex();  // 被雙擊的那一列

	if (selected < 0)
		return;

	// 對應到 cartMap
	auto it = cartMap.begin();
	std::advance(it, selected);

	wxTextEntryDialog dialog(this, "請輸入新的數量：", "修改數量", wxString::Format("%d", it->second.quantity));

	if (dialog.ShowModal() != wxID_OK)
		return;

	long newQty;
	if (!dialog.GetValue().ToLong(&newQty) || newQty < 0)
	{
		wxMessageBox("請輸入大於 0 的整數", "錯誤");
		return;
	}
	if (newQty == 0)
	{
		// 刪除商品
		cartMap.erase(it);
		if (cartMap.empty())
		{
			wxMessageBox("購物車已清空", "提示");
			Close();   // 關閉購物車視窗
			return;   // 很重要，避免後面再操作 UI
		}
	}
	else
	{
		// 更新數量
		it->second.quantity = (int)newQty;
	}

	// 刷新畫面（表格 + 總金額）
	RefreshCartList();
}

Cart::~Cart()
{
}
