#include "Matrix.h"
#include "Vector.h"
#include <iostream>
using namespace std;

int main(){
    Matrix A;
    cin>>A;
    Matrix B;
    cin>>B;
    Vector c;
    cin>>c;

    cout<<"Ma tran A:\n"<<A;
    cout<<"Ma tran B:\n"<<B;
    cout<<"Vector C: "<<c<<endl;

    cout<<"A + B:\n"<<A+B;
    cout<<"A - B:\n"<<A-B;
    cout<<"A * B:\n"<<A*B;

    cout<<"A * C: "<<MatrixNhanVector(A,c);

    return 0;
}
