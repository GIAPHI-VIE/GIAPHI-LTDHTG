#include "thuvien.h"

// Hàm xóa màn hình
void ClearScreen() {
    system("cls");
}

// Hàm hiển thị đường dẫn điều hướng
void HienThiDuongDan(const string& duongDan) {
    cout << "===============================================================\n";
    cout << "| " << left << setw(60) << duongDan << " |\n";
    cout << "===============================================================\n";
}

// Hàm xác nhận thoát
bool XacNhanThoat(const string& hanhDong) {
    cout << "\n! Ban co muon thoat " << hanhDong << "? (y/n): ";
    char confirm;
    cin >> confirm;
    cin.ignore();
    return (confirm == 'y' || confirm == 'Y');
}

// Hàm hiển thị menu chính
void HienThiMenuChinh(const string& duongDan) {
    ClearScreen();
    if (!duongDan.empty()) {
        HienThiDuongDan(duongDan);
    }
    else {
        HienThiDuongDan("HE THONG QUAN LY THU VIEN");
    }
    cout << "\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|                           MENU CHINH                         |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|  1. QUAN LY SACH                                             |\n";
    cout << "|  2. QUAN LY DOC GIA                                          |\n";
    cout << "|  3. QUAN LY MUON TRA SACH                                    |\n";
    cout << "|  4. LUU DU LIEU                                              |\n";
    cout << "|  5. DOC DU LIEU                                              |\n";
    cout << "|  6. THONG KE                                                 |\n";
    cout << "|  0. THOAT                                                    |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "\nChon chuc nang: ";
}

// Hàm hiển thị menu sách
void HienThiMenuSach(const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH");
    cout << "\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|                         QUAN LY SACH                         |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|  1. THEM SACH                                                |\n";
    cout << "|  2. XOA SACH                                                 |\n";
    cout << "|  3. SUA THONG TIN SACH                                       |\n";
    cout << "|  4. TIM KIEM SACH                                            |\n";
    cout << "|  5. HIEN THI DANH SACH SACH                                  |\n";
    cout << "|  9. QUAY LAI MENU CHINH                                      |\n";
    cout << "|  0. THOAT UNG DUNG                                           |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "\nChon chuc nang: ";
}

// Hàm hiển thị menu độc giả
void HienThiMenuDocGia(const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA");
    cout << "\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|                        QUAN LY DOC GIA                       |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|  1. THEM DOC GIA                                             |\n";
    cout << "|  2. XOA DOC GIA                                              |\n";
    cout << "|  3. SUA THONG TIN DOC GIA                                    |\n";
    cout << "|  4. TIM KIEM DOC GIA                                         |\n";
    cout << "|  5. HIEN THI DANH SACH DOC GIA                               |\n";
    cout << "|  9. QUAY LAI MENU CHINH                                      |\n";
    cout << "|  0. THOAT UNG DUNG                                           |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "\nChon chuc nang: ";
}

// Hàm hiển thị menu mượn trả
void HienThiMenuMuonTra(const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY MUON TRA SACH");
    cout << "\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|                     QUAN LY MUON TRA SACH                    |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "|  1. LAP PHIEU MUON SACH                                      |\n";
    cout << "|  2. TRA SACH                                                 |\n";
    cout << "|  3. HIEN THI DANH SACH PHIEU MUON                            |\n";
    cout << "|  9. QUAY LAI MENU CHINH                                      |\n";
    cout << "|  0. THOAT UNG DUNG                                           |\n";
    cout << "|--------------------------------------------------------------|\n";
    cout << "\nChon chuc nang: ";
}

// Cài đặt các phương thức cho lớp Sach
Sach::Sach() {
    maSach = tenSach = tacGia = nhaXuatBan = "";
    namXuatBan = soLuong = 0;
}

void Sach::Nhap() {
    cout << "Nhap ma sach: ";
    cin.ignore();
    getline(cin, maSach);
    cout << "Nhap ten sach: ";
    getline(cin, tenSach);
    cout << "Nhap tac gia: ";
    getline(cin, tacGia);
    cout << "Nhap nha xuat ban: ";
    getline(cin, nhaXuatBan);
    cout << "Nhap nam xuat ban: ";
    cin >> namXuatBan;
    cout << "Nhap so luong: ";
    cin >> soLuong;
}

