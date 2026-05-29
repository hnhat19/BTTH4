
#ifndef Matrix_H
#define Matrix_H

#include <iostream>
using namespace std;

class Vector;

class Matrix {
private:
    int Dong;
    int Cot;
    double** X;
    void TaoMang2Chieu(const int dong, const int cot);
public:
    Matrix();
    Matrix(int dong, int cot);
    Matrix(int dong, int cot, double** x);
    Matrix(const Matrix& m);
    ~Matrix();

    int getCot() const;
    int getDong() const;
    double getX(int cot, int dong) const;
    void setX(int cot, int dong, double x);

    Matrix operator + (const Matrix m) const;
    Matrix operator - (const Matrix m) const;
    Matrix operator * (const Matrix m) const;

    friend ostream& operator << (ostream& os, const Matrix m);
    friend istream& operator >> (istream& is, Matrix& m);
    friend Vector MatrixNhanVector (const Matrix m, const Vector v);
};



#endif // Matrix_H
