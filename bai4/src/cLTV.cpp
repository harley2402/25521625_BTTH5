#include "cLTV.h"
#include <iostream>

using namespace std;

cLTV::cLTV()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cCTy để nhập dữ liệu cho MaNV, HoTen, Sdt, Email, LuongCoBan
//Nhập SoGioOT
void cLTV::Nhap()
{
    cCTy::Nhap();
    cout << "Nhap so gio tang ca: "; cin >> SoGioOT;
}

//Hàm TinhLuong()
//Tính lương cho lập trình viên, trả về lương
int cLTV::TinhLuong()
{
    return LuongCoBan + SoGioOT * 200000;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cCTy để xuất dữ liệu MaNV, HoTen, Sdt, Email, LuongCoBan
//Xuất SoGioOT và TinhLuong()
void cLTV::Xuat()
{
    cCTy::Xuat();
    cout << "So gio tang ca: " << SoGioOT << endl;
    cout << "Luong duoc nhan: " << TinhLuong() << "VND" << endl;
}

