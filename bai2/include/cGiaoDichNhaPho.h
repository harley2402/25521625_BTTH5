#ifndef CGIAODICHNHAPHO_H
#define CGIAODICHNHAPHO_H
#include "cGiaoDich.h"
#include <string>
#include <iostream>

using namespace std;

class cGiaoDichNhaPho: public cGiaoDich
{
    public:
        cGiaoDichNhaPho();
        void Nhap() override;
        void Xuat() override;
        double ThanhTien() override;
    protected:

    private:
        string LoaiNha;
};

#endif // CGIAODICHNHAPHO_H
