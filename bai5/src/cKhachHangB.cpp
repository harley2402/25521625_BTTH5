#include "cKhachHangB.h"

cKhachHangB::cKhachHangB()
{
    SoNamThanThiet = 0;
}

//Nhập thông tin cho khách hàng B
//Gọi hàm Nhap() của cKhachHang
void cKhachHangB::Nhap(ifstream& in)
{
    cKhachHang::Nhap(in);
    in >> SoNamThanThiet;
    in.ignore(1000, '\n');
}

//Tính tiền cho khách hàng B
double cKhachHangB::TinhTien()
{
    double tien = SoLuong * DonGia;
    double khuyenMai = max(SoNamThanThiet * 0.05, 0.5);

    return tien * (1 - khuyenMai) * 1.1;
}
