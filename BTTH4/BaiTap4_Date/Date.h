#ifndef Date_H
#define Date_H

#include <iostream>
using namespace std;

class CDate{
private:
    int Ngay;
    int Thang;
    int Nam;
    void RutGon();
    static bool LaNamNhuan(int nam);
    static int NgayTrongThang(int thang,int nam);
public:
    CDate();
    CDate(int ngay,int thang, int nam);
    CDate(const CDate& d);
    ~CDate();

    CDate operator + (const int ngay) const;
    CDate operator - (const int ngay) const;
    int   operator - (const CDate& d) const;
    CDate& operator ++ ();
    CDate  operator ++ (int);
    CDate& operator -- ();
    CDate  operator -- (int);

    friend ostream& operator << (ostream& os, const CDate d);
    friend istream& operator >> (istream& is, CDate& d);
};

#endif // Date_H
