//main.cpp
#include "orderDetail.h"
#include "check_frame.h"
//#include "check.h"
#include "order.h"
#include "cart.h"
#include "prod6.h"
#include "prod5.h"
#include "prod4.h"
#include "prod3.h"
#include "prod2.h"
#include "prod1.h"
// #include "demo.h"
#include "shop.h"
#include <wx/wx.h>

#include <map>
#include <iostream>
using namespace std;

// demo 程式碼參考
/*class MyAppFrame : public MyFrame  //放在"主頁"的後面會出錯!!
{
public:
    MyAppFrame(wxWindow* parent = nullptr) : MyFrame(parent)
    {
        // 綁定事件：當按鈕被點擊時，呼叫 OnButtonClicked()
        m_button1->Bind(wxEVT_BUTTON, &MyAppFrame::OnButtonClicked, this);
    }

private:
    // 按鈕事件處理函式
    void OnButtonClicked(wxCommandEvent& event)
    {
        wxString name = m_textCtrl1->GetValue();

        if (name.IsEmpty())
            m_staticText2->SetLabel("請先輸入姓名！");
        else
            m_staticText2->SetLabel("你好，" + name + "！");
    }
};
*/

int total = 0;
map<wxString, CartItem> cartMap;  //購物車

void AddToCart(const wxString& name, int price, int qty)
{
    if (cartMap.count(name))  //檢查商品是否在 map 中作為 key
        cartMap[name].quantity += qty;
    else
        cartMap[name] = { name, price, qty };
    total = 0;  //每次按都要重置
    for (auto& pair : cartMap)  //計算總金額
        total += pair.second.price * pair.second.quantity;
}


// check_frame.cpp

//選付款取貨方式 畫面
class OrderFrame : public Order
{
public:
    OrderFrame(wxWindow* parent = nullptr) : Order(parent)
    {
        m_panel1->Show(true);   // 便利商店
        m_panel2->Show(false);  // 宅配
        Layout();
        
        m_radioBox1->Bind(wxEVT_RADIOBOX, &Order::OnPaymentChanged, this);
        m_button2->Bind(wxEVT_BUTTON, &Order::OnConfirmOrder, this);
    }

private:
};

//購物車畫面
class CartFrame : public Cart
{
public:
    CartFrame(wxWindow* parent = nullptr) : Cart(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &CartFrame::OnButtonClicked, this);
    }

private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        OrderFrame* order = new OrderFrame(nullptr); //
        order->SetTitle("付款方式及寄送資料");
        order->Show(true);
        this->Close(true); //
    }
};

