#ifndef CKCV_H
#define CKCV_H
#include "cCTy.h"

class cKCV: public cCTy
{
    public:
        cKCV();
        void Nhap();
        void Xuat();
        int TinhLuong();
    protected:

    private:
        int SoLoi;
};

#endif // CKCV_H
