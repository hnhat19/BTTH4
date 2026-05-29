#include "SinhVien.h"
#include <iostream>
#include <vector>
#include <string>
using namespace std;

void xuatSVDTBCaoNhat(SVDH aDH[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (aDH[i].getDTB() > aDH[maxIndex].getDTB())
            maxIndex = i;
    }
    cout << "=== SINH VIEN DAI HOC CO DTB CAO NHAT ===\n";
    cout << aDH[maxIndex];
}

int main(){
    int numSVDH, numSVCD;
    cout<<"========NHAP SINH VIEN DAI HOC============\n";
    cout<<"So luong sinh vien Dai hoc: ";cin>>numSVDH;
    SVDH aDH[numSVDH];
    for (int i=0;i<numSVDH;++i){
        cout<<i+1<<"/\n";
        cin>>aDH[i];
    }
    cout<<"========NHAP SINH VIEN CAO DANG============\n";
    cout<<"So luong sinh vien Cao dang: ";cin>>numSVCD;
    SVCD aCD[numSVCD];
    for (int i=0;i<numSVCD;++i){
        cout<<i+1<<"/\n";
        cin>>aCD[i];
    }

    cout<<"=========XUAT DANH SACH SINH VIEN=========\n";
    cout<<"---------Bac Dai Hoc----------------------\n";
    for (int i=0;i<numSVDH;++i){
        cout<<i<<"/\n";
        cout<<aDH[i];
    }
    cout<<"---------Bac Cao Dang----------------------\n";
    for (int i=0;i<numSVCD;++i){
        cout<<i<<"/\n";
        cout<<aCD[i];
    }

    cout<<"=========DANH SACH SINH VIEN TOT NGHIEP=========\n";
    cout<<"--------------Bac Dai Hoc-------------------\n";
    for (int i=0;i<numSVDH;++i){
        if(aDH[i].TotNghiep()) cout<<aDH[i];
    }
    cout<<"--------------Bac Cao Dang------------------\n";
    for (int i=0;i<numSVCD;++i){
        if(aCD[i].TotNghiep()) cout<<aCD[i];
    }
    cout<<"So Luong Sinh Vien Dai Hoc: "<<aDH[0].getslSVDH();

    xuatSVDTBCaoNhat(aDH,numSVDH);


    return 0;
}
