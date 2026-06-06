#include "cDate.h"
#include <iostream>
using namespace std;
cDate::cDate()
{
    //ctor
}

//Hàm Nhap()
//Nhập dữ liệu cho ngay, thang, nam
void cDate::Nhap()
{
    cin >> ngay >> thang >> nam;
}

//Hàm Xuat()
//Xuất ngày tháng năm đúng định dạng
void cDate::Xuat()
{
    if(ngay < 10) cout << 0;
    cout << ngay << "/";
    if(thang < 10) cout << 0;
    cout << thang << "/";
    cout << nam;
}

//trả về thang
int cDate::getThang()
{
    return thang;
}

//trả về ngay
int cDate::getNgay()
{
    return ngay;
}

//trả về nam
int cDate::getNam()
{
    return nam;
}
