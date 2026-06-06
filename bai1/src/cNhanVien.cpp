#include "cNhanVien.h"
#include "cDate.h"
#include <iostream>
#include <string>
using namespace std;

//constructor mặc định
cNhanVien::cNhanVien()
{
    //ctor
}

//Hàm Nhap()
//Nhập dữ liệu cho HoTen và NgaySinh
void cNhanVien::Nhap()
{
    cout << "Nhap ho ten: "; getline(cin, HoTen);
    cout << "Nhap ngay/thang/nam sinh: "; NgaySinh.Nhap();
}

//Hàm Xuat()
//Xuất dữ liệu HoTen và NgaySinh
void cNhanVien::Xuat()
{
    cout << "Ho ten: " << HoTen << endl;
    cout << "Ngay sinh: "; NgaySinh.Xuat(); cout << endl;
}

//Hàm getHoTen()
//Trả về HoTen
string cNhanVien::getHoTen()
{
    return HoTen;
}

//Hàm getNgaySinh()
//Trả về NgaySinh
cDate cNhanVien::getNgaySinh()
{
    return NgaySinh;
}

