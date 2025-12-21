#ifndef ORDER_DATA_H
#define ORDER_DATA_H

#include <wx/string.h>

struct OrderData
{
    int payType;              // 0: 便利商店, 1: 宅配信用卡
    wxString storeName;       // 門市名稱
    wxString address;         // 宅配地址
    wxString receiverName;    // 收件人
    wxString phone;           // 電話
    int totalAmount;          // 總金額
};

extern OrderData g_orderData;

#endif
