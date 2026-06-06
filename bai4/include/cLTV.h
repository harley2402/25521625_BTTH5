#ifndef CLTV_H
#define CLTV_H
#include "cCTy.h"

class cLTV: public cCTy
{
    public:
        cLTV();
        void Nhap();
        void Xuat();
        int TinhLuong();
    protected:

    private:
        double SoGioOT;
};

#endif // CLTV_H
