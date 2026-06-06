#include "cNhanVienSanXuat.h"
#include <iostream>
using namespace std;

//constructor mặc định
cNhanVienSanXuat::cNhanVienSanXuat()
{
    SoNgayLam = 0;
}

//Hàm Nhap()
//Gọi hàm Nhap() của cNhanVien để nhập HoTen và NgaySinh
//Nhập dữ liệu cho SoNgayLam
void cNhanVienSanXuat::Nhap()
{
    cNhanVien::Nhap();
    cout << "Nhap so ngay lam: "; cin >> SoNgayLam;
}

//Hàm TinhLuong()
//Trả về lương của nhân viên (int)
int cNhanVienSanXuat::TinhLuong()
{
    return SoNgayLam * 100000;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cNhanVien để xuất HoTen và NgaySinh
//Xuất SoNgayLam và tiền lương được trả
void cNhanVienSanXuat::Xuat()
{
    cNhanVien::Xuat();
    cout << "So ngay lam: " << SoNgayLam << endl;
    cout << "Luong duoc tra: " << TinhLuong() << "VND" << endl;
}
