#include "check_frame.h"
#include "order_data.h"
#include <wx/wx.h>

//確認訂單 畫面
CheckFrame::CheckFrame(wxWindow* parent)
    : Check(parent)
{
    m_button2->Bind(wxEVT_BUTTON, &CheckFrame::OnButtonClicked, this);
}

void CheckFrame::OnButtonClicked(wxCommandEvent& event) {
    if (g_orderData.payType == 0) {
        wxMessageBox(wxString::Format("下單成功，訂單已送出。"));
    }

}
