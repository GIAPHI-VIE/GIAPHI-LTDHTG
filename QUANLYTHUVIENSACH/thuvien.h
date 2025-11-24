#pragma once
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <memory>
#include <cstdlib>
#include <iomanip>
using namespace std;

// Lớp cơ bản Sach
class Sach {
protected:
    string maSach, tenSach, tacGia, nhaXuatBan;
    int namXuatBan, soLuong;
public:
    Sach();
    virtual void Nhap();
    virtual void Xuat();
    virtual string getMaSach();
    virtual void setSoLuong(int sl);
    int getSoLuong();
    string getTenSach();
    virtual string getLoaiSach() = 0;
    virtual void LuuFile(ofstream& file);
    virtual void DocFile(ifstream& file);
    virtual string getThongTinThem() = 0;
};

// Lớp SachGiaoKhoa kế thừa từ Sach
class SachGiaoKhoa : public Sach {
    string monHoc;
public:
    void Nhap() override;
    void Xuat() override;
    string getLoaiSach() override { return "SGK"; }
    void LuuFile(ofstream& file) override;
    void DocFile(ifstream& file) override;
    string getThongTinThem() override { return monHoc; }
};

// Lớp TapChi kế thừa từ Sach
class TapChi : public Sach {
    int soPhatHanh, thangPhatHanh;
public:
    void Nhap() override;
    void Xuat() override;
    string getLoaiSach() override { return "TAPCHI"; }
    void LuuFile(ofstream& file) override;
    void DocFile(ifstream& file) override;
    string getThongTinThem() override {
        return "So " + to_string(soPhatHanh) + " - Thang " + to_string(thangPhatHanh);
    }
};

// Lớp TieuThuyet kế thừa từ Sach
class TieuThuyet : public Sach {
    string theLoai;
public:
    void Nhap() override;
    void Xuat() override;
    string getLoaiSach() override { return "TIEUTHUYET"; }
    void LuuFile(ofstream& file) override;
    void DocFile(ifstream& file) override;
    string getThongTinThem() override { return theLoai; }
};

// Lớp DocGia
class DocGia {
    string maDocGia, hoTen, diaChi, soDienThoai;
public:
    void Nhap();
    void Xuat();
    string getMaDocGia();
    string getHoTen();
    void LuuFile(ofstream& file);
    void DocFile(ifstream& file);
};

// Lớp PhieuMuon
class PhieuMuon {
    string maPhieu, maDocGia, maSach, ngayMuon, ngayTra;
    bool daTra;
public:
    void Nhap(vector<DocGia>& dg, vector<shared_ptr<Sach>>& s);
    void Xuat();
    void TraSach();
    string getMaPhieu();
    string getMaSach();
    string getMaDocGia();
    bool getDaTra();
    void LuuFile(ofstream& file);
    void DocFile(ifstream& file);
};

// Khai báo các hàm quản lý
void ClearScreen();
void HienThiDuongDan(const string& duongDan);
void HienThiMenuChinh(const string& duongDan = "");
void HienThiMenuSach(const string& duongDan);
void HienThiMenuDocGia(const string& duongDan);
void HienThiMenuMuonTra(const string& duongDan);

void ThemSach(vector<shared_ptr<Sach>>& s, const string& duongDan);
void XoaSach(vector<shared_ptr<Sach>>& s, const string& duongDan);
void SuaSach(vector<shared_ptr<Sach>>& s, const string& duongDan);
void TimSach(vector<shared_ptr<Sach>>& s, const string& duongDan);
void HienThiSach(vector<shared_ptr<Sach>>& s, const string& duongDan);

void ThemDocGia(vector<DocGia>& dg, const string& duongDan);
void XoaDocGia(vector<DocGia>& dg, const string& duongDan);
void SuaDocGia(vector<DocGia>& dg, const string& duongDan);
void TimDocGia(vector<DocGia>& dg, const string& duongDan);
void HienThiDocGia(vector<DocGia>& dg, const string& duongDan);

void LapPhieuMuon(vector<PhieuMuon>& p, vector<DocGia>& dg, vector<shared_ptr<Sach>>& s, const string& duongDan);
void TraSach(vector<PhieuMuon>& p, vector<shared_ptr<Sach>>& s, const string& duongDan);
void HienThiPhieuMuon(vector<PhieuMuon>& p, const string& duongDan);

void LuuFile(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan);
void DocFile(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan);
void ThongKe(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan);

bool XacNhanThoat(const string& hanhDong);