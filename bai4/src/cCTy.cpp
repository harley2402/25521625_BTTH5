#include "cCTy.h"
#include <string>
#include <iostream>
using namespace std;

cCTy::cCTy()
{
    //ctor
}

//Hàm Nhap()
//Nhập dữ liệu cho MaNV, HoTen, Sdt, Email, LuongCoBan
void cCTy::Nhap()
{
    cout << "Nhap ma nhan vien: "; cin >> MaNV;
    cin.ignore(1000, '\n');
    cout << "Nhap ho ten: "; getline(cin, HoTen);
    cout << "Nhap tuoi: "; cin >> Tuoi;
    cout << "Nhap so dien thoai: "; cin >> Sdt;
    cout << "Nhap email: "; cin >> Email;
    cout << "Nhap luong co ban: "; cin >> LuongCoBan;
}

//Hàm Xuat()
//Xuất dữ liệu MaNV, HoTen, Sdt, Email, LuongCoBan
void cCTy::Xuat()
{
    cout << "Ma nhan vien: " << MaNV << endl;
    cout << "Ho ten: " << HoTen << endl;
    cout << "Tuoi: " << Tuoi << endl;
    cout << "So dien thoai: " << Sdt << endl;
    cout << "Email: " << Email << endl;
    cout << "Luong co ban: " << LuongCoBan << "VND" << endl;
}
