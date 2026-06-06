#include <iostream>
#include <fstream>
#include <vector>
#include "cKhachHang.h"
#include "cKhachHangA.h"
#include "cKhachHangB.h"
#include "cKhachHangC.h"

using namespace std;

int main()
{
    ifstream in("XYZ.INP");
    ofstream out("XYZ.OUT");

    vector<cKhachHang*> ds;

    int x, y, z;
    in >> x >> y >> z;
    in.ignore(1000, '\n');

    for(int i = 0; i < x; i++)
    {
        ds.push_back(new cKhachHangA);
        ds.back()->Nhap(in);
    }

    for(int i = 0; i < y; i++)
    {
        ds.push_back(new cKhachHangB);
        ds.back()->Nhap(in);
    }

    for(int i = 0; i < z; i++)
    {
        ds.push_back(new cKhachHangC);
        ds.back()->Nhap(in);
    }

    out << x << " " << y << " " << z << endl;

    double tong = 0;

    for(int i = 0; i < ds.size(); i++)
    {
        ds[i]->Xuat(out);
        tong += ds[i]->TinhTien();
    }

    out << fixed << setprecision(0) << tong;

    for(int i = 0; i < ds.size(); i++)
    {
        delete ds[i];
    }

    in.close();
    out.close();

    return 0;
}
