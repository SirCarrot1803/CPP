#include <iostream>
using namespace std;

const int maxn = 1000000 + 5;
bool is_prime[maxn];

void sieve(int l, int r) {
    // Bước 1: Giả định tất cả các số trong đoạn [l, r] đều là số nguyên tố
    for (int i = 0; i <= r - l; i++) {
        is_prime[i] = true;
    }

    // Nếu đoạn bắt đầu từ 1 thì loại riêng vì 1 không phải số nguyên tố
    if (l == 1) {
        is_prime[0] = false;
    }

   
    for (int i = 2; i * i <= r; i++) {      // i <= căn r (sử dụng i*i <= r thay vì i <= sqrt(r) để chạy nhanh hơn)
        // tìm bội số nhỏ nhất của i trong [l, r]
        int start = ((l + i - 1) / i) * i; // làm tròn lên để >= l và chia hết cho i. vd: l=100, i=8 => start=104
        if (start < i * i) {        //VD: l=10, r=100, i=5 => start =10 < 25 = i*i
            start = i * i; // bội nhỏ nhất phải >= i*i
        }

        // gạch bỏ tất cả bội số của i trong [l, r]  vd: [2, 200]
        for (int j = start; j <= r; j += i*2) {      // ví dụ: j = 4, 8, 12, 16, ...
            is_prime[j - l] = false; // j ứng với chỉ số j-l = {4-2, 8-2, 12-2, ...}
        }
    }
}

int main() {
    int l = 1, r = 100;
    sieve(l, r);

    for (int i = 1; i <= r-l+1; i++) {
        if (is_prime[i]) {
            cout << l + i << " "; // l+i là số thật sự trong đoạn
        }
    }
    cout << endl;
    return 0;
}
