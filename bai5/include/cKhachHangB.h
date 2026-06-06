#ifndef CKHACHHANGB_H
#define CKHACHHANGB_H

#include "cKhachHang.h"
#include <algorithm>

class cKhachHangB : public cKhachHang
{
private:
    int SoNamThanThiet;

public:
    cKhachHangB();
    void Nhap(ifstream&) override;
    double TinhTien() override;
};

#endif
