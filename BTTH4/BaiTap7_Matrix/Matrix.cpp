#include "Matrix.h"
#include "Vector.h"
#include <iostream>
using namespace std;

    void Matrix::TaoMang2Chieu(const int dong, const int cot){
        Dong=dong;Cot=cot;
        X = new double*[Dong+1];
        for (int i=1;i<=Dong;++i){
            X[i] = new double[Cot+1]();
        }
    }
    Matrix::Matrix():Cot(1), Dong(1){
        TaoMang2Chieu(Dong,Cot);
        X[1][1]=0;
    }
    Matrix::Matrix(int dong, int cot):Dong(dong), Cot(cot){
        TaoMang2Chieu(Dong,Cot);
        for (int i=1;i<=Dong;++i){
            for (int j=1;j<=Cot;++j){
                X[i][j]=0;
            }
        }
    }
    Matrix::Matrix(int dong, int cot, double** x):Dong(dong), Cot(cot){
        TaoMang2Chieu(Dong,Cot);
        for (int i=1;i<=Dong;++i){
            for (int j=1;j<=Cot;++j){
                X[i][j]=x[i][j];
            }
        }
    }
    Matrix::Matrix(const Matrix& m): Dong(m.Dong), Cot(m.Cot){
        TaoMang2Chieu(Dong,Cot);
        for (int i=1;i<=Dong;++i){
            for (int j=1;j<=Cot;++j){
                X[i][j]=m.X[i][j];
            }
        }
    }
    Matrix::~Matrix(){
        for (int i=1;i<=Dong;++i) delete[] X[i];
        delete[] X;
    }

    int Matrix::getCot() const {return Cot;}
    int Matrix::getDong() const {return Dong;}
    double Matrix::getX(int cot, int dong) const{return X[dong][cot];}
    void Matrix::setX(int cot, int dong, double x){X[dong][cot]=x;}

    Matrix Matrix::operator + (const Matrix m) const {
        if (Dong==m.Dong && Cot==m.Cot){
            Matrix kq(*this);
            for (int i=1;i<=Dong;++i){
                for (int j=1;j<=Cot;++j){
                    kq.X[i][j]+=m.X[i][j];
                }
            }
            return kq;
        }
        else {
            cout<<"Khong cung kich thuoc de cong ";
            return Matrix();
        }
    }
    Matrix Matrix::operator - (const Matrix m) const {
        if (Dong==m.Dong && Cot==m.Cot){
            Matrix kq(*this);
            for (int i=1;i<=Dong;++i){
                for (int j=1;j<=Cot;++j){
                    kq.X[i][j]-=m.X[i][j];
                }
            }
            return kq;
        }
        else {
            cout<<"Khong cung kich thuoc de tru ";
            return Matrix();
        }
    }

    Matrix Matrix::operator * (const Matrix m) const{
        if (Cot==m.Dong){
            Matrix kq(Dong,m.Cot);
            for (int i=1; i<=Dong; ++i)
                for (int j=1; j<=m.Cot; ++j)
                    for (int k=1; k<=Cot; ++k)
                        kq.X[i][j] += X[i][k] * m.X[k][j];
            return kq;
        }
        else {
            cout<<"Kich thuoc khong phu hop de nhan "; return Matrix();
        }
    }

    ostream& operator << (ostream& os, const Matrix m){
        for (int i=1;i<=m.Dong;++i){
            os<<"| ";
            for (int j=1;j<=m.Cot;++j){
                os<<m.X[i][j]<<" ";
            }
            os<<"|\n";
        }
        os<<"\n";
        return os;
    }
    istream& operator >> (istream& is, Matrix& m){
        for (int i=1;i<=m.Dong;++i) delete[] m.X[i];
        delete[] m.X;

        cout<<"Nhap Ma Tran:\n";
        cout<<"Nhap so dong: ";
        is>>m.Dong;
        cout<<"Nhap so cot: ";
        is>>m.Cot;

        m.TaoMang2Chieu(m.Dong, m.Cot);

        for (int i=1;i<=m.Dong;++i)
        for (int j=1;j<=m.Cot;++j){
            cout<<"X["<<i<<"]["<<j<<"] = ";
            is>>m.X[i][j];
        }
        return is;
    }


    Vector MatrixNhanVector (const Matrix m, const Vector v){
        if (m.Cot==v.SoChieu){
            Vector kq(m.Dong);
            for (int i=1;i<=m.Dong;++i)
            for (int j=1;j<=m.Cot;++j){
                kq.X[i]+=m.X[i][j]*v.X[j];
            }
            return kq;
        }
        else {
            cout<<"Kich thuoc khong phu hop "; return Vector();
        }
    }
