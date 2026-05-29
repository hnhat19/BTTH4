#include "DaThuc.h"
#include <iostream>
#include <math.h>
using namespace std;

DaThuc::DaThuc():Bac(0){
    HeSo=new double[1];
    HeSo[0]=0;
}
DaThuc::DaThuc(int bac, double heSo[]):Bac(bac){
    HeSo=new double[Bac+1];
    for (int i=0; i<=Bac; i++) HeSo[i]=heSo[i];
}
DaThuc::DaThuc(const DaThuc& dt):Bac(dt.Bac){
    HeSo = new double[Bac+1];
    for (int i=0; i<=Bac; i++) HeSo[i]=dt.HeSo[i];
}
DaThuc::~DaThuc(){
    delete[] HeSo;
}

int DaThuc::getBac() const{return Bac;}
double DaThuc::getHeSo(int i) const{return HeSo[i];}
void DaThuc::setHeSo(int i, double val){HeSo[i]=val;}

double DaThuc::TinhGiaTri(double x) const{
    double kq=0;
    for (int i=0;i<=Bac;i++){
        kq = kq + HeSo[i]*pow(x,i);
    }
    return kq;
}

DaThuc DaThuc::operator +(const DaThuc& dt) const{
    int bacLon = max(Bac, dt.Bac);
    double* hs = new double[bacLon+1]();
    for (int i=0;i<=Bac;i++) hs[i] += HeSo[i];
    for (int i=0;i<=dt.Bac;i++) hs[i] += dt.HeSo[i];
    DaThuc kq(bacLon, hs);
    delete[] hs;
    return kq;
}
DaThuc DaThuc::operator -(const DaThuc& dt) const{
    int bacLon = max(Bac, dt.Bac);
    double* hs = new double[bacLon+1]();
    for (int i=0;i<=Bac;i++) hs[i] += HeSo[i];
    for (int i=0;i<=dt.Bac; i++) hs[i] -= dt.HeSo[i];
    DaThuc kq(bacLon, hs);
    delete[] hs;
    return kq;
}

bool DaThuc::operator ==(const DaThuc& dt) const{
    if (Bac!=dt.Bac) return false;
    for (int i=0; i<=Bac; i++)
        if (HeSo[i]!=dt.HeSo[i]) return false;
    return true;
}

ostream& operator<<(ostream& os, const DaThuc dt){
    bool in = false;
    for (int i=dt.Bac; i>=0; i--){
        if (dt.HeSo[i]==0) continue;
        if (in && dt.HeSo[i]>0) os<<" + ";
        if (in && dt.HeSo[i]<0) os<<" - ";
        if (!in && dt.HeSo[i]<0) os<<"-";
        double hs = abs(dt.HeSo[i]);
        if (i==0) os<<hs;
        else if (hs!=1) os<<hs;
        if (i>=2) os<<"x^"<<i;
        if (i==1) os<<"x";
        in = true;
    }
    if (!in) os<<"0";
    return os;
}
istream& operator >>(istream& is, DaThuc& dt){
    delete[] dt.HeSo;
    cout<<"Nhap bac da thuc: ";
    is>>dt.Bac;
    dt.HeSo = new double[dt.Bac+1];
    for (int i=dt.Bac;i>=0;i--){
        cout<<"Nhap he so bac "<<i<<": ";
        is>>dt.HeSo[i];
    }
    return is;
}
