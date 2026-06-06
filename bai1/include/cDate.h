#ifndef CDATE_H
#define CDATE_H


class cDate
{
    public:
        cDate();
        void Nhap();
        void Xuat();
        bool operator < (const cDate& );
    protected:

    private:
        int ngay;
        int thang;
        int nam;
};

#endif // CDATE_H
