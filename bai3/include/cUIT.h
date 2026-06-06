#ifndef CUIT_H
#define CUIT_H
#include <string>
using namespace std;

class cUIT
{
    public:
        cUIT();
        virtual void Nhap();
        virtual void Xuat();
        virtual bool DuocTotNghiep() = 0;
        double getDiemTB();
    protected:
        string MaSV;
        string HoTen;
        string DiaChi;
        int TongTinChi;
        double DiemTB;
    private:
};

#endif // CUIT_H
