#include "Time.h"
#include <iostream>
using namespace std;

int main(){
    cout<<"\n==========NHAP THOI GIAN==========="<<endl;
    CTime a;
    cout<<"Nhap thoi diem T1\n";
    cin>>a;

    int b;
    cout<<"Nhap so giay t1: ";
    cin>>b;

    int c;
    cout<<"Nhap so giay t2: ";
    cin>>c;

    cout<<"\n==========THUC HIEN PHUONG THUC==========="<<endl;
    cout<<"T1 = "<<a<<endl;
    cout<<"T1 + t1 -> ";
    cout<<a+b;
    cout<<"\nT1 - t2 -> ";
    cout<<a-c;
    cout<<"\nT2 = ++T1 -> T2 = "<<++a<<"; T1 = "<<a<<endl;
    cout<<"T3 = T1-- -> T3 = "<<a--<<"; T1 = "<<a<<endl;


    return 0;
}
