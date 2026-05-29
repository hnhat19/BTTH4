#include "Vector.h"
#include "Matrix.h"
#include <iostream>
using namespace std;

Vector::Vector():SoChieu(0){
    X = new double[1];
    X[0]=0;
}
Vector::Vector(int n):SoChieu(n){
    X=new double[n+1]();
}
Vector::Vector(int n, double x[]):SoChieu(n){
    X = new double[n+1];
    for (int i=1;i<=n;++i){
        X[i]=x[i];
    }
}
Vector::Vector(const Vector& vt):SoChieu(vt.SoChieu){
    X = new double [vt.SoChieu+1];
    for (int i=1;i<=vt.SoChieu;++i) X[i]=vt.X[i];
}
Vector::~Vector(){
    delete[] X;
}

bool Vector::KiemTraCungSoChieu(const Vector vt) const{
    return (SoChieu==vt.SoChieu);
}

    int Vector::getSoChieu() const{
        return SoChieu;
    }
    double Vector::getX(int i) const{
        return X[i];
    }
    void Vector::setX(int i, double x){
        X[i] = x;
    }

    Vector Vector::operator + (const Vector vt) const{
        if (KiemTraCungSoChieu(vt)){
            Vector u(SoChieu, X);
            for (int i=1;i<=u.SoChieu;++i) u.X[i]+=vt.X[i];
            return u;
        }
        else {cout<<"Khong cung chieu de cong ";
        return Vector();}
    }
    Vector Vector::operator - (const Vector vt) const{
        if (KiemTraCungSoChieu(vt)){
            Vector u(SoChieu, X);
            for (int i=1;i<=u.SoChieu;++i) u.X[i]-=vt.X[i];
            return u;
        }
        else {
            cout<<"Khong cung chieu de tru ";
            return Vector();
        }
    }
    double Vector::operator * (const Vector vt) const{//tich vo huong
        if (KiemTraCungSoChieu(vt)){
            double kq=0;
            for (int i=1;i<=SoChieu;++i){
                kq+=X[i]*vt.X[i];
            }
            return kq;
        }
        else {
            cout<<"Khong cung chieu de tich co huong ";
            return 0;
        }
    }
    ostream& operator << (ostream& os, const Vector vt){
        os<<"(";
        for (int i=1;i<vt.SoChieu;++i) os<<vt.X[i]<<", ";
        os<<vt.X[vt.SoChieu]<<")";
        return os;
    }
    istream& operator >> (istream& is, Vector& vt){
        cout<<"Hay nhap so chieu cua vector: ";
        is>>vt.SoChieu;
        delete[] vt.X;
        vt.X = new double[vt.SoChieu+1];

        cout<<"Nhap toa do cua tung chieu:\n";
        for (int i=1;i<=vt.SoChieu;++i){
            cout<<"x"<<i<<" = ";
            is>>vt.X[i];
        }
        return is;
    }
