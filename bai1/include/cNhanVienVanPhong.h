#ifndef CNHANVIENVANPHONG_H
#define CNHANVIENVANPHONG_H
#include "cNhanVien.h"

class cNhanVienVanPhong: public cNhanVien
{
    public:
        cNhanVienVanPhong();
        void Nhap() override;
        void Xuat() override;
        int TinhLuong() override;
    protected:

    private:
        int LuongCanBan;
        int SoSP;
};

#endif // CNHANVIENVANPHONG_H
