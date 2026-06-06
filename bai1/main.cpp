#include <iostream>
#include <vector>
#include "cNhanVien.h"
#include "cNhanVienSanXuat.h"
#include "cNhanVienVanPhong.h"

using namespace std;

int main()
{
    vector <cNhanVien*> ds;
    int soNvvp;

    cout << "Nhap so nhan vien van phong: ";
    cin >> soNvvp;
    cout << endl;
    for(int i = 0; i < soNvvp; i++)
    {
        cin.ignore(1000, '\n');
        ds.push_back(new cNhanVienVanPhong);
        cout << "Nhap thong tin nhan vien van phong " << i + 1 << ": \n";
        ds.back()->Nhap();
        cout << endl;
    }

    int soNvsx;
    cout << "Nhap so nhan vien san xuat: ";
    cin >> soNvsx;
    cout << endl;
    for(int i = 0; i < soNvsx; i++)
    {
        cin.ignore(1000, '\n');
        ds.push_back(new cNhanVienSanXuat);
        cout << "Nhap thong tin nhan vien san xuat " << i + 1 << ": \n";
        ds.back()->Nhap();
        cout << endl;
    }

    cout << "==================================== \n\n";
    cout << "DANH SACH NHAN VIEN CONG TY: \n\n";
    for(int i = 0; i < ds.size(); i++)
    {
        cout << i + 1 << ". ";
        if(dynamic_cast<cNhanVienVanPhong*>(ds[i])) cout << "Nhan vien van phong: \n";
        else cout << "Nhan vien san xuat: \n";
        ds[i]->Xuat();
        cout << endl;
    }
    cout << "==================================== \n\n";
    cout << "Tong luong cong ty phai tra cho nhan vien: ";
    long long sum = 0;
    for(int i = 0; i < ds.size(); i++)
    {
        sum += ds[i]->TinhLuong();
    }
    cout << sum << "VND \n\n";
    cout << "==================================== \n\n";
    cout << "Nhan vien san xuat co luong thap nhat la: \n\n";
    cNhanVienSanXuat* minsx = dynamic_cast<cNhanVienSanXuat*>(ds[soNvvp]);
    for(int i = soNvvp; i < ds.size(); i++)
    {
        if(ds[i]->TinhLuong() < minsx->TinhLuong()) minsx = dynamic_cast<cNhanVienSanXuat*>(ds[i]);
    }
    for(int i = soNvvp; i < ds.size(); i++)
    {
        if(ds[i]->TinhLuong() == minsx->TinhLuong())
        {
            ds[i]->Xuat();
            cout << endl;
        }
    }
    cout << endl;
    cout << "==================================== \n\n";
    cout << "Nhan vien van phong co tuoi cao nhat la: \n\n";
    cNhanVienVanPhong* maxvp = dynamic_cast<cNhanVienVanPhong*>(ds[0]);
    for(int i = 0; i < soNvvp; i++)
    {
        if(ds[i]->getNgaySinh() < maxvp->getNgaySinh()) maxvp = dynamic_cast<cNhanVienVanPhong*>(ds[i]);
    }
    for(int i = 0; i < soNvvp; i++)
    {
        if((!(ds[i]->getNgaySinh() < maxvp->getNgaySinh())) && (!(maxvp->getNgaySinh() < ds[i]->getNgaySinh())))
        {
            ds[i]->Xuat();
            cout << endl;
        }
    }
    return 0;
}
