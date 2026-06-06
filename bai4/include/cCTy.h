#ifndef CCTY_H
#define CCTY_H
#include <string>
using namespace std;

class cCTy
{
    public:
        cCTy();
        virtual void Nhap();
        virtual void Xuat();
        virtual int TinhLuong() = 0;
    protected:
        string MaNV;
        string HoTen;
        int Tuoi;
        string Sdt;
        string Email;
        int LuongCoBan;
    private:
};

#endif // CCTY_H
