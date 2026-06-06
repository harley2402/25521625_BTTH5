#include "cCaoDang.h"
#include <iostream>
using namespace std;

cCaoDang::cCaoDang()
{
    //ctor
}

//Hàm Nhap()
//Gọi hàm Nhap() của cUIT để nhập thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
//Nhập DiemTotNghiep
void cCaoDang::Nhap()
{
    cUIT::Nhap();
    cout << "Nhap diem tot nghiep: "; cin >> DiemTotNghiep;
}

//Hàm Xuat()
//Gọi hàm Xuat() của cUIT để Xuat thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
//Xuất DiemTotNghiep
void cCaoDang::Xuat()
{
    cUIT::Xuat();
    cout << "Diem tot nghiep: " << DiemTotNghiep << endl;
}

//Hàm DuocTotNghiep()
//Trả về true nếu sinh viên đủ điều kiện tốt nghiệp và ngược lại
bool cCaoDang::DuocTotNghiep()
{
    if(TongTinChi >= 120 && DiemTB >= 5 && DiemTotNghiep >= 5) return true;
    return false;
}
