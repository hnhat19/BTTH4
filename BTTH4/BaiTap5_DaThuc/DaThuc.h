#ifndef DaThuc_H
#define DaThuc_H

#include <iostream>
using namespace std;

class DaThuc {
private:
    int Bac;
    double* HeSo; // HeSo[i]=he so bac i
public:
    DaThuc();
    DaThuc(int bac, double heSo[]);
    DaThuc(const DaThuc& dt);
    ~DaThuc();

    int getBac() const;
    double getHeSo(int i) const;
    void setHeSo(int i, double val);

    double TinhGiaTri(double x) const;

    DaThuc operator +(const DaThuc& dt) const;
    DaThuc operator -(const DaThuc& dt) const;
    bool operator == (const DaThuc& dt) const;

    friend ostream& operator << (ostream& os, const DaThuc dt);
    friend istream& operator >> (istream& is, DaThuc& dt);
};

#endif // DaThuc_H
