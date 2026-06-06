#include "cNhanVienVanPhong.h"
#include <iostream>
using namespace std;

//constructor mặc định
cNhanVienVanPhong::cNhanVienVanPhong()
{
    LuongCanBan = 0;
    SoSP = 0;
}

//Hàm Nhap()
//Gọi hàm Nhap() của cNhanVien để nhập HoTen và NgaySinh
//Nhập dữ liệu cho LuongCanBan và SoSP
void cNhanVienVanPhong::Nhap()
{
    cNhanVien::Nhap();
    cout << "Nhap luong can ban: "; cin >> LuongCanBan;
    cout << "Nhap so san pham: "; cin >> SoSP;
}

//Hàm TinhLuong()
//Trả về lương của nhân viên (int)
int cNhanVienVanPhong::TinhLuong()
{
    return LuongCanBan + SoSP * 5000;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cNhanVien để xuất HoTen và NgaySinh
//Xuất LuongCanBan, SoSP và tiền lương được trả
void cNhanVienVanPhong::Xuat()
{
    cNhanVien::Xuat();
    cout << "Luong can ban: " << LuongCanBan << endl;
    cout << "So san pham: " << SoSP << endl;
    cout << "Luong duoc tra: " << TinhLuong() << "VND" << endl;
}

