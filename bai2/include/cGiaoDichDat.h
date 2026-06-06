#ifndef CGIAODICHDAT_H
#define CGIAODICHDAT_H
#include "cGiaoDich.h"

class cGiaoDichDat: public cGiaoDich
{
    public:
        cGiaoDichDat();
        void Nhap() override;
        void Xuat() override;
        double ThanhTien() override;
    protected:

    private:
        char LoaiDat;
};

#endif // CGIAODICHDAT_H
