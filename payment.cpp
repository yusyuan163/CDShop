///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "payment.h"

///////////////////////////////////////////////////////////////////////////

Payment::Payment(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxDefaultSize, wxDefaultSize);

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer(wxVERTICAL);


	bSizer1->Add(0, 0, 1, wxEXPAND, 5);

	wxGridSizer* gSizer1;
	gSizer1 = new wxGridSizer(5, 2, 0, 0);

	m_staticText1 = new wxStaticText(this, wxID_ANY, _("刷卡卡號 : "), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText1->Wrap(-1);
	m_staticText1->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText1, 0, wxALL, 5);

	m_textCtrl1 = new wxTextCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	gSizer1->Add(m_textCtrl1, 0, wxALL, 5);


	gSizer1->Add(0, 0, 1, wxEXPAND, 5);


	gSizer1->Add(0, 0, 1, wxEXPAND, 5);

	m_staticText2 = new wxStaticText(this, wxID_ANY, _("到期 (月/年) : "), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText2->Wrap(-1);
	m_staticText2->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText2, 0, wxALL, 5);

	m_textCtrl2 = new wxTextCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	gSizer1->Add(m_textCtrl2, 0, wxALL, 5);


	gSizer1->Add(0, 0, 1, wxEXPAND, 5);


	gSizer1->Add(0, 0, 1, wxEXPAND, 5);

	m_staticText3 = new wxStaticText(this, wxID_ANY, _("安全碼 : "), wxDefaultPosition, wxDefaultSize, 0);
	m_staticText3->Wrap(-1);
	m_staticText3->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	gSizer1->Add(m_staticText3, 0, wxALL, 5);

	m_textCtrl3 = new wxTextCtrl(this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0);
	gSizer1->Add(m_textCtrl3, 0, wxALL, 5);


	bSizer1->Add(gSizer1, 1, 0, 5);

	m_button1 = new wxButton(this, wxID_ANY, _("確認付款"), wxDefaultPosition, wxDefaultSize, 0);
	m_button1->SetFont(wxFont(14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體")));

	bSizer1->Add(m_button1, 0, wxALL | wxALIGN_RIGHT, 5);


	bSizer1->Add(0, 0, 1, wxEXPAND, 5);


	this->SetSizer(bSizer1);
	this->Layout();

	this->Centre(wxBOTH);
}

Payment::~Payment()
{
}
