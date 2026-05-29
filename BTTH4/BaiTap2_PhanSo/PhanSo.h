#ifndef PhanSo_H
#define PhanSo_H

#include <iostream>
using namespace std;


class PhanSo{
private:
    static int UCLN(int a, int b);

protected:
    int Tu;
    int Mau;
public:
    PhanSo();
    PhanSo(int tu, int mau = 1);
    PhanSo(const PhanSo& ps);
    virtual ~PhanSo();

    void setTu(int tu);
    void setMau(int mau);
    int getTu() const;
    int getMau()const;

    void RutGon();
    PhanSo operator +(const PhanSo m) const;
    PhanSo operator -(const PhanSo m) const;
    PhanSo operator *(const PhanSo m) const;
    PhanSo operator /(const PhanSo m) const;
    bool operator ==(const PhanSo m) const;
    bool operator >(const PhanSo m) const;
    bool operator <(const PhanSo m) const;

    friend ostream& operator << (ostream& os, const PhanSo m) ;
    friend istream& operator >> (istream& is, PhanSo& m);


};

class SoNguyen:public PhanSo{
public:
    SoNguyen();
    SoNguyen(int value);
    SoNguyen(const SoNguyen& sn);
    ~SoNguyen() override;

    int getValue() const;
    void setValue(int value);

    friend ostream& operator << (ostream& os, const SoNguyen m);
    friend istream& operator >> (istream& is, SoNguyen& m);

};

#endif //PHANSO_H

