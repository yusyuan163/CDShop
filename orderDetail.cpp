///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "orderDetail.h"

///////////////////////////////////////////////////////////////////////////

OrderDetail::OrderDetail(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxVERTICAL);

	m_staticText1 = new wxStaticText(this, wxID_ANY, _("訂購紀錄"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText1->Wrap(-1);
	m_staticText1->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_staticText1, 0, wxALL, 5);

	m_listCtrl1 = new wxListCtrl(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxLC_REPORT | wxLC_SINGLE_SEL);
	m_listCtrl1->SetFont(wxFont(12, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));
	m_listCtrl1->InsertColumn(0, "訂單編號");
	m_listCtrl1->InsertColumn(1, "消費金額");
	m_listCtrl1->InsertColumn(2, "付款方式");
	m_listCtrl1->InsertColumn(3, "寄送方式");
	m_listCtrl1->InsertColumn(4, "處理狀況");
	m_listCtrl1->SetColumnWidth(0, 100);
	m_listCtrl1->SetColumnWidth(1, 100);
	m_listCtrl1->SetColumnWidth(2, 100);
	m_listCtrl1->SetColumnWidth(3, 100);
	m_listCtrl1->SetColumnWidth(4, 100);
	bSizer1->Add(m_listCtrl1, 0, wxALL | wxEXPAND, 5);


	this->SetSizer(bSizer1);
	this->Layout();



	this->Centre(wxBOTH);
}

OrderDetail::~OrderDetail()
{
}
