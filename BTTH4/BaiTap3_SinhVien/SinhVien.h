#ifndef SinhVien_H
#define SinhVien_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien{
private:
    static int slSV;
protected:
    long MSSV;
    string HoTen;
    string DiaChi;
    int TongTinChi;
    double DTB;
public:
    //constructor destructor
    SinhVien();
    SinhVien(long mssv, string hoten,
             string diachi, int tongTinchi,
             double dtb);
    SinhVien(const SinhVien& sv);
    virtual ~SinhVien();
    //getter setter

    double getDTB();
    //

    virtual bool TotNghiep() const = 0;
};

class SVDH:public SinhVien{
private:
    static int slSVDH;
    string TenLuanVan;
    double DiemLuanVan;
public:
    SVDH();
    SVDH(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, string tenLuanVan,double diemLuanVan);
    SVDH(const SVDH& sv);
    ~SVDH();
    int getslSVDH();
    bool TotNghiep() const override;

    friend ostream& operator << (ostream& os, const SVDH sv);
    friend istream& operator >> (istream& is, SVDH& sv);
};

class SVCD: public SinhVien{
private:
    static int slSVCD;
    double DiemTotNghiep;
public:
    SVCD();
    SVCD(long mssv, string hoten, string diachi,
         int tongTinchi, double dtb, double DiemTotNghiep);
    SVCD(const SVCD& sv);
    ~SVCD();
    int getslSVCD();
    bool TotNghiep() const override;

    friend ostream& operator << (ostream& os, const SVCD sv);
    friend istream& operator >> (istream& is, SVCD& sv);

};
#endif // SinhVien_H
