///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "CDShop.h"

///////////////////////////////////////////////////////////////////////////

MyFrame1::MyFrame1( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	this->SetBackgroundColour( wxSystemSettings::GetColour( wxSYS_COLOUR_APPWORKSPACE ) );

	wxBoxSizer* bSizer1;
	bSizer1 = new wxBoxSizer( wxHORIZONTAL );


	bSizer1->Add( 0, 0, 1, wxEXPAND, 5 );

	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer( wxVERTICAL );

	wxGridSizer* gSizer1;
	gSizer1 = new wxGridSizer( 1, 6, 0, 0 );

	m_button2 = new wxButton( this, wxID_ANY, _("🏠              "), wxDefaultPosition, wxDefaultSize, 0 );
	m_button2->SetLabelMarkup( _("🏠              ") );
	m_button2->SetBitmapPosition( wxBOTTOM );
	m_button2->SetForegroundColour( wxSystemSettings::GetColour( wxSYS_COLOUR_WINDOWFRAME ) );

	gSizer1->Add( m_button2, 0, wxEXPAND|wxALL, 5 );


	gSizer1->Add( 0, 0, 1, wxEXPAND, 5 );

	m_button3 = new wxButton( this, wxID_ANY, _("加入會員"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer1->Add( m_button3, 0, wxALL|wxALIGN_RIGHT, 5 );

	m_button4 = new wxButton( this, wxID_ANY, _("會員登入"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer1->Add( m_button4, 0, wxALL|wxALIGN_RIGHT, 5 );

	m_button5 = new wxButton( this, wxID_ANY, _("相關問題"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer1->Add( m_button5, 0, wxALL|wxALIGN_RIGHT, 5 );

	m_button6 = new wxButton( this, wxID_ANY, _("購物車🛒0"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer1->Add( m_button6, 0, wxALL|wxALIGN_RIGHT, 5 );


	bSizer2->Add( gSizer1, 0, 0, 5 );

	wxBoxSizer* bSizer4;
	bSizer4 = new wxBoxSizer( wxHORIZONTAL );

	m_button7 = new wxButton( this, wxID_ANY, _("佳佳唱片"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button7->SetLabelMarkup( _("佳佳唱片") );
	m_button7->SetFont( wxFont( 14, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體") ) );

	bSizer4->Add( m_button7, 1, wxEXPAND|wxALL, 5 );

	wxBoxSizer* bSizer5;
	bSizer5 = new wxBoxSizer( wxVERTICAL );

	m_button8 = new wxButton( this, wxID_ANY, _("公告"), wxDefaultPosition, wxDefaultSize, 0 );
	m_button8->SetLabelMarkup( _("公告") );
	bSizer5->Add( m_button8, 0, wxALL|wxEXPAND, 5 );

	m_searchCtrl1 = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	m_searchCtrl1->ShowSearchButton( true );
	#endif
	m_searchCtrl1->ShowCancelButton( false );
	bSizer5->Add( m_searchCtrl1, 0, wxALL|wxEXPAND, 5 );

	m_staticText1 = new wxStaticText( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText1->Wrap( -1 );
	bSizer5->Add( m_staticText1, 0, wxALL, 5 );


	bSizer4->Add( bSizer5, 2, wxEXPAND|wxALIGN_CENTER_VERTICAL, 5 );

	m_button9 = new wxButton( this, wxID_ANY, _("HENTIO FAMILY"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( m_button9, 1, wxALL|wxEXPAND, 5 );


	bSizer2->Add( bSizer4, 0, wxEXPAND, 5 );

	wxGridSizer* gSizer2;
	gSizer2 = new wxGridSizer( 1, 5, 0, 0 );

	m_staticText2 = new wxStaticText( this, wxID_ANY, _("  人氣搜尋 :"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText2->Wrap( -1 );
	m_staticText2->SetFont( wxFont( 11, wxFONTFAMILY_ROMAN, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxT("新細明體") ) );

	gSizer2->Add( m_staticText2, 0, wxALL, 5 );

	m_button11 = new wxButton( this, wxID_ANY, _("KAWAII LAB"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer2->Add( m_button11, 0, wxALL, 5 );

	m_button12 = new wxButton( this, wxID_ANY, _("蔡依林"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer2->Add( m_button12, 0, wxALL, 5 );

	m_button13 = new wxButton( this, wxID_ANY, _("陶喆"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer2->Add( m_button13, 0, wxALL, 5 );

	m_button14 = new wxButton( this, wxID_ANY, _("CORTIS"), wxDefaultPosition, wxDefaultSize, 0 );
	gSizer2->Add( m_button14, 0, wxALL, 5 );


	bSizer2->Add( gSizer2, 0, wxEXPAND, 5 );


	bSizer1->Add( bSizer2, 4, wxEXPAND, 5 );

	wxBoxSizer* bSizer3;
	bSizer3 = new wxBoxSizer( wxHORIZONTAL );


	bSizer3->Add( 0, 0, 1, wxEXPAND, 5 );

	m_scrollBar1 = new wxScrollBar( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxSB_VERTICAL );
	bSizer3->Add( m_scrollBar1, 0, wxALL|wxEXPAND, 5 );


	bSizer1->Add( bSizer3, 1, wxEXPAND|wxALIGN_CENTER_VERTICAL, 5 );


	this->SetSizer( bSizer1 );
	this->Layout();

	this->Centre( wxBOTH );
}

MyFrame1::~MyFrame1()
{
}




