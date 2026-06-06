#include "cGiaoDichCanHo.h"

cGiaoDichCanHo::cGiaoDichCanHo()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cGiaoDich để nhập MaGD, NgayGD, DonGia, DienTich
//Nhập dữ liệu cho MaCanHo va ViTriTang
void cGiaoDichCanHo::Nhap()
{
    cGiaoDich::Nhap();
    cout << "Nhap ma can ho: "; cin >> MaCanHo;
    cout << "Nhap vi tri tang: "; cin >> ViTriTang;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cGiaoDich để xuất MaGD, NgayGD, DonGia, DienTich
//Xuất MaCanHo và ViTriTang
void cGiaoDichCanHo::Xuat()
{
    cGiaoDich::Xuat();
    cout << "Ma can ho: " << MaCanHo << endl;
    cout << "Vi tri tang: " << ViTriTang << endl;
}


//Hàm ThanhTien()
//Tính tiền cho giao dịch
double cGiaoDichCanHo::ThanhTien()
{
    if(ViTriTang == 1) return DienTich * DonGia * 2;
    if(ViTriTang >= 15) return DienTich * DonGia * 1.2;
    return DienTich * DonGia;
}
