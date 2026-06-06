#include "cDaiHoc.h"
#include <iostream>
using namespace std;

cDaiHoc::cDaiHoc()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cUIT để nhập thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
//Nhập TenLuanVan, DiemLuanVan
void cDaiHoc::Nhap()
{
    cUIT::Nhap();
    cin.ignore(1000, '\n');
    cout << "Nhap ten luan van: ";  getline(cin, TenLuanVan);
    cout << "Nhap diem luan van: "; cin >> DiemLuanVan;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cUIT để Xuat thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
//Xuất TenLuanVan, DiemLuanVan
void cDaiHoc::Xuat()
{
    cUIT::Xuat();
    cout << "Ten luan van: " << TenLuanVan << endl;
    cout << "Diem luan van: " << DiemLuanVan << endl;
}

//Hàm DuocTotNghiep()
//Trả về true nếu sinh viên đủ điều kiện tốt nghiệp và ngược lại
bool cDaiHoc::DuocTotNghiep()
{
    if(TongTinChi >= 170 && DiemTB >= 5 && DiemLuanVan >= 5) return true;
    return false;
}
