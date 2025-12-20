//shop.cpp
///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "shop.h"

///////////////////////////////////////////////////////////////////////////

MyFrame1::MyFrame1(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxHORIZONTAL);


	bSizer1->Add(0, 0, 1, wxEXPAND, 5);

	wxBoxSizer* bSizer5;
	bSizer5 = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* bSizer9;
	bSizer9 = new wxBoxSizer(wxHORIZONTAL);

	m_staticText2 = new wxStaticText(this, wxID_ANY, _("佳佳唱片"), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText2->Wrap(-1);
	m_staticText2->SetFont(wxFont(16, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer9->Add(m_staticText2, 0, wxALL, 5);


	bSizer9->Add(0, 0, 1, wxEXPAND, 5);

	wxGridSizer* gSizer2;
	gSizer2 = new wxGridSizer(1, 2, 0, 0);

	m_button12 = new wxButton(this, wxID_ANY, _("購物車"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer2->Add(m_button12, 0, wxALL, 5);

	m_button13 = new wxButton(this, wxID_ANY, _("查看訂單"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer2->Add(m_button13, 0, wxALL, 5);


	bSizer9->Add(gSizer2, 0, 0, 5);


	bSizer5->Add(bSizer9, 0, wxEXPAND, 5);

	wxGridSizer* gSizer21;
	gSizer21 = new wxGridSizer(2, 3, 0, 0);

	m_button17 = new wxButton(this, wxID_ANY, _("2nd Mini Album:\nWE GO UP\n(PATTERN Ver.)\n\nBABYMONSTER"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button17, 1, wxALL | wxEXPAND, 5);

	m_button18 = new wxButton(this, wxID_ANY, _("2nd Mini Album:\nAWAKE (0AM Ver.)\n\n張東雨 (INFINITE)"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button18, 1, wxALL | wxEXPAND, 5);

	m_button19 = new wxButton(this, wxID_ANY, _("魔法壞女巫：第二部\n\n電影原聲帶"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button19, 1, wxALL | wxEXPAND, 5);

	m_button20 = new wxButton(this, wxID_ANY, _("名偵探柯南 劇場版\n100萬美元的五稜星DVD\n(雙語版)\n\n名偵探柯南"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button20, 1, wxALL | wxEXPAND, 5);

	m_button21 = new wxButton(this, wxID_ANY, _("《Pleasure》愉悅重生版\n\nJolin 蔡依林"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button21, 1, wxALL | wxEXPAND, 5);

	m_button22 = new wxButton(this, wxID_ANY, _("杰倫\n\n周杰倫"), wxDefaultPosition, wxDefaultSize, 0);
	gSizer21->Add(m_button22, 1, wxALL | wxEXPAND, 5);


	bSizer5->Add(gSizer21, 1, wxEXPAND, 5);


	bSizer1->Add(bSizer5, 4, wxEXPAND, 5);

	wxBoxSizer* bSizer6;
	bSizer6 = new wxBoxSizer(wxVERTICAL);


	bSizer6->Add(0, 0, 1, wxEXPAND, 5);


	bSizer1->Add(bSizer6, 1, wxEXPAND, 5);


	this->SetSizer(bSizer1);
	this->Layout();

	this->Centre(wxBOTH);
}

MyFrame1::~MyFrame1()
{
}
