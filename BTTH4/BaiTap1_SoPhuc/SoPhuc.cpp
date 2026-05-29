#include "SoPhuc.h"
#include <iostream>
#include <math.h>
using namespace std;

//----------SO PHUC----------
SoPhuc::SoPhuc() : Thuc(0), Ao(0) {}
SoPhuc::SoPhuc(double thuc, double ao) : Thuc(thuc), Ao(ao) {}
SoPhuc::SoPhuc(const SoPhuc& sp) : Thuc(sp.Thuc), Ao(sp.Ao) {}
SoPhuc::~SoPhuc() {}

void SoPhuc::setThuc(double thuc) { Thuc = thuc; }
void SoPhuc::setAo(double ao) { Ao = ao; }
double SoPhuc::getThuc() const { return Thuc; }
double SoPhuc::getAo() const { return Ao; }

SoPhuc SoPhuc::operator+(const SoPhuc m) const {
    return SoPhuc(Thuc + m.Thuc, Ao + m.Ao);
}
SoPhuc SoPhuc::operator-(const SoPhuc m) const {
    return SoPhuc(Thuc - m.Thuc, Ao - m.Ao);
}
SoPhuc SoPhuc::operator*(const SoPhuc m) const {
    return SoPhuc(Thuc * m.Thuc - Ao * m.Ao,
                  Thuc * m.Ao + Ao * m.Thuc);
}
SoPhuc SoPhuc::operator/(const SoPhuc m) const {
    double mauChung = m.Thuc * m.Thuc + m.Ao * m.Ao;
    if (mauChung == 0) {
        cout << "ERROR: Khong the chia cho so phuc bang 0\nChuong trinh khong con chinh xac!";
        return SoPhuc(0, 0);
    }
    return SoPhuc((Thuc * m.Thuc + Ao * m.Ao) / mauChung,
                  (Ao * m.Thuc - Thuc * m.Ao) / mauChung);
}
bool SoPhuc::operator==(const SoPhuc m) const {
    return (Thuc == m.Thuc && Ao == m.Ao);
}
bool SoPhuc::operator!=(const SoPhuc m) const {
    return !(*this == m);
}

ostream& operator<<(ostream& os, const SoPhuc m) {
    os << m.Thuc;
    if (m.Ao >= 0) os << " + " << m.Ao << "i";
    else os << " - " << -m.Ao << "i";
    return os;
}
istream& operator>>(istream& is, SoPhuc& m) {
    cout << "Nhap phan thuc: ";
    is >> m.Thuc;
    cout << "Nhap phan ao: ";
    is >> m.Ao;
    return is;
}

//---------SO THUC-------------
SoThuc::SoThuc() : SoPhuc(0, 0) {}
SoThuc::SoThuc(double value) : SoPhuc(value, 0) {}
SoThuc::SoThuc(const SoThuc& st) : SoPhuc(st) {}
SoThuc::~SoThuc() {}

double SoThuc::getValue() const { return Thuc; }
void SoThuc::setValue(double value) { Thuc = value; Ao = 0; }

ostream& operator<<(ostream& os, const SoThuc m) {
    os << m.Thuc;
    return os;
}
istream& operator>>(istream& is, SoThuc& m) {
    cout << "Nhap so thuc: ";
    is >> m.Thuc;
    m.Ao = 0;
    return is;
}
