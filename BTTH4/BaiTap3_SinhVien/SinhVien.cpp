#include "SinhVien.h"
#include <iostream>
#include <string>
#include <vector>
using namespace std;

    int SinhVien::slSV = 0;
    int SVDH::slSVDH = 0;
    int SVCD::slSVCD = 0;
    //=======SINHVIEN==========
    SinhVien::SinhVien():MSSV(0), HoTen(""), DiaChi(""),TongTinChi(0),DTB(0){
        ++slSV;
    }

    SinhVien::SinhVien(long mssv, string hoten,
             string diachi, int tongTinchi,
             double dtb):MSSV(mssv), HoTen(hoten), DiaChi(diachi),
             TongTinChi(tongTinchi),DTB(dtb){++slSV;}

    SinhVien::SinhVien(const SinhVien& sv): MSSV(sv.MSSV), HoTen(sv.HoTen),
                        DiaChi(sv.DiaChi),
                        TongTinChi(sv.TongTinChi),DTB(sv.DTB){++slSV;}

    SinhVien::~SinhVien(){--slSV;}
    //getter setter
    double SinhVien::getDTB(){return DTB;}

    //--------------SV Dai Hoc----------------

    SVDH::SVDH():SinhVien(), TenLuanVan(""), DiemLuanVan(0){
        ++slSVDH;
    }
    SVDH::SVDH(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, string tenLuanVan,double diemLuanVan)
             :SinhVien(mssv, hoten, diachi, tongTinchi, dtb),
             TenLuanVan(tenLuanVan), DiemLuanVan(diemLuanVan){++slSVDH;}

    SVDH::SVDH(const SVDH& sv):SinhVien(sv), TenLuanVan(sv.TenLuanVan),
                        DiemLuanVan(sv.DiemLuanVan)
                        {++slSVDH;}
    SVDH::~SVDH(){--slSVDH;}

    int SVDH::getslSVDH(){return slSVDH;}
    bool SVDH::TotNghiep() const{
        return TongTinChi>=170 && DTB >= 5 && DiemLuanVan>=5;
    }

    ostream& operator << (ostream& os, const SVDH sv){
        os<<"MSSV: "<<sv.MSSV<<endl
          <<"Ho ten: "<<sv.HoTen<<endl
          <<"Dia chi: "<<sv.DiaChi<<endl
          <<"Tong so tin chi: "<<sv.TongTinChi<<endl
          <<"Diem Trung binh: "<<sv.DTB<<endl
          <<"Ten Luan van: "<<sv.TenLuanVan<<endl
          <<"Diem Luan van: "<<sv.DiemLuanVan<<endl;
        return os;
    }
    istream& operator >> (istream& is, SVDH& sv){

        cout<<"---NHAP THONG TIN---\n";
        cout<<"MSSV: "; is>>sv.MSSV;cin.ignore();
          cout<<"Ho ten: "; getline(is, sv.HoTen);
          cout<<"Dia chi: ";getline(is, sv.DiaChi);
          cout<<"Tong so tin chi: ";is>>sv.TongTinChi;
          cout<<"Diem Trung binh: ";is>>sv.DTB;cin.ignore();
          cout<<"Ten Luan van: ";getline(is, sv.TenLuanVan);
          cout<<"Diem Luan van: ";is>>sv.DiemLuanVan;
          return is;
    }

    //-------SV Cao Dang----------

    SVCD::SVCD():SinhVien(), DiemTotNghiep(0){
        ++slSVCD;
    }
    SVCD::SVCD(long mssv, string hoten, string diachi, int tongTinchi,
         double dtb, double diemTotNghiep)
             :SinhVien(mssv, hoten, diachi, tongTinchi, dtb),
             DiemTotNghiep(diemTotNghiep){++slSVCD;}

    SVCD::SVCD(const SVCD& sv):SinhVien(sv), DiemTotNghiep(sv.DiemTotNghiep)
                        {++slSVCD;}
    SVCD::~SVCD(){--slSVCD;}


    int SVCD::getslSVCD(){return slSVCD;}
    bool SVCD::TotNghiep() const{
        return TongTinChi>=120 && DTB >= 5 && DiemTotNghiep>=5;
    }

    ostream& operator << (ostream& os, const SVCD sv){
        os<<"MSSV: "<<sv.MSSV<<endl
          <<"Ho ten: "<<sv.HoTen<<endl
          <<"Dia chi: "<<sv.DiaChi<<endl
          <<"Tong so tin chi: "<<sv.TongTinChi<<endl
          <<"Diem Trung binh: "<<sv.DTB<<endl
          <<"Diem Tot Nghiep: "<<sv.DiemTotNghiep<<endl;
        return os;
    }
    istream& operator >> (istream& is, SVCD& sv){

        cout<<"---NHAP THONG TIN---\n";
        cout<<"MSSV: "; is>>sv.MSSV;cin.ignore();
          cout<<"Ho ten: "; getline(is, sv.HoTen);
          cout<<"Dia chi: ";getline(is, sv.DiaChi);
          cout<<"Tong so tin chi: ";is>>sv.TongTinChi;
          cout<<"Diem Trung binh: ";is>>sv.DTB;
          cout<<"Diem Tot Nghiep: ";is>>sv.DiemTotNghiep;
          return is;
    }

