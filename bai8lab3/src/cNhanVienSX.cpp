#include "cNhanVienSX.h"

cNhanVienSX::cNhanVienSX() {
    maNV = ""; hoTen = ""; ngaySinh = ""; soSanPham = 0; donGiaSanPham = 0;
}

cNhanVienSX::cNhanVienSX(string ma, string ten, string ns, int sp, double gia) {
    maNV = ma; hoTen = ten; ngaySinh = ns; soSanPham = sp; donGiaSanPham = gia;
}

// Getter/Setter
string cNhanVienSX::getMaNV() { return maNV; }
void cNhanVienSX::setMaNV(string ma) { maNV = ma; }
string cNhanVienSX::getHoTen() { return hoTen; }
void cNhanVienSX::setHoTen(string ten) { hoTen = ten; }
string cNhanVienSX::getNgaySinh() { return ngaySinh; }
void cNhanVienSX::setNgaySinh(string ns) { ngaySinh = ns; }
int cNhanVienSX::getSoSanPham() { return soSanPham; }
void cNhanVienSX::setSoSanPham(int sp) { soSanPham = sp; }
double cNhanVienSX::getDonGiaSanPham() { return donGiaSanPham; }
void cNhanVienSX::setDonGiaSanPham(double gia) { donGiaSanPham = gia; }

void cNhanVienSX::nhap() {
    cout << "  + Ma NV: "; getline(cin >> ws, maNV);
    cout << "  + Ho ten: "; getline(cin, hoTen);
    cout << "  + Ngay sinh (dd/mm/yyyy): "; getline(cin, ngaySinh);
    cout << "  + So san pham: "; cin >> soSanPham;
    cout << "  + Don gia: "; cin >> donGiaSanPham;
}

void cNhanVienSX::xuat() {
    cout << maNV << "\t| " << hoTen << "\t| " << ngaySinh << "\t| "
         << soSanPham << "\t| " << (long long)donGiaSanPham << "\t| "
         << (long long)tinhLuong() << endl;
}

double cNhanVienSX::tinhLuong() {
    return (double)soSanPham * donGiaSanPham;
}

int cNhanVienSX::layNamSinh() {
    if (ngaySinh.length() >= 4) {
        return stoi(ngaySinh.substr(ngaySinh.length() - 4));
    }
    return 0;
}
