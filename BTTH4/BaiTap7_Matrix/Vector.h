#ifndef Vector_H
#define Vector_H

#include <iostream>
using namespace std;

class Matrix;
class Vector{
private:
    int SoChieu;
    double* X; //X[i] la toa do cua chieu thu i
    bool KiemTraCungSoChieu(const Vector vt) const;
public:
    Vector();
    Vector(int n);
    Vector(int n, double x[]);
    Vector(const Vector& vt);
    ~Vector();

    int getSoChieu() const;
    double getX(int i) const;
    void setX(int i, double x);

    Vector operator + (const Vector vt) const;
    Vector operator - (const Vector vt) const;
    double operator * (const Vector vt) const;//tich vo huong

    friend ostream& operator << (ostream& os, const Vector vt);
    friend istream& operator >> (istream& is, Vector& vt);
    friend Vector MatrixNhanVector (const Matrix m, const Vector v);

};

#endif // Vector_H
