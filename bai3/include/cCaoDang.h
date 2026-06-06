#ifndef CCAODANG_H
#define CCAODANG_H
#include "cUIT.h"

class cCaoDang: public cUIT
{
    public:
        cCaoDang();
        void Nhap() override;
        void Xuat() override;
        bool DuocTotNghiep() override;
    protected:

    private:
        double DiemTotNghiep;
};

#endif // CCAODANG_H
