#ifndef CDAIHOC_H
#define CDAIHOC_H
#include "cUIT.h"
#include <string>
using namespace std;

class cDaiHoc: public cUIT
{
    public:
        cDaiHoc();
        void Nhap() override;
        void Xuat() override;
        bool DuocTotNghiep() override;
    protected:

    private:
        string TenLuanVan;
        double DiemLuanVan;
};

#endif // CDAIHOC_H
