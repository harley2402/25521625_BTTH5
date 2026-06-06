#include "cKCV.h"
#include <iostream>

using namespace std;

cKCV::cKCV()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cCTy để nhập dữ liệu cho MaNV, HoTen, Sdt, Email, LuongCoBan
//Nhập SoLoi
void cKCV::Nhap()
{
    cCTy::Nhap();
    cout << "Nhap so loi phat hien duoc: "; cin >> SoLoi;
}

//Hàm TinhLuong()
//Tính lương cho kiểm chứng viên, trả về lương
int cKCV::TinhLuong()
{
    return LuongCoBan + SoLoi * 50000;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cCTy để xuất dữ liệu MaNV, HoTen, Sdt, Email, LuongCoBan
//Xuất SoLoi và TinhLuong()
void cKCV::Xuat()
{
    cCTy::Xuat();
    cout << "So loi phat hien duoc: " << SoLoi << endl;
    cout << "Luong duoc nhan: " << TinhLuong() << "VND" << endl;
}

