#include <iostream>
#include <vector>
#include "cCTy.h"
#include "cLTV.h"
#include "cKCV.h"

using namespace std;

int main()
{
    vector <cCTy*> ds;
    int n;
    cout << "Nhap so nhan vien: ";
    cin >> n;
    cout << endl;
    cout << "Chon vi tri nhan vien \n";
    cout << "Lap trinh vien - 1 \n";
    cout << "Kiem chung vien - 2 \n";
    cout << endl;
    for(int i = 0; i < n; i++)
    {
        int choice;
        cout << "Nhap thong tin nhan vien " << i + 1 <<": \n";
        cout << "Chon vi tri nhan vien: ";
        while (true)
        {
            if((cin >> choice) && (choice == 1 || choice == 2)) break;
            cout << "Vi tri khong ton tai! Chon lai \n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        if(choice == 1) ds.push_back(new cLTV);
        else ds.push_back(new cKCV);
        ds.back()->Nhap();
        cout << endl;
    }
    cout << "============================================== \n\n";
    cout << "DANH SACH NHAN VIEN: \n\n";
    for(int i = 0; i < n; i++)
    {
        cout << i + 1 << ". ";
        if(dynamic_cast<cLTV*>(ds[i])) cout << "Lap trinh vien: \n";
        else cout << "Kiem chung vien: \n";
        ds[i]->Xuat();
        cout << endl;
    }
    cout << "============================================== \n\n";
    cout << "NHAN VIEN CO LUONG THAP HON TRUNG BINH: \n\n";
    int luongtb = 0;
    for(int i = 0; i < n; i++)
    {
        luongtb += ds[i]->TinhLuong();
    }
    luongtb = (double)luongtb / n;
    cout << "Muc luong trung binh cua cong ty: " << luongtb << "VND" << endl << endl;
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->TinhLuong() < luongtb)
        {
            ds[i]->Xuat();
            cout << endl;
        }
    }
    cout << "============================================== \n\n";
    cout << "NHAN VIEN CO LUONG THAP NHAT: \n\n";
    int minluong = 1000000000;
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->TinhLuong() < minluong) minluong = ds[i]->TinhLuong();
    }
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->TinhLuong() == minluong)
        {
            ds[i]->Xuat();
            cout << endl;
        }
    }
    cout << "============================================== \n\n";
    cout << "NHAN VIEN CO LUONG CAO NHAT: \n\n";
    int maxluong = 0;
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->TinhLuong() > maxluong) maxluong = ds[i]->TinhLuong();
    }
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->TinhLuong() == maxluong)
        {
            ds[i]->Xuat();
            cout << endl;
        }
    }
    cout << "============================================== \n\n";
    cout << "LAP TRINH VIEN CO LUONG CAO NHAT: \n\n";
    maxluong = 0;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cLTV*>(ds[i]))
        {
            if(ds[i]->TinhLuong() > maxluong) maxluong = ds[i]->TinhLuong();
        }
    }
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cLTV*>(ds[i]))
        {
            if(ds[i]->TinhLuong() == maxluong)
            {
                ds[i]->Xuat();
                cout << endl;
            }
        }
    }
    cout << "============================================== \n\n";
    cout << "KIEM CHUNG VIEN CO LUONG THAP NHAT: \n\n";
    minluong = 1000000000;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cKCV*>(ds[i]))
        {
            if(ds[i]->TinhLuong() < minluong) minluong = ds[i]->TinhLuong();
        }
    }
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cKCV*>(ds[i]))
        {
            if(ds[i]->TinhLuong() == minluong)
            {
                ds[i]->Xuat();
                cout << endl;
            }
        }
    }
    return 0;
}
