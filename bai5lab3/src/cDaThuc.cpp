#include "cDaThuc.h"
#include <cmath>
#include <algorithm>

// Khởi tạo mặc định bậc 0
cDaThuc::cDaThuc() {
    n = 0;
    a.push_back(0);
}

// Khởi tạo với bậc n cho trước
cDaThuc::cDaThuc(int bac) {
    n = bac;
    a.resize(n + 1, 0);
}

// Nhập đa thức
void cDaThuc::Nhap() {
    cout << "Nhap bac cua da thuc: ";
    cin >> n;
    a.clear();
    a.resize(n + 1);
    for (int i = n; i >= 0; i--) {
        cout << "Nhap he so cua x^" << i << ": ";
        cin >> a[i];
    }
}

// Xuất đa thức ra màn hình
void cDaThuc::Xuat() {
    bool isFirst = true;
    for (int i = n; i >= 0; i--) {
        if (a[i] == 0) continue;

        if (!isFirst && a[i] > 0) cout << " + ";
        if (a[i] < 0) cout << " - ";

        double val = abs(a[i]);
        if (val != 1 || i == 0) cout << val;

        if (i > 0) cout << "x";
        if (i > 1) cout << "^" << i;

        isFirst = false;
    }
    if (isFirst) cout << "0"; // Trường hợp đa thức bằng 0
    cout << endl;
}

// Tính giá trị đa thức P(x)
double cDaThuc::TinhGiaTri(double x) {
    double ketQua = 0;
    for (int i = 0; i <= n; i++) {
        ketQua += a[i] * pow(x, i);
    }
    return ketQua;
}

// Cộng hai đa thức
cDaThuc cDaThuc::Cong(const cDaThuc& dt) {
    int maxBac = max(this->n, dt.n);
    cDaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double h1 = (i <= this->n) ? this->a[i] : 0;
        double h2 = (i <= dt.n) ? dt.a[i] : 0;
        kq.a[i] = h1 + h2;
    }
    return kq;
}

// Trừ hai đa thức
cDaThuc cDaThuc::Tru(const cDaThuc& dt) {
    int maxBac = max(this->n, dt.n);
    cDaThuc kq(maxBac);
    for (int i = 0; i <= maxBac; i++) {
        double h1 = (i <= this->n) ? this->a[i] : 0;
        double h2 = (i <= dt.n) ? dt.a[i] : 0;
        kq.a[i] = h1 - h2;
    }
    return kq;
}

cDaThuc::~cDaThuc() {}
