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

//Hàm overload toán tử <
//Trả về true nếu *this < a và ngược lại
bool cDate::operator < (const cDate& a)
{
    if(nam < a.nam) return true;
    else if(nam > a.nam) return false;
    else
    {
        if(thang < a.thang) return true;
        else if(thang > a.thang) return false;
        else
        {
            if(ngay < a.ngay) return true;
            else return false;
        }
    }
}
