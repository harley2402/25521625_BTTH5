#ifndef CNHANVIENSANXUAT_H
#define CNHANVIENSANXUAT_H
#include "cNhanVien.h"

class cNhanVienSanXuat: public cNhanVien
{
    public:
        cNhanVienSanXuat();
        void Nhap() override;
        void Xuat() override;
        int TinhLuong() override;
    protected:

    private:
        int SoNgayLam;
};

#endif // CNHANVIENSANXUAT_H