void Sach::Xuat() {
    cout << "| " << setw(10) << left << maSach
        << "| " << setw(25) << left << tenSach
        << "| " << setw(20) << left << tacGia
        << "| " << setw(15) << left << nhaXuatBan
        << "| " << setw(8) << right << namXuatBan
        << "| " << setw(8) << right << soLuong;
}

string Sach::getMaSach() { return maSach; }
void Sach::setSoLuong(int sl) { soLuong = sl; }
int Sach::getSoLuong() { return soLuong; }
string Sach::getTenSach() { return tenSach; }

void Sach::LuuFile(ofstream& file) {
    file << maSach << endl;
    file << tenSach << endl;
    file << tacGia << endl;
    file << nhaXuatBan << endl;
    file << namXuatBan << endl;
    file << soLuong << endl;
}

void Sach::DocFile(ifstream& file) {
    getline(file, maSach);
    getline(file, tenSach);
    getline(file, tacGia);
    getline(file, nhaXuatBan);
    file >> namXuatBan;
    file >> soLuong;
    file.ignore();
}

// Cài đặt cho SachGiaoKhoa
void SachGiaoKhoa::Nhap() {
    Sach::Nhap();
    cin.ignore();
    cout << "Nhap mon hoc: ";
    getline(cin, monHoc);
}

void SachGiaoKhoa::Xuat() {
    Sach::Xuat();
    cout << "| " << setw(15) << left << "SGK"
        << "| " << setw(20) << left << monHoc << "|\n";
}

void SachGiaoKhoa::LuuFile(ofstream& file) {
    file << "SGK" << endl;
    Sach::LuuFile(file);
    file << monHoc << endl;
}

void SachGiaoKhoa::DocFile(ifstream& file) {
    Sach::DocFile(file);
    getline(file, monHoc);
}

// Cài đặt cho TapChi
void TapChi::Nhap() {
    Sach::Nhap();
    cout << "Nhap so phat hanh: ";
    cin >> soPhatHanh;
    cout << "Nhap thang phat hanh: ";
    cin >> thangPhatHanh;
    cin.ignore();
}

void TapChi::Xuat() {
    Sach::Xuat();
    cout << "| " << setw(15) << left << "Tap chi"
        << "| " << setw(20) << left << ("So " + to_string(soPhatHanh)) << "|\n";
}

void TapChi::LuuFile(ofstream& file) {
    file << "TAPCHI" << endl;
    Sach::LuuFile(file);
    file << soPhatHanh << endl;
    file << thangPhatHanh << endl;
}

void TapChi::DocFile(ifstream& file) {
    Sach::DocFile(file);
    file >> soPhatHanh;
    file >> thangPhatHanh;
    file.ignore();
}

// Cài đặt cho TieuThuyet
void TieuThuyet::Nhap() {
    Sach::Nhap();
    cin.ignore();
    cout << "Nhap the loai: ";
    getline(cin, theLoai);
}

void TieuThuyet::Xuat() {
    Sach::Xuat();
    cout << "| " << setw(15) << left << "Tieu thuyet"
        << "| " << setw(20) << left << theLoai << "|\n";
}

void TieuThuyet::LuuFile(ofstream& file) {
    file << "TIEUTHUYET" << endl;
    Sach::LuuFile(file);
    file << theLoai << endl;
}

void TieuThuyet::DocFile(ifstream& file) {
    Sach::DocFile(file);
    getline(file, theLoai);
}

// Cài đặt cho DocGia
void DocGia::Nhap() {
    cout << "Nhap ma doc gia: ";
    cin.ignore();
    getline(cin, maDocGia);
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);
    cout << "Nhap dia chi: ";
    getline(cin, diaChi);
    cout << "Nhap so dien thoai: ";
    getline(cin, soDienThoai);
}

