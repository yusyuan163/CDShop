//main.cpp
#include "cart.h"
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


//購物車畫面
class CartFrame : public Cart
{
public:
    CartFrame(wxWindow* parent = nullptr) : Cart(parent)
    {

    }

private:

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

//主頁
class shopFrame : public MyFrame1
{
public:
    shopFrame(wxWindow* parent = nullptr) : MyFrame1(parent)
    {
        // 綁定事件：當按鈕被點擊時，呼叫 m12ButtonClicked()
        m_button12->Bind(wxEVT_BUTTON, &shopFrame::m12ButtonClicked, this);  //購物車
        m_button17->Bind(wxEVT_BUTTON, &shopFrame::m17ButtonClicked, this);  //商品
        /*
        m_button13->Bind(wxEVT_BUTTON, &shopFrame::m13ButtonClicked, this);  //查看訂單

        m_button18->Bind(wxEVT_BUTTON, &shopFrame::m18ButtonClicked, this);
        m_button19->Bind(wxEVT_BUTTON, &shopFrame::m19ButtonClicked, this);
        m_button20->Bind(wxEVT_BUTTON, &shopFrame::m20ButtonClicked, this);
        m_button21->Bind(wxEVT_BUTTON, &shopFrame::m21ButtonClicked, this);
        m_button22->Bind(wxEVT_BUTTON, &shopFrame::m22ButtonClicked, this);
        */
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
    void m17ButtonClicked(wxCommandEvent& event)  // 進入prod1介面
    {
        Prod1Frame* prod1 = new Prod1Frame(this);
        prod1->SetTitle("BABYMONSTER 2nd Mini Album: WE GO UP (PATTERN Ver.)");
        prod1->Show(true);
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