#include "cKhachHangC.h"

cKhachHangC::cKhachHangC()
{
}

//Tính tiền cho khách hàng C
double cKhachHangC::TinhTien()
{
    return SoLuong * DonGia * 0.5 * 1.1;
}
