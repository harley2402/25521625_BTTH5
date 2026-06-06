#include "cGiaoDichNhaPho.h"

cGiaoDichNhaPho::cGiaoDichNhaPho()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cGiaoDich để nhập MaGD, NgayGD, DonGia, DienTich
//Nhập dữ liệu cho LoaiNha
void cGiaoDichNhaPho::Nhap()
{
    cGiaoDich::Nhap();
    cout << "Nhap loai nha (Thuong/CaoCap): "; cin >> LoaiNha;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cGiaoDich để xuất MaGD, NgayGD, DonGia, DienTich
//Xuất LoaiNha
void cGiaoDichNhaPho::Xuat()
{
    cGiaoDich::Xuat();
    cout << "Loai nha: " << LoaiNha << endl;
}


//Hàm ThanhTien()
//Tính tiền cho giao dịch
double cGiaoDichNhaPho::ThanhTien()
{
    if(LoaiNha == "Thuong") return DienTich * DonGia * 0.9;
    return DienTich * DonGia;
}
