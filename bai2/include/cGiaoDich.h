#ifndef CGIAODICH_H
#define CGIAODICH_H
#include "cDate.h"
#include <string>
#include <iostream>

using namespace std;

class cGiaoDich
{
    public:
        cGiaoDich();
        virtual void Nhap();
        virtual void Xuat();
        virtual double ThanhTien() = 0;
        cDate getNgayGD();
    protected:
        string MaGD;
        cDate NgayGD;
        double DonGia;
        double DienTich;
    private:
};

#endif // CGIAODICH_H
