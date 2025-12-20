///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "prod1.h"

///////////////////////////////////////////////////////////////////////////

Prod1::Prod1(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) 
	: wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxGridSizer* gSizer1;
	gSizer1 = new wxGridSizer(0, 2, 0, 0);

	wxBoxSizer* bSizer3;
	bSizer3 = new wxBoxSizer(wxVERTICAL);

	m_bitmap1 = new wxStaticBitmap(this, wxID_ANY, wxBitmap(wxT("C:/Users/bella/Desktop/物件導向/期末_佳佳唱片/2_shop/images/prod1.jpg"), wxBITMAP_TYPE_ANY), 
		wxDefaultPosition, wxSize(450, 450), 0);
	bSizer3->Add(m_bitmap1, 1, wxALL | wxEXPAND, 5);


	gSizer1->Add(bSizer3, 1, wxEXPAND, 5);

	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer(wxVERTICAL);

	m_staticText3 = new wxStaticText(this, wxID_ANY, _("\nBABYMONSTER\n2nd Mini Album: WE GO UP (PATTERN Ver.)\n第二張迷你專輯: WE GO UP (PATTERN Ver.)\n\n發行公司：YG ENTERTAINMENT\n發行日期：2025/10/10\n內裝片數：1片\n\n\n網路價：NT$ 319 元\n"), 
		wxDefaultPosition, wxDefaultSize, 0);
	m_staticText3->Wrap(-1);
	m_staticText3->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer2->Add(m_staticText3, 0, wxALL | wxEXPAND, 5);

	wxBoxSizer* bSizer5;
	bSizer5 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText8 = new wxStaticText(this, wxID_ANY, _("選購數量 :"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText8->Wrap(-1);
	m_staticText8->SetFont(wxFont(17, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer5->Add(m_staticText8, 0, wxALL, 5);

	m_spinCtrl1 = new wxSpinCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxSP_ARROW_KEYS, 1, 5, 1);
	m_spinCtrl1->SetFont(wxFont(11, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer5->Add(m_spinCtrl1, 0, wxALL, 5);


	bSizer5->Add(0, 0, 1, wxEXPAND, 5);

	m_button2 = new wxButton(this, wxID_ANY, _("加入購物車"), wxDefaultPosition, wxDefaultSize, 0);
	m_button2->SetFont(wxFont(11, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer5->Add(m_button2, 1, wxALL, 5);


	bSizer2->Add(bSizer5, 1, wxEXPAND, 5);


	gSizer1->Add(bSizer2, 1, wxEXPAND, 5);


	this->SetSizer(gSizer1);
	this->Layout();

	this->Centre(wxBOTH);
}

Prod1::~Prod1()
{
}
