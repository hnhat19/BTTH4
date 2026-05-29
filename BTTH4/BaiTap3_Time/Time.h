#ifndef Time_H
#define Time_H

#include <iostream>
using namespace std;

class CTime {
private:
    int Gio;
    int Phut;
    int Giay;
    void RutGon();
public:
    CTime();
    CTime(int gio, int phut, int giay);
    CTime(const CTime& t);
    ~CTime();

    CTime operator + (const int giay) const;
    CTime operator - (const int giay) const;
    CTime& operator ++ ();//tien to ++a
    CTime operator ++ (int);//hau to a++
    CTime& operator --();
    CTime operator --(int);

    friend ostream& operator << (ostream& os, const CTime t);
    friend istream& operator >> (istream& is, CTime& t);
};

#endif // TIME_H

