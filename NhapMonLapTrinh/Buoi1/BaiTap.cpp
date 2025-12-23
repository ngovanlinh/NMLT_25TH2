#include <iostream>
#include "SoNguyen.h"
using namespace std;

void nhapmang(int a[], int& n) {
	cout << "Nhap so luong phan tu: ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "Nhap phan tu thu " << i + 1 << ": ";
		cin >> a[i];
	}
}
void insonguyento(int a[], int n) {
	for(int i = 0; i < n; i++) {
		if (NguyenTo(a[i])) {
			cout << a[i] << " ";
		}
	}
}