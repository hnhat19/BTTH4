#include <iostream>
#include "SoPhuc.h"
using namespace std;

void TieuDe(const string title) {
    cout << "\n========== " << title << " ==========" << endl;
}

int main() {
    TieuDe("SO PHUC");
    SoPhuc a;
    SoPhuc b;
    cout << "Nhap So phuc A:\n";
    cin >> a;
    cout << "Nhap So phuc B:\n";
    cin >> b;
    cout << "A+B=" << (a + b) << endl;
    cout << "A-B=" << (a - b) << endl;
    cout << "A*B=" << (a * b) << endl;
    cout << "A/B=" << (a / b) << endl;
    if (a == b) cout << "A=B" << endl;
    if (a != b) cout << "A!=B" << endl;

    TieuDe("SO THUC");
    SoThuc c;
    cout << "Nhap so thuc C: ";
    cin >> c;
    SoThuc d;
    cout << "Nhap so thuc D: ";
    cin >> d;
    cout << "C+D=" << c + d << endl;
    cout << "C-D=" << c - d << endl;
    cout << "C*D=" << c * d << endl;
    cout << "C/D=" << c / d << endl;
    if (c == d) cout << "C=D" << endl;
    if (c != d) cout << "C!=D" << endl;
}
