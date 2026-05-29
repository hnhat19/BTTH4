#ifndef SoPhuc_H
#define SoPhuc_H

#include <iostream>
using namespace std;

class SoPhuc {
protected:
    double Thuc;
    double Ao;
public:
    SoPhuc();
    SoPhuc(double thuc, double ao = 0);
    SoPhuc(const SoPhuc& sp);
    virtual ~SoPhuc();

    void setThuc(double thuc);
    void setAo(double ao);
    double getThuc() const;
    double getAo() const;

    SoPhuc operator +(const SoPhuc m) const;
    SoPhuc operator -(const SoPhuc m) const;
    SoPhuc operator *(const SoPhuc m) const;
    SoPhuc operator /(const SoPhuc m) const;
    bool operator ==(const SoPhuc m) const;
    bool operator !=(const SoPhuc m) const;

    friend ostream& operator<<(ostream& os, const SoPhuc m);
    friend istream& operator>>(istream& is, SoPhuc& m);
};

class SoThuc : public SoPhuc {
public:
    SoThuc();
    SoThuc(double value);
    SoThuc(const SoThuc& st);
    ~SoThuc() override;

    double getValue() const;
    void setValue(double value);

    friend ostream& operator<<(ostream& os, const SoThuc m);
    friend istream& operator>>(istream& is, SoThuc& m);
};

#endif //SoPhuc_H
