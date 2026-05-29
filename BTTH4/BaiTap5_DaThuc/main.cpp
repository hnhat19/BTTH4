#include "DaThuc.h"
#include <iostream>
using namespace std;



int main(){
    cout<<"\n==========DA THUC=========="<<endl;
    DaThuc a;
    cout<<"Nhap da thuc A:\n";
    cin>>a;
    DaThuc b;
    cout<<"Nhap da thuc B:\n";
    cin>>b;

    cout<<"A = "<<a<<endl;
    cout<<"B = "<<b<<endl;
    cout<<"A+B = "<<(a+b)<<endl;
    cout<<"A-B = "<<(a-b)<<endl;

    if (a==b) cout<<"A = B"<<endl;
    else      cout<<"A != B"<<endl;

    double x;
    cout<<"Nhap x de tinh gia tri: ";
    cin>>x;
    cout<<"A("<<x<<") = "<<a.TinhGiaTri(x)<<endl;
    cout<<"B("<<x<<") = "<<b.TinhGiaTri(x)<<endl;

    return 0;
}