//商品6畫面
class Prod6Frame : public Prod6
{
public:
    Prod6Frame(wxWindow* parent = nullptr) : Prod6(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod6Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("周杰倫 杰倫", 428, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};
//商品5畫面
class Prod5Frame : public Prod5
{
public:
    Prod5Frame(wxWindow* parent = nullptr) : Prod5(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod5Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("Jolin 蔡依林《Pleasure》愉悅重生版", 648, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};
//商品4畫面
class Prod4Frame : public Prod4
{
public:
    Prod4Frame(wxWindow* parent = nullptr) : Prod4(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod4Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("名偵探柯南 劇場版 100萬美元的五稜星 DVD (雙語版)", 458, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};
//商品3畫面
class Prod3Frame : public Prod3
{
public:
    Prod3Frame(wxWindow* parent = nullptr) : Prod3(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod3Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("電影原聲帶 魔法壞女巫：第二部", 439, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};
//商品2畫面
class Prod2Frame : public Prod2
{
public:
    Prod2Frame(wxWindow* parent = nullptr) : Prod2(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod2Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("張東雨 (INFINITE) 2nd Mini Album: AWAKE (0AM Ver.)", 499, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};
//商品1畫面
class Prod1Frame : public Prod1
{
public:
    Prod1Frame(wxWindow* parent = nullptr) : Prod1(parent)
    {
        m_button2->Bind(wxEVT_BUTTON, &Prod1Frame::OnButtonClicked, this);
    }
private:
    void OnButtonClicked(wxCommandEvent& event)
    {
        int qty = 0;  //每次按完加入購物車都需要重置 qty = 0
        qty = m_spinCtrl1->GetValue();
        AddToCart("BABYMONSTER 2nd Mini Album: WE GO UP (PATTERN Ver.)", 319, qty);
        wxMessageBox(wxString::Format("已加入購物車"));
    }
};

//查訂單
class OrderDetailFrame : public OrderDetail
{
public:
    OrderDetailFrame(wxWindow* parent = nullptr) : OrderDetail(parent)
    {

    }
private:

};

//主頁
class shopFrame : public MyFrame1
{
public:
    shopFrame(wxWindow* parent = nullptr) : MyFrame1(parent)
    {
        // 綁定事件：當按鈕被點擊時，呼叫 m12ButtonClicked()
        m_button12->Bind(wxEVT_BUTTON, &shopFrame::m12ButtonClicked, this);  //購物車
        m_button13->Bind(wxEVT_BUTTON, &shopFrame::m13ButtonClicked, this);  //查看訂單
        m_button17->Bind(wxEVT_BUTTON, &shopFrame::m17ButtonClicked, this);  //商品
        m_button18->Bind(wxEVT_BUTTON, &shopFrame::m18ButtonClicked, this);
        m_button19->Bind(wxEVT_BUTTON, &shopFrame::m19ButtonClicked, this);
        m_button20->Bind(wxEVT_BUTTON, &shopFrame::m20ButtonClicked, this);
        m_button21->Bind(wxEVT_BUTTON, &shopFrame::m21ButtonClicked, this);
        m_button22->Bind(wxEVT_BUTTON, &shopFrame::m22ButtonClicked, this);
    }
private:
    // 按鈕事件處理函式
    void m12ButtonClicked(wxCommandEvent& event)  //進入購物車介面
    {
        if (total==0)
            wxMessageBox(wxString::Format("購物車內目前沒有商品"));
        else {
            CartFrame* cart = new CartFrame(this);
            cart->SetTitle("購物車");
            cart->Show(true);
        }
    }
    void m13ButtonClicked(wxCommandEvent& event) 
    {
        OrderDetailFrame* orderDetail = new OrderDetailFrame(this);
        orderDetail->SetTitle("查訂單");
        orderDetail->Show(true);
    }
    void m17ButtonClicked(wxCommandEvent& event)  // 進入prod1介面
    {
        Prod1Frame* prod1 = new Prod1Frame(this);
        prod1->SetTitle("BABYMONSTER 2nd Mini Album: WE GO UP (PATTERN Ver.)");
        prod1->Show(true);
    }
    void m18ButtonClicked(wxCommandEvent& event)  // 進入prod2介面
    {
        Prod2Frame* prod2 = new Prod2Frame(this);
        prod2->SetTitle("張東雨 (INFINITE) 2nd Mini Album: AWAKE (0AM Ver.)");
        prod2->Show(true);
    }
    void m19ButtonClicked(wxCommandEvent& event)  // 進入prod3介面
    {
        Prod3Frame* prod3 = new Prod3Frame(this);
        prod3->SetTitle("電影原聲帶 魔法壞女巫：第二部");
        prod3->Show(true);
    }
    void m20ButtonClicked(wxCommandEvent& event)  // 進入prod4介面
    {
        Prod4Frame* prod4 = new Prod4Frame(this);
        prod4->SetTitle("名偵探柯南 劇場版 100萬美元的五稜星 DVD(雙語版)");
        prod4->Show(true);
    }
    void m21ButtonClicked(wxCommandEvent& event)  // 進入prod5介面
    {
        Prod5Frame* prod5 = new Prod5Frame(this);
        prod5->SetTitle("Jolin 蔡依林《Pleasure》愉悅重生版");
        prod5->Show(true);
    }
    void m22ButtonClicked(wxCommandEvent& event)  // 進入prod6介面
    {
        Prod6Frame* prod6 = new Prod6Frame(this);
        prod6->SetTitle("周杰倫 杰倫");
        prod6->Show(true);
    }
};

//顯示
class MyApp : public wxApp
{
public:
    virtual bool OnInit()
    {
        wxInitAllImageHandlers();
        shopFrame* frame = new shopFrame(nullptr);
        frame->SetTitle("佳佳唱片");
        frame->Show(true);
        return true;
    }
};

wxIMPLEMENT_APP(MyApp);