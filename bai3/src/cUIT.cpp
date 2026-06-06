#include "cUIT.h"
#include <iostream>
#include <string>
using namespace std;

cUIT::cUIT()
{
    //ctor
}

//Hàm Nhap()
//Nhập thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
void cUIT::Nhap()
{
    cout << "Nhap ma sinh vien: "; cin >> MaSV;
    cin.ignore(1000, '\n');
    cout << "Nhap ho ten: "; getline(cin, HoTen);
    cout << "Nhap dia chi: "; getline(cin, DiaChi);
    cout << "Nhap tong so tin chi: "; cin >> TongTinChi;
    cout << "Nhap diem trung binh: "; cin >> DiemTB;
}

//Hàm Xuat()
//Xuất thông tin cho MaSV, HoTen, DiaChi, TongTinChi, DiemTB
void cUIT::Xuat()
{
    cout << "Ma sinh vien: " << MaSV << endl;
    cout << "Ho ten: " << HoTen << endl;
    cout << "Dia chi: " << DiaChi << endl;
    cout << "Tong so tin chi: " << TongTinChi << endl;
    cout << "Diem trung binh: " << DiemTB << endl;
}

//Hàm getDiemTB()
//Trả về DiemTB
double cUIT::getDiemTB()
{
    return DiemTB;
}
