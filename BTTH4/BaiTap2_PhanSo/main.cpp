#include <iostream>
#include "PhanSo.h"
using namespace std;

void TieuDe(const string title) {
    cout << "\n========== " << title << " ==========" << endl;
}

int main() {
    TieuDe("PHAN SO");
    PhanSo a;
    PhanSo b;
    cout<<"Nhap Phan so A:\n";
    cin>>a;
    cout<<"Nhap phan so B:\n";
    cin>>b;
    cout<<"A+B="<<(a+b)<<endl;
    cout<<"A-B="<<(a-b)<<endl;
    cout<<"A*B="<<(a*b)<<endl;
    cout<<"A/B="<<(a/b)<<endl;
    if (a==b) cout<<"A=B"<<endl;
    if (a<b) cout<<"A<B"<<endl;
    if (a>b) cout<<"A>B"<<endl;

    TieuDe("SO NGUYEN");
    SoNguyen c;
    cout<<"Nhap so nguyen C: ";
    cin>>c;
    SoNguyen d;
    cout<<"Nhap so nguyen D: ";
    cin>>d;
    cout<<"C+D="<<c+d<<endl;
    cout<<"C-D="<<c-d<<endl;
    cout<<"C*D="<<c*d<<endl;
    cout<<"C/D="<<c/d<<endl;
    if (c==d) cout<<"C=D"<<endl;
    if (c<d) cout<<"C<D"<<endl;
    if (c>d) cout<<"C>D"<<endl;





}
