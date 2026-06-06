#ifndef CGIAODICHCANHO_H
#define CGIAODICHCANHO_H
#include "cGiaoDich.h"
#include <string>
#include <iostream>

using namespace std;

class cGiaoDichCanHo: public cGiaoDich
{
    public:
        cGiaoDichCanHo();
        void Nhap() override;
        void Xuat() override;
        double ThanhTien() override;
    protected:

    private:
        string MaCanHo;
        int ViTriTang;
};

#endif // CGIAODICHCANHO_H
