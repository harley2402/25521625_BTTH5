#include "cKhachHangA.h"

cKhachHangA::cKhachHangA()
{
}
 //Tính tiền cho khách hàng A
double cKhachHangA::TinhTien()
{
    return SoLuong * DonGia * 1.1;
}
