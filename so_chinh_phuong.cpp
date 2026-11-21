#include <iostream>
#include <cmath>

using namespace std;

// Ham dem so luong so chinh phuong tu 1 den n bang cong thuc O(1)
long long countSquareNumbers(long long n) {
    if (n <= 0) return 0;
    
    // Su dung sqrtl de dam bao do chinh xac cho so nguyen lon
    long long ans = sqrtl(n);

    // Xu ly sai so lam tron so thuc
    while ((ans + 1) * (ans + 1) <= n) ans++;
    while (ans * ans > n) ans--;

    return ans;
}

int main() {
    long long n;
    cout << "Nhap n: ";
    if (!(cin >> n)) {
        cout << "Gia tri nhap vao khong hop le!" << endl;
        return 1;
    }

    if (n < 1) {
        cout << "Khong co so chinh phuong nao trong khoang tu 1 den " << n << "." << endl;
    } else {
        long long count = countSquareNumbers(n);
        cout << "So luong so chinh phuong tu 1 den " << n << " la: " << count << endl;

        // Neu n khong qua lon (vi du n <= 10000), liet ke cac so chinh phuong
        if (n <= 10000) {
            cout << "Cac so chinh phuong: ";
            for (long long i = 1; i * i <= n; i++) {
                cout << i * i << " ";
            }
            cout << endl;
        }
    }

    return 0;
}

