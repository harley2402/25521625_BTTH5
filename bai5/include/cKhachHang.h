#ifndef CKHACHHANG_H
#define CKHACHHANG_H

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

class cKhachHang
{
protected:
    string Ten;
    int SoLuong;
    double DonGia;

public:
    cKhachHang();
    virtual void Nhap(ifstream&);
    virtual void Xuat(ofstream&);
    virtual double TinhTien() = 0;
};

#endif
