#include "Date.h"
#include <iostream>
#include <iomanip>
using namespace std;

bool CDate::LaNamNhuan(int nam){
    return (nam%4==0 && nam%100!=0)||(nam%400==0);
}

int CDate::NgayTrongThang(int thang, int nam){
    int days[]={31,28,31,30,31,30,31,31,30,31,30,31};
    if (thang==2 && LaNamNhuan(nam)) return 29;
    return days[thang-1];
}

void CDate::RutGon(){
    // Xu ly tran len: ngay > so ngay trong thang
    while (Ngay > NgayTrongThang(Thang,Nam)){
        Ngay-=NgayTrongThang(Thang,Nam);
        Thang++;
        if (Thang > 12){Thang=1; Nam++;}
    }
    // Xu ly tran xuong: ngay < 1
    while (Ngay<1){
        Thang--;
        if (Thang<1){Thang=12; Nam--;}
        Ngay+=NgayTrongThang(Thang, Nam);
    }
}

CDate::CDate():Ngay(1),Thang(1),Nam(1){}
CDate::CDate(int ngay, int thang, int nam):Ngay(ngay),Thang(thang),Nam(nam){RutGon();}
CDate::CDate(const CDate& d):Ngay(d.Ngay),Thang(d.Thang),Nam(d.Nam){}
CDate::~CDate(){}

CDate CDate::operator + (const int ngay) const{
    CDate d=*this;
    d.Ngay+=ngay;
    d.RutGon();
    return d;
}
CDate CDate::operator - (const int ngay) const{
    CDate d=*this;
    d.Ngay-=ngay;
    d.RutGon();
    return d;
}
int CDate::operator - (const CDate& d) const{
    // Dem so ngay tu d den *this
    CDate now = d;
    int dem = 0;
    // *this lon hon d: dem tien
    while (now.Nam < Nam || now.Thang < Thang || now.Ngay < Ngay){
        ++now;
        dem++;
    }
    // *this nho hon d: dem lui
    while (now.Nam > Nam || now.Thang > Thang || now.Ngay > Ngay){
        --now;
        dem--;
    }
    return dem;
}
CDate& CDate::operator ++ (){
    ++Ngay;
    RutGon();
    return *this;
}
CDate CDate::operator ++ (int){
    CDate d=*this;
    ++this->Ngay;
    this->RutGon();
    return d;
}
CDate& CDate::operator -- (){
    --Ngay;
    RutGon();
    return *this;
}
CDate CDate::operator -- (int){
    CDate d=*this;
    --this->Ngay;
    this->RutGon();
    return d;
}

ostream& operator<<(ostream& os, const CDate d){
    os << setfill('0')
       << setw(2) << d.Ngay  << "/"
       << setw(2) << d.Thang << "/"
       << setw(4) << d.Nam;
    return os;
}

istream& operator >> (istream& is, CDate& d){
    cout<<"Nhap ngay: ";  is>>d.Ngay;
    cout<<"Nhap thang: "; is>>d.Thang;
    cout<<"Nhap nam: ";   is>>d.Nam;
    d.RutGon();
    return is;
}
