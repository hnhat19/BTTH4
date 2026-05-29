#include "Time.h"
#include <iostream>
#include <iomanip>
using namespace std;

CTime::CTime():Gio(0),Phut(0),Giay(0){}
CTime::CTime(int gio, int phut, int giay):Gio(gio), Phut(phut), Giay(giay){RutGon();}
CTime::CTime(const CTime& t):Gio(t.Gio), Phut(t.Phut), Giay(t.Giay){}
CTime::~CTime(){}

void CTime::RutGon(){
    int tong = (Giay + Phut*60 + Gio*3600)%86400;
    if (tong<0) tong+=86400;
    Gio=tong/3600; tong%=3600;
    Phut=tong/60; tong%=60;
    Giay=tong;
}

CTime CTime::operator + (const int giay) const{
    CTime t=*this;
    t.Giay+=giay;
    t.RutGon();
    return t;
}
CTime CTime::operator - (const int giay) const{
    CTime t=*this;
    t.Giay-=giay;
    t.RutGon();
    return t;
}
CTime& CTime::operator ++ (){
    ++Giay;
    RutGon();
    return *this;
}
CTime CTime::operator ++ (int){
    CTime t=*this;
    ++this->Giay;
    this->RutGon();
    return t;
}
CTime& CTime::operator -- (){
    --Giay;
    RutGon();
    return *this;
}
CTime CTime::operator -- (int){
    CTime t=*this;
    --this->Giay;
    this->RutGon();
    return t;
}

ostream& operator<<(ostream& os, const CTime t) {
    os << setfill('0')
       << setw(2) << t.Gio  << ":"
       << setw(2) << t.Phut << ":"
       << setw(2) << t.Giay;
    return os;
}

istream& operator >> (istream& is, CTime& t){
    cout<<"Nhap gio: "; is>>t.Gio;
    cout<<"Nhap phut: ";is>>t.Phut;
    cout<<"Nhap giay: ";is>>t.Giay;
    t.RutGon();
    return is;
}
