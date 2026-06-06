#include "cGiaoDich.h"
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

cGiaoDich::cGiaoDich()
{
    //ctor
}

//Hàm Nhap()
//Nhập dữ liệu cho MaGD, NgayGD, DonGia, DienTich
void cGiaoDich::Nhap()
{
    cout << "Nhap ma giao dich: "; getline(cin, MaGD);
    cout << "Nhap ngay giao dich: "; NgayGD.Nhap();
    cout << "Nhap don gia (don gia/m^2): "; cin >> DonGia;
    cout << "Nhap dien tich (m^2): "; cin >> DienTich;
}

//Hàm Xuat()
//Xuất dữ liệu MaGD, NgayGD, DonGia, DienTich
void cGiaoDich::Xuat()
{
    cout << "Ma giao dich: " << MaGD << endl;
    cout << "Ngay giao dich: "; NgayGD.Xuat(); cout << endl;
    cout << "Don gia: " << fixed << setprecision(0) << DonGia << "VND/m^2" << endl;
    cout << "Dien tich: " << DienTich << "m^2" << endl;
}

//Hàm getNgayGD()
//Trả về NgayGD
cDate cGiaoDich::getNgayGD()
{
    return NgayGD;
}
