#include <iostream>
#include <vector>
#include <iomanip>
#include "cGiaoDich.h"
#include "cGiaoDichDat.h"
#include "cGiaoDichCanHo.h"
#include "cGiaoDichNhaPho.h"
using namespace std;

int main()
{
    vector <cGiaoDich*> ds;
    int n;
    cout << "Nhap so giao dich: ";
    cin >> n;
    cout << endl;
    cout << "Chon loai giao dich: \n";
    cout << "Giao dich Dat - 1\n";
    cout << "Giao dich Nha pho - 2\n";
    cout << "Giao dich Can ho chung cu - 3\n";
    cout << endl;
    for(int i = 0; i < n; i++)
    {
        int choice;
        cout << "Giao dich " << i + 1 <<": \n";
        cout << "Chon loai giao dich: ";
        while(true)
        {
            if((cin >> choice) && (choice == 1 || choice == 2 || choice == 3)) break;
            cout << "Lua chon khong hop le! Chon lai\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        if(choice == 1) ds.push_back(new cGiaoDichDat);
        else if(choice == 2) ds.push_back(new cGiaoDichNhaPho);
        else if(choice == 3) ds.push_back(new cGiaoDichCanHo);
        cin.ignore(1000, '\n');
        ds.back()->Nhap();
        cout << endl;
    }
    cout << "=================================================== \n\n";
    cout << "SO LUONG MOI LOAI GIAO DICH: \n";
    int sodat = 0;
    int sonp = 0;
    int socc = 0;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast <cGiaoDichDat*>(ds[i])) sodat++;
        else if(dynamic_cast<cGiaoDichCanHo*>(ds[i])) socc++;
        else sonp++;
    }
    cout << "Giao dich Dat: " << sodat << " giao dich.\n";
    cout << "Giao dich Nha pho: " << sonp << " giao dich. \n";
    cout << "Giao dich Can ho chung cu: " << socc << " giao dich. \n";
    cout << endl;
    cout << "================================================== \n\n";
    cout << "TRUNG BINH THANH TIEN CUA GIAO DICH CAN HO CHUNG CU: ";
    bool check = false;
    double sumcc = 0;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cGiaoDichCanHo*>(ds[i]))
        {
            sumcc += ds[i]->ThanhTien();
            check = true;
        }
    }
    if(check) cout << fixed << setprecision(0) << sumcc/socc << "VND" << endl;
    else cout << "\nKhong co giao dich can ho chung cu nao trong danh sach. \n";
    cout << endl;
    cout << "================================================== \n\n";
    cout << "GIAO DICH NHA PHO CO TRI GIA CAO NHAT: \n\n";
    check = false;
    cGiaoDichNhaPho* max = NULL;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cGiaoDichNhaPho*>(ds[i]))
        {
            max = dynamic_cast<cGiaoDichNhaPho*>(ds[i]);
            check = true;
            break;
        }
    }
    if(check)
    {
        for(int i = 0; i < n; i++)
        {
            if(dynamic_cast<cGiaoDichNhaPho*>(ds[i]))
            {
                if(max->ThanhTien() < ds[i]->ThanhTien()) max = dynamic_cast<cGiaoDichNhaPho*>(ds[i]);
            }
        }
        for(int i = 0; i < n; i++)
        {
            if(max->ThanhTien() == ds[i]->ThanhTien())
            {
                ds[i]->Xuat();
                cout << endl;
            }
        }
    }
    else cout << "Khong co giao dich nha pho nao trong danh sach. \n\n";
    cout << "================================================== \n\n";
    cout << "CAC GIAO DICH CUA THANG 12/2024: \n\n";
    check = true;
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->getNgayGD().getThang() == 12 && ds[i]->getNgayGD().getNam() == 2024)
        {
            ds[i]->Xuat();
            cout << endl;
            check = false;
        }
    }
    if(check) cout << "Khong co giao dich nao cua thang 12/2024.";
    return 0;
}
