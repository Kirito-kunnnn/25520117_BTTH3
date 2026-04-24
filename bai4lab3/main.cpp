#include <iostream>
#include "cArray.h"

using namespace std;

int main() {
    cArray myArr;
    int n, x;

    cout << "Nhap so luong phan tu n: ";
    cin >> n;

    // Nhập mảng từ bàn phím
    myArr.NhapMang(n);
    myArr.XuatMang();

    // Kiểm thử các chức năng khác
    cout << "\nNhap gia tri x de dem: ";
    cin >> x;
    cout << "So lan xuat hien cua " << x << ": " << myArr.DemX(x) << endl;

    cout << "Mang tang dan? " << (myArr.KiemTraTangDan() ? "Dung" : "Sai") << endl;

    int minOdd = myArr.TimLeNhoNhat();
    if (minOdd != -1) cout << "So le nho nhat: " << minOdd << endl;
    else cout << "Khong co so le." << endl;

    int maxP = myArr.TimSNTLonNhat();
    if (maxP != -1) cout << "SNT lon nhat: " << maxP << endl;
    else cout << "Khong co SNT." << endl;

    cout << "\n--- Sap xep tang dan ---" << endl;
    myArr.SapXepTang();
    myArr.XuatMang();

    return 0;
}
