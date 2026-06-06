#include "cKhachHang.h"

cKhachHang::cKhachHang()
{
    Ten = "";
    SoLuong = 0;
    DonGia = 0;
}

//Nhập thông tin cho khách hàng
void cKhachHang::Nhap(ifstream& in)
{
    getline(in, Ten);
    in >> SoLuong;
    in >> DonGia;
    in.ignore(1000, '\n');
}

//Xuất thông tin của khách hàng
void cKhachHang::Xuat(ofstream& out)
{
    out << Ten << endl;
    out << fixed << setprecision(0) << TinhTien() << endl;
}

