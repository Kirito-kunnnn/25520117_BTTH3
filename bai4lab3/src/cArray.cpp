#include "cArray.h"
#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

cArray::cArray() {
    arr = nullptr;
    n = 0;
}

cArray::~cArray() {
    if (arr != nullptr) {
        delete[] arr;
        arr = nullptr;
    }
}

bool cArray::isPrime(int num) {
    if (num < 2) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// Cập nhật: Nhập từng phần tử từ bàn phím
void cArray::NhapMang(int size) {
    if (arr != nullptr) delete[] arr;
    n = size;
    arr = new int[n];
    for (int i = 0; i < n; i++) {
        cout << "Nhap phan tu thu arr[" << i << "]: ";
        cin >> arr[i];
    }
}

void cArray::XuatMang() {
    cout << "Cac phan tu trong mang: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int cArray::DemX(int x) {
    int count = 0;
    for (int i = 0; i < n; i++) if (arr[i] == x) count++;
    return count;
}

bool cArray::KiemTraTangDan() {
    if (n <= 1) return true;
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) return false;
    }
    return true;
}

int cArray::TimLeNhoNhat() {
    int minOdd = -1;
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            if (!found || arr[i] < minOdd) {
                minOdd = arr[i];
                found = true;
            }
        }
    }
    return (found) ? minOdd : -1; // Trả về -1 nếu không có số lẻ
}

int cArray::TimSNTLonNhat() {
    int maxP = -1;
    for (int i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            if (maxP == -1 || arr[i] > maxP) maxP = arr[i];
        }
    }
    return maxP;
}

void cArray::SapXepTang() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) swap(arr[i], arr[j]);
        }
    }
}

void cArray::SapXepGiam() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) swap(arr[i], arr[j]);
        }
    }
}
