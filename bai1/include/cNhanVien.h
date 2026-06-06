#ifndef CNHANVIEN_H
#define CNHANVIEN_H
#include <cDate.h>
#include <string>
using namespace std;

class cNhanVien
{
    public:
        cNhanVien();
        cDate getNgaySinh();
        string getHoTen();
        virtual void Nhap();
        virtual void Xuat();
        virtual int TinhLuong() = 0;
    protected:
        string HoTen;
        cDate NgaySinh;
    private:
};

#endif // CNHANVIEN_H
