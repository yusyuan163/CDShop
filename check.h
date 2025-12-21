//check.h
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
#include <wx/statline.h>
#include <wx/listctrl.h>
#include <wx/sizer.h>
#include <wx/button.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/frame.h>
#include <wx/wx.h>
#include "order_data.h"

///////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
/// Class Check
///////////////////////////////////////////////////////////////////////////////
class Check : public wxFrame
{
private:

protected:
	wxStaticText* m_staticText1;
	wxStaticLine* m_staticline1;
	wxStaticText* m_staticText3;
	wxListCtrl* m_listCtrl1;
	wxStaticLine* m_staticline2;
	wxStaticText* m_staticText4;
	wxStaticText* m_staticText2;
	wxStaticText* m_staticText5;
	wxStaticText* m_staticText6;
	wxStaticText* m_staticText7;
	wxStaticText* m_staticText8;
	wxStaticText* m_staticText9;
	wxStaticText* m_staticText10;
	wxStaticText* m_staticText11;
	wxStaticText* m_staticText12;
	wxStaticText* m_staticText13;
	wxStaticLine* m_staticline3;
	wxButton* m_button2;

public:

	Check(wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize(800, 600), long style = wxDEFAULT_FRAME_STYLE | wxTAB_TRAVERSAL);
	
	void RefreshCartList();

	~Check();

};



