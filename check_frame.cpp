#include "payment.h"
#include "check_frame.h"
#include "order_data.h"  //匯入 訂單資訊
#include <wx/wx.h>

#include "cart.h"
#include <map>

extern map<wxString, CartItem> cartMap;
extern int total;


class PaymentFrame : public Payment
{
public:
    PaymentFrame(wxWindow* parent = nullptr) : Payment(parent)
    {
        m_button1->Bind(wxEVT_BUTTON, &PaymentFrame::OnButtonClicked, this);
    }

private:
    void OnButtonClicked(wxCommandEvent& event) {
        wxMessageBox(wxString::Format("已付款，下單成功，訂單已送出。"));
        this->Close(true); //
        //清空購物車
        cartMap.clear();
        total = 0;
    }
};

//確認訂單 畫面
CheckFrame::CheckFrame(wxWindow* parent)
    : Check(parent)
{
    m_button2->Bind(wxEVT_BUTTON, &CheckFrame::OnButtonClicked, this);
}

void CheckFrame::OnButtonClicked(wxCommandEvent& event) {
    if (g_orderData.payType == 0) {
        wxMessageBox(wxString::Format("下單成功，訂單已送出。"));
        this->Close(true); //
        //清空購物車
        cartMap.clear();
        total = 0;
    }
    else {
        //付款畫面
        PaymentFrame* payment = new PaymentFrame(nullptr); //
        payment->SetTitle("付款 - 支付服務");
        payment->Show(true);
        this->Close(true); //
    }

}
