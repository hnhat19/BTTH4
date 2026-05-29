#include "PhanSo.h"
#include <iostream>
#include <math.h>
using namespace std;
//----------PHAN SO----------
int PhanSo::UCLN(int a, int b) {
    a = abs(a); b = abs(b);
    while (b != 0) { int t = b; b = a % b; a = t; }
    return a;
}

PhanSo::PhanSo():Tu(0), Mau(1){}
//Co the co ERROR mau = 0
PhanSo::PhanSo(int tu, int mau){
    Tu=tu;
    if (mau==0) {cout<<"ERROR: Mau so khong the bang 0\nChuong trinh khong con chinh xac!";Mau=1;}
    else Mau=mau;
    RutGon();
}
PhanSo::PhanSo(const PhanSo& ps): Tu(ps.Tu), Mau(ps.Mau){}
PhanSo::~PhanSo(){}

void PhanSo::setTu(int tu){Tu=tu;RutGon();}
//OC the co ERROR mau = 0
void PhanSo::setMau(int mau){
    if (mau==0) {cout<<"ERROR: Mau so khong the bang 0\nChuong trinh khong con chinh xac!";Mau=1;}
    else Mau=mau;
    RutGon();
}
int PhanSo::getTu() const{return Tu;}
int PhanSo::getMau()const{return Mau;}

void PhanSo::RutGon() {
    if (Tu == 0) { Mau = 1; return;}
    int ucln = UCLN(abs(Tu), abs(Mau));
    Tu /= ucln; Mau /= ucln;
    if (Mau < 0) { Tu = -Tu; Mau = -Mau;}
}

PhanSo PhanSo::operator +(const PhanSo m) const{
    return PhanSo(Tu*m.Mau+Mau*m.Tu, Mau*m.Mau);
}
PhanSo PhanSo::operator -(const PhanSo m) const{
    return PhanSo(Tu*m.Mau-Mau*m.Tu, Mau*m.Mau);
}
PhanSo PhanSo::operator *(const PhanSo m) const{
    return PhanSo(Tu*m.Tu, Mau*m.Mau);
}
PhanSo PhanSo::operator /(const PhanSo m) const{
    return PhanSo(Tu*m.Mau, Mau*m.Tu);
}
bool PhanSo::operator ==(const PhanSo m) const{
    return (Tu==m.Tu && Mau==m.Mau);
}
bool PhanSo:: operator >(const PhanSo m) const{
    return Tu*m.Mau>m.Tu*Mau;
}
bool PhanSo:: operator <(const PhanSo m) const{
    return Tu*m.Mau<m.Tu*Mau;
}

ostream& operator<<(ostream& os, const PhanSo m) {
    if (m.Mau == 1) os << m.Tu;
    else os << m.Tu << "/" << m.Mau;
    return os;
}
//Co the co ERROR: Mau = 0
istream& operator >>(istream& is, PhanSo& m){
    cout<<"Nhap tu so: ";
    is >> m.Tu;
    cout<<"Nhap mau so: ";
    is >>m.Mau;
    while (m.Mau==0){
        cout<<"ERROR: Mau so khac 0"<<endl<<"Nhap lai mau so (khac 0): ";
        is>>m.Mau;
    }
    m.RutGon();
    return is;
}

//---------SO NGUYEN-------------
SoNguyen::SoNguyen():PhanSo(0,1){}
SoNguyen::SoNguyen(int value):PhanSo(value,1){}
SoNguyen::SoNguyen(const SoNguyen& sn):PhanSo(sn){}
SoNguyen::~SoNguyen(){}

int SoNguyen:: getValue() const{return Tu;}
void SoNguyen:: setValue(int value){Tu=value;Mau=1;}

ostream& operator<<(ostream& os, const SoNguyen m){
    os << m.Tu;
    return os;
}
istream& operator >>(istream& is, SoNguyen& m){
    cout<<"Nhap so nguyen: ";
    is>>m.Tu;
    m.Mau=1;
    return is;
}
