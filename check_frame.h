#pragma once

#include "check.h"

class CheckFrame : public Check
{
public:
    CheckFrame(wxWindow* parent = nullptr);

private:
    void OnButtonClicked(wxCommandEvent& event);
};
