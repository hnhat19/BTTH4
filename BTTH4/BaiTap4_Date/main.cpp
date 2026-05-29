#include "Date.h"
#include <iostream>
using namespace std;

int main(){
    cout<<"\n==========NHAP NGAY THANG==========="<<endl;
    CDate d1;
    cout<<"Nhap ngay thang D1\n";
    cin>>d1;

    CDate d2;
    cout<<"Nhap ngay thang D2\n";
    cin>>d2;

    int t1;
    cout<<"Nhap so ngay t1: ";
    cin>>t1;

    int t2;
    cout<<"Nhap so ngay t2: ";
    cin>>t2;

    cout<<"\n==========THUC HIEN PHUONG THUC==========="<<endl;
    cout<<"D1 = "<<d1<<endl<<"D2 = "<<d2<<endl;
    cout<<"D1 + t1 -> "<<d1+t1;
    cout<<"\nD2 - t2 -> "<<d2-t2;

    cout<<"\nD3 = ++D1 -> D3 = "<<++d1<<"; D1 = "<<d1<<endl;
    cout<<"D4 = D2-- -> D4 = "<<d2--<<"; D2 = "<<d2<<endl;
    //Neu Khoang cach am co nghia la D1 truoc D2 va nguoc lai
    cout<<"D1 - D2 (khoang cach) = "<<(d1-d2)<<" ngay"<<endl;

    return 0;
}
