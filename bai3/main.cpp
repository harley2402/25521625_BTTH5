#include <iostream>
#include <vector>
#include <cUIT.h>
#include <cCaoDang.h>
#include <cDaiHoc.h>

using namespace std;

int main()
{
    vector <cUIT*> ds;
    int n;
    cout << "Nhap so sinh vien: ";
    cin >> n;
    cout << "Chon he dao tao sinh vien: \n";
    cout << "He cao dang - 1 \n";
    cout << "He dai hoc - 2 \n";
    cout << endl;
    for(int i = 0; i < n; i++)
    {
        int choice;
        cout << "Nhap thong tin sinh vien " << i + 1 <<": \n";
        cout << "Chon he dao tao sinh vien: ";
        while(true)
        {
            if((cin >> choice) && (choice == 1 || choice == 2)) break;
            cout << "Lua chon khong hop le! Chon lai: \n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        if(choice == 1) ds.push_back(new cCaoDang);
        else ds.push_back(new cDaiHoc);
        ds.back()->Nhap();
        cout << endl;
    }
    cout << "===============================================\n\n";
    cout << "DANH SACH SINH VIEN: \n\n";
    for(int i = 0; i < n; i++)
    {
        cout << i + 1 << ". ";
        if(dynamic_cast <cCaoDang*> (ds[i])) cout << "Sinh vien cao dang: \n";
        else cout << "Sinh vien dai hoc: \n";
        ds[i]->Xuat();
        cout << endl;
    }
    cout << "===============================================\n\n";
    cout << "DANH SACH SINH VIEN DU DIEU KIEN TOT NGHIEP: \n\n";
    bool checktn = true;
    for(int i = 0; i < n; i++)
    {
        if(ds[i]->DuocTotNghiep())
        {
            checktn = false;
            ds[i]->Xuat();
            cout << endl;
        }
    }
    if(checktn) cout << "Khong co sinh vien nao du dieu kien tot nghiep.\n\n";
    cout << "===============================================\n\n";
    cout << "DANH SACH SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP: \n\n";
    checktn = true;
    for(int i = 0; i < n; i++)
    {
        if(!(ds[i]->DuocTotNghiep()))
        {
            checktn = false;
            ds[i]->Xuat();
            cout << endl;
        }
    }
    if(checktn) cout << "Khong co sinh vien nao khong du dieu kien tot nghiep.\n\n";
    cout << "===============================================\n\n";
    cout << "SINH VIEN DAI HOC CO DIEM TRUNG BINH CAO NHAT: \n\n";
    cDaiHoc* maxdh;
    bool check = true;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cDaiHoc*>(ds[i]))
        {
            maxdh = dynamic_cast<cDaiHoc*>(ds[i]);
            check = false;
            break;
        }
    }
    if(check) cout << "Khong co sinh vien dai hoc nao trong danh sach.\n\n";
    else
    {
        for(int i = 0; i < n; i++)
        {
            if(dynamic_cast<cDaiHoc*>(ds[i]))
            {
                if(maxdh->getDiemTB() < ds[i]->getDiemTB()) maxdh = dynamic_cast<cDaiHoc*>(ds[i]);
            }
        }
        for(int i = 0; i < n; i++)
        {
            if(dynamic_cast<cDaiHoc*>(ds[i]))
            {
                if(maxdh->getDiemTB() == ds[i]->getDiemTB())
                {
                    ds[i]->Xuat();
                    cout << endl;
                }
            }
        }
    }
    cout << "===============================================\n\n";
    cout << "SINH VIEN CAO DANG CO DIEM TRUNG BINH CAO NHAT: \n\n";
    cCaoDang* maxcd;
    check = true;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cDaiHoc*>(ds[i]))
        {
            maxdh = dynamic_cast<cDaiHoc*>(ds[i]);
            check = false;
            break;
        }
    }
    if(check) cout << "Khong co sinh vien cao dang nao trong danh sach.\n\n";
    else
    {
        for(int i = 0; i < n; i++)
        {
            if(dynamic_cast<cCaoDang*>(ds[i]))
            {
                if(maxcd->getDiemTB() < ds[i]->getDiemTB()) maxcd = dynamic_cast<cCaoDang*>(ds[i]);
            }
        }
        for(int i = 0; i < n; i++)
        {
            if(dynamic_cast<cCaoDang*>(ds[i]))
            {
                if(maxcd->getDiemTB() == ds[i]->getDiemTB())
                {
                    ds[i]->Xuat();
                    cout << endl;
                }
            }
        }
    }
    cout << "===============================================\n\n";
    cout << "SO LUONG SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP CUA MOI HE DAO TAO: \n\n";
    int demcd = 0;
    int demdh = 0;
    for(int i = 0; i < n; i++)
    {
        if(dynamic_cast<cCaoDang*>(ds[i]))
        {
            demcd++;
        }
        else demdh++;
    }
    cout << "He dai hoc: " << demdh << " sinh vien.\n";
    cout << "He cao dang: " << demcd << " sinh vien. \n";
    return 0;
}