void DocGia::Xuat() {
    cout << "| " << setw(12) << left << maDocGia
        << "| " << setw(25) << left << hoTen
        << "| " << setw(20) << left << diaChi
        << "| " << setw(15) << left << soDienThoai << "|\n";
}

string DocGia::getMaDocGia() { return maDocGia; }
string DocGia::getHoTen() { return hoTen; }

void DocGia::LuuFile(ofstream& file) {
    file << maDocGia << endl;
    file << hoTen << endl;
    file << diaChi << endl;
    file << soDienThoai << endl;
}

void DocGia::DocFile(ifstream& file) {
    getline(file, maDocGia);
    getline(file, hoTen);
    getline(file, diaChi);
    getline(file, soDienThoai);
}

// Cài đặt cho PhieuMuon
void PhieuMuon::Nhap(vector<DocGia>& dg, vector<shared_ptr<Sach>>& s) {
    cout << "Nhap ma phieu: ";
    cin.ignore();
    getline(cin, maPhieu);

    string maDG, maS;
    bool found = false;

    // Kiểm tra mã độc giả
    do {
        cout << "Nhap ma doc gia: ";
        getline(cin, maDG);
        found = false;
        for (auto& x : dg) {
            if (x.getMaDocGia() == maDG) {
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "LOI: Ma doc gia khong ton tai! Nhap lai.\n";
        }
    } while (!found);
    maDocGia = maDG;

    // Kiểm tra mã sách
    found = false;
    do {
        cout << "Nhap ma sach: ";
        getline(cin, maS);
        for (auto& x : s) {
            if (x->getMaSach() == maS && x->getSoLuong() > 0) {
                found = true;
                x->setSoLuong(x->getSoLuong() - 1);
                break;
            }
        }
        if (!found) {
            cout << "LOI: Ma sach khong ton tai hoac het sach! Nhap lai.\n";
        }
    } while (!found);
    maSach = maS;

    cout << "Nhap ngay muon (dd/mm/yyyy): ";
    getline(cin, ngayMuon);
    cout << "Nhap ngay tra du kien (dd/mm/yyyy): ";
    getline(cin, ngayTra);
    daTra = false;
}

void PhieuMuon::Xuat() {
    cout << "| " << setw(10) << left << maPhieu
        << "| " << setw(12) << left << maDocGia
        << "| " << setw(10) << left << maSach
        << "| " << setw(12) << left << ngayMuon
        << "| " << setw(12) << left << ngayTra
        << "| " << setw(10) << left << (daTra ? "Da tra" : "Dang muon") << "|\n";
}

void PhieuMuon::TraSach() {
    daTra = true;
}

string PhieuMuon::getMaPhieu() { return maPhieu; }
string PhieuMuon::getMaSach() { return maSach; }
string PhieuMuon::getMaDocGia() { return maDocGia; }
bool PhieuMuon::getDaTra() { return daTra; }

void PhieuMuon::LuuFile(ofstream& file) {
    file << maPhieu << endl;
    file << maDocGia << endl;
    file << maSach << endl;
    file << ngayMuon << endl;
    file << ngayTra << endl;
    file << daTra << endl;
}

void PhieuMuon::DocFile(ifstream& file) {
    getline(file, maPhieu);
    getline(file, maDocGia);
    getline(file, maSach);
    getline(file, ngayMuon);
    getline(file, ngayTra);
    file >> daTra;
    file.ignore();
}

// Các hàm quản lý
void ThemSach(vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH -> THEM SACH");
    cout << "\n";

    int loai;
    cout << "Chon loai sach (1: SGK, 2: Tap chi, 3: Tieu thuyet): ";
    cin >> loai;

    if (cin.fail()) {
        cin.clear();
        cin.ignore();
        cout << "LOI: Lua chon khong hop le!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.get();
        return;
    }

    shared_ptr<Sach> newSach;
    switch (loai) {
    case 1:
        newSach = make_shared<SachGiaoKhoa>();
        break;
    case 2:
        newSach = make_shared<TapChi>();
        break;
    case 3:
        newSach = make_shared<TieuThuyet>();
        break;
    default:
        cout << "LOI: Loai khong hop le!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    newSach->Nhap();
    s.push_back(newSach);
    cout << "\nTHEM SACH THANH CONG!\n";
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void XoaSach(vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH -> XOA SACH");
    cout << "\n";

    if (s.empty()) {
        cout << "LOI: Danh sach sach rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma sach can xoa: ";
    cin.ignore();
    getline(cin, ma);

    for (auto it = s.begin(); it != s.end(); ++it) {
        if ((*it)->getMaSach() == ma) {
            if (XacNhanThoat("xoa sach nay")) {
                s.erase(it);
                cout << "\nXOA SACH THANH CONG!\n";
            }
            else {
                cout << "\nDA HUY THAO TAC XOA!\n";
            }
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay sach co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void SuaSach(vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH -> SUA SACH");
    cout << "\n";

    if (s.empty()) {
        cout << "LOI: Danh sach sach rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma sach can sua: ";
    cin.ignore();
    getline(cin, ma);

    for (auto& x : s) {
        if (x->getMaSach() == ma) {
            cout << "\nNhap thong tin moi cho sach:\n";
            x->Nhap();
            cout << "\nSUA SACH THANH CONG!\n";
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.ignore();
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay sach co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void TimSach(vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH -> TIM KIEM SACH");
    cout << "\n";

    if (s.empty()) {
        cout << "LOI: Danh sach sach rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma sach can tim: ";
    cin.ignore();
    getline(cin, ma);

    for (auto& x : s) {
        if (x->getMaSach() == ma) {
            cout << "\nTHONG TIN SACH:\n";
            cout << "------------------------------------------------------------------------------------------------------------------------\n";
            cout << "| Ma Sach  | Ten Sach                | Tac Gia            | Nha Xuat Ban   | Nam XB   | So Luong | Loai       | Thong Tin Them       |\n";
            cout << "------------------------------------------------------------------------------------------------------------------------\n";
            x->Xuat();
            cout << "------------------------------------------------------------------------------------------------------------------------\n";
            cout << "\nNhan phim bat ky de tiep tuc...";
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay sach co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void HienThiSach(vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY SACH -> DANH SACH SACH");
    cout << "\n";

    if (s.empty()) {
        cout << "LOI: Danh sach sach rong!\n";
    }
    else {
        cout << "------------------------------------------------------------------------------------------------------------------------\n";
        cout << "| Ma Sach  | Ten Sach                | Tac Gia            | Nha Xuat Ban   | Nam XB   | So Luong | Loai       | Thong Tin Them       |\n";
        cout << "------------------------------------------------------------------------------------------------------------------------\n";
        for (auto& x : s) {
            x->Xuat();
        }
        cout << "------------------------------------------------------------------------------------------------------------------------\n";
        cout << "\nTONG SO: " << s.size() << " SACH\n";
    }
    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void ThemDocGia(vector<DocGia>& dg, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA -> THEM DOC GIA");
    cout << "\n";

    DocGia newDG;
    newDG.Nhap();
    dg.push_back(newDG);
    cout << "\nTHEM DOC GIA THANH CONG!\n";
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void XoaDocGia(vector<DocGia>& dg, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA -> XOA DOC GIA");
    cout << "\n";

    if (dg.empty()) {
        cout << "LOI: Danh sach doc gia rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma doc gia can xoa: ";
    cin.ignore();
    getline(cin, ma);

    for (auto it = dg.begin(); it != dg.end(); ++it) {
        if (it->getMaDocGia() == ma) {
            if (XacNhanThoat("xoa doc gia nay")) {
                dg.erase(it);
                cout << "\nXOA DOC GIA THANH CONG!\n";
            }
            else {
                cout << "\nDA HUY THAO TAC XOA!\n";
            }
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay doc gia co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void SuaDocGia(vector<DocGia>& dg, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA -> SUA DOC GIA");
    cout << "\n";

    if (dg.empty()) {
        cout << "LOI: Danh sach doc gia rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma doc gia can sua: ";
    cin.ignore();
    getline(cin, ma);

    for (auto& x : dg) {
        if (x.getMaDocGia() == ma) {
            cout << "\nNhap thong tin moi cho doc gia:\n";
            x.Nhap();
            cout << "\nSUA DOC GIA THANH CONG!\n";
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.ignore();
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay doc gia co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void TimDocGia(vector<DocGia>& dg, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA -> TIM KIEM DOC GIA");
    cout << "\n";

    if (dg.empty()) {
        cout << "LOI: Danh sach doc gia rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma doc gia can tim: ";
    cin.ignore();
    getline(cin, ma);

    for (auto& x : dg) {
        if (x.getMaDocGia() == ma) {
            cout << "\nTHONG TIN DOC GIA:\n";
            cout << "-------------------------------------------------------------------------------------------\n";
            cout << "| Ma Doc Gia | Ho Ten                  | Dia Chi            | So Dien Thoai   |\n";
            cout << "-------------------------------------------------------------------------------------------\n";
            x.Xuat();
            cout << "-------------------------------------------------------------------------------------------\n";
            cout << "\nNhan phim bat ky de tiep tuc...";
            cin.get();
            return;
        }
    }
    cout << "\nLOI: Khong tim thay doc gia co ma: " << ma << endl;
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void HienThiDocGia(vector<DocGia>& dg, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY DOC GIA -> DANH SACH DOC GIA");
    cout << "\n";

    if (dg.empty()) {
        cout << "LOI: Danh sach doc gia rong!\n";
    }
    else {
        cout << "-------------------------------------------------------------------------------------------\n";
        cout << "| Ma Doc Gia | Ho Ten                  | Dia Chi            | So Dien Thoai   |\n";
        cout << "-------------------------------------------------------------------------------------------\n";
        for (auto& x : dg) {
            x.Xuat();
        }
        cout << "-------------------------------------------------------------------------------------------\n";
        cout << "\nTONG SO: " << dg.size() << " DOC GIA\n";
    }
    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void LapPhieuMuon(vector<PhieuMuon>& p, vector<DocGia>& dg, vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY MUON TRA -> LAP PHIEU MUON");
    cout << "\n";

    if (dg.empty() || s.empty()) {
        cout << "LOI: Khong the lap phieu muon! Danh sach doc gia hoac sach rong.\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    PhieuMuon newPM;
    newPM.Nhap(dg, s);
    p.push_back(newPM);
    cout << "\nLAP PHIEU MUON THANH CONG!\n";
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void TraSach(vector<PhieuMuon>& p, vector<shared_ptr<Sach>>& s, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY MUON TRA -> TRA SACH");
    cout << "\n";

    if (p.empty()) {
        cout << "LOI: Danh sach phieu muon rong!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    string ma;
    cout << "Nhap ma phieu muon: ";
    cin.ignore();
    getline(cin, ma);

    bool found = false;
    for (auto& x : p) {
        if (x.getMaPhieu() == ma && !x.getDaTra()) {
            x.TraSach();
            // Tăng số lượng sách khi trả
            for (auto& book : s) {
                if (book->getMaSach() == x.getMaSach()) {
                    book->setSoLuong(book->getSoLuong() + 1);
                    break;
                }
            }
            cout << "\nTRA SACH THANH CONG!\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "\nLOI: Khong tim thay phieu muon hoac da tra!\n";
    }
    cout << "Nhan phim bat ky de tiep tuc...";
    cin.get();
}

void HienThiPhieuMuon(vector<PhieuMuon>& p, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> QUAN LY MUON TRA -> DANH SACH PHIEU MUON");
    cout << "\n";

    if (p.empty()) {
        cout << "LOI: Danh sach phieu muon rong!\n";
    }
    else {
        cout << "------------------------------------------------------------------------------\n";
        cout << "| Ma Phieu | Ma Doc Gia | Ma Sach  | Ngay Muon  | Ngay Tra   | Trang Thai |\n";
        cout << "------------------------------------------------------------------------------\n";
        for (auto& x : p) {
            x.Xuat();
        }
        cout << "------------------------------------------------------------------------------\n";

        int dangMuon = 0;
        for (auto& x : p) {
            if (!x.getDaTra()) dangMuon++;
        }
        cout << "\nTHONG KE: " << dangMuon << " DANG MUON, " << (p.size() - dangMuon) << " DA TRA\n";
    }
    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void LuuFile(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> LUU DU LIEU");
    cout << "\n";

    ofstream fo("data.txt");
    if (!fo) {
        cout << "LOI: Khong the mo file de ghi!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    // Lưu sách
    fo << "SACH:" << s.size() << endl;
    for (auto& x : s) {
        x->LuuFile(fo);
    }

    // Lưu độc giả
    fo << "DOCGIA:" << dg.size() << endl;
    for (auto& x : dg) {
        x.LuuFile(fo);
    }

    // Lưu phiếu mượn
    fo << "PHIEUMUON:" << p.size() << endl;
    for (auto& x : p) {
        x.LuuFile(fo);
    }

    fo.close();
    cout << "LUU DU LIEU THANH CONG VAO FILE data.txt!\n";
    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void DocFile(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> DOC DU LIEU");
    cout << "\n";

    ifstream fi("data.txt");
    if (!fi) {
        cout << "LOI: Khong tim thay file du lieu!\n";
        cout << "\nNhan phim bat ky de tiep tuc...";
        cin.ignore();
        cin.get();
        return;
    }

    // Xóa dữ liệu cũ
    s.clear();
    dg.clear();
    p.clear();

    string token;
    int count;

    // Đọc sách
    fi >> token;
    fi >> count;
    fi.ignore();
    for (int i = 0; i < count; i++) {
        string loai;
        getline(fi, loai);

        shared_ptr<Sach> newSach;
        if (loai == "SGK") {
            newSach = make_shared<SachGiaoKhoa>();
        }
        else if (loai == "TAPCHI") {
            newSach = make_shared<TapChi>();
        }
        else if (loai == "TIEUTHUYET") {
            newSach = make_shared<TieuThuyet>();
        }

        if (newSach) {
            newSach->DocFile(fi);
            s.push_back(newSach);
        }
    }

    // Đọc độc giả
    fi >> token;
    fi >> count;
    fi.ignore();
    for (int i = 0; i < count; i++) {
        DocGia newDG;
        newDG.DocFile(fi);
        dg.push_back(newDG);
    }

    // Đọc phiếu mượn
    fi >> token;
    fi >> count;
    fi.ignore();
    for (int i = 0; i < count; i++) {
        PhieuMuon newPM;
        newPM.DocFile(fi);
        p.push_back(newPM);
    }

    fi.close();
    cout << "DOC DU LIEU THANH CONG TU FILE data.txt!\n";
    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

void ThongKe(vector<shared_ptr<Sach>>& s, vector<DocGia>& dg, vector<PhieuMuon>& p, const string& duongDan) {
    ClearScreen();
    HienThiDuongDan(duongDan + " -> THONG KE");
    cout << "\n";

    cout << "================================\n";
    cout << "| Chi tieu               | So luong     |\n";
    cout << "================================\n";
    cout << "| Tong so sach           | " << setw(12) << right << s.size() << " |\n";
    cout << "| Tong so doc gia        | " << setw(12) << right << dg.size() << " |\n";

    int dangMuon = 0;
    for (auto& x : p) {
        if (!x.getDaTra()) {
            dangMuon++;
        }
    }
    cout << "| So sach dang muon      | " << setw(12) << right << dangMuon << " |\n";
    cout << "| So sach da tra         | " << setw(12) << right << (p.size() - dangMuon) << " |\n";

    // Thống kê số lượng từng loại sách
    int sgk = 0, tapchi = 0, tieuthuyet = 0;
    for (auto& x : s) {
        if (x->getLoaiSach() == "SGK") sgk++;
        else if (x->getLoaiSach() == "TAPCHI") tapchi++;
        else if (x->getLoaiSach() == "TIEUTHUYET") tieuthuyet++;
    }
    cout << "| Sach giao khoa         | " << setw(12) << right << sgk << " |\n";
    cout << "| Tap chi                | " << setw(12) << right << tapchi << " |\n";
    cout << "| Tieu thuyet            | " << setw(12) << right << tieuthuyet << " |\n";
    cout << "================================\n";

    cout << "\nNhan phim bat ky de tiep tuc...";
    cin.ignore();
    cin.get();
}

int main() {
    vector<shared_ptr<Sach>> sach;
    vector<DocGia> docgia;
    vector<PhieuMuon> phieumuon;
    int chon;
    string currentPath = "HE THONG QUAN LY THU VIEN";

    do {
        HienThiMenuChinh(currentPath);
        cin >> chon;

        if (cin.fail()) {
            cin.clear();
            cin.ignore();
            cout << "LOI: Lua chon khong hop le! Vui long nhap so.\n";
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.get();
            continue;
        }

        switch (chon) {
        case 1: {
            int chonSach;
            do {
                HienThiMenuSach(currentPath);
                cin >> chonSach;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore();
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.get();
                    continue;
                }

                switch (chonSach) {
                case 1: ThemSach(sach, currentPath); break;
                case 2: XoaSach(sach, currentPath); break;
                case 3: SuaSach(sach, currentPath); break;
                case 4: TimSach(sach, currentPath); break;
                case 5: HienThiSach(sach, currentPath); break;
                case 9: break; // Quay lại
                case 0:
                    if (XacNhanThoat("ung dung")) {
                        cout << "\nCAM ON DA SU DUNG HE THONG!\n";
                        return 0;
                    }
                    break;
                default:
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.ignore();
                    cin.get();
                }
            } while (chonSach != 9);
            break;
        }
        case 2: {
            int chonDocGia;
            do {
                HienThiMenuDocGia(currentPath);
                cin >> chonDocGia;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore();
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.get();
                    continue;
                }

                switch (chonDocGia) {
                case 1: ThemDocGia(docgia, currentPath); break;
                case 2: XoaDocGia(docgia, currentPath); break;
                case 3: SuaDocGia(docgia, currentPath); break;
                case 4: TimDocGia(docgia, currentPath); break;
                case 5: HienThiDocGia(docgia, currentPath); break;
                case 9: break;
                case 0:
                    if (XacNhanThoat("ung dung")) {
                        cout << "\nCAM ON DA SU DUNG HE THONG!\n";
                        return 0;
                    }
                    break;
                default:
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.ignore();
                    cin.get();
                }
            } while (chonDocGia != 9);
            break;
        }
        case 3: {
            int chonMuonTra;
            do {
                HienThiMenuMuonTra(currentPath);
                cin >> chonMuonTra;

                if (cin.fail()) {
                    cin.clear();
                    cin.ignore();
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.get();
                    continue;
                }

                switch (chonMuonTra) {
                case 1: LapPhieuMuon(phieumuon, docgia, sach, currentPath); break;
                case 2: TraSach(phieumuon, sach, currentPath); break;
                case 3: HienThiPhieuMuon(phieumuon, currentPath); break;
                case 9: break;
                case 0:
                    if (XacNhanThoat("ung dung")) {
                        cout << "\nCAM ON DA SU DUNG HE THONG!\n";
                        return 0;
                    }
                    break;
                default:
                    cout << "LOI: Lua chon khong hop le!\n";
                    cout << "Nhan phim bat ky de tiep tuc...";
                    cin.ignore();
                    cin.get();
                }
            } while (chonMuonTra != 9);
            break;
        }
        case 4:
            LuuFile(sach, docgia, phieumuon, currentPath);
            break;
        case 5:
            DocFile(sach, docgia, phieumuon, currentPath);
            break;
        case 6:
            ThongKe(sach, docgia, phieumuon, currentPath);
            break;
        case 0:
            if (XacNhanThoat("ung dung")) {
                cout << "\nCAM ON DA SU DUNG HE THONG!\n";
                return 0;
            }
            break;
        default:
            cout << "LOI: Lua chon khong hop le!\n";
            cout << "Nhan phim bat ky de tiep tuc...";
            cin.ignore();
            cin.get();
        }
    } while (chon != 0);

    return 0;
}