#include "cGiaoDichDat.h"

cGiaoDichDat::cGiaoDichDat()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cGiaoDich để nhập MaGD, NgayGD, DonGia, DienTich
//Nhập dữ liệu cho LoaiDat
void cGiaoDichDat::Nhap()
{
    cGiaoDich::Nhap();
    cout << "Nhap loai dat (A/B/C): ";
    while(true)
    {
        if((cin >> LoaiDat) && (LoaiDat == 'A' || LoaiDat == 'B' || LoaiDat == 'C')) break;
        cout << "Loai dat khong hop le! Nhap lai\n";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

//Hàm Xuat()
//Gọi hàm Xuat() của cGiaoDich để xuất MaGD, NgayGD, DonGia, DienTich
//Xuất LoaiDat
void cGiaoDichDat::Xuat()
{
    cGiaoDich::Xuat();
    cout << "Loai dat: " << LoaiDat << endl;
}

//Hàm ThanhTien()
//Tính tiền cho giao dịch
double cGiaoDichDat::ThanhTien()
{
    if(LoaiDat == 'B' || LoaiDat == 'C') return DienTich * DonGia;
    return DienTich * DonGia * 1.5;
}
