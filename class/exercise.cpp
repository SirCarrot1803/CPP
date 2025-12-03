#include <iostream>
#include <iomanip>
#include <math.h>
using namespace std;


// Bài 2.1
// int main() {
//     int num = 1;
//     for (int i = 1; num <= 10; i++) {
//         for (int j = 1; j <= i; j++){
//             cout << num << " ";
//             num++;
//         }
//         cout << endl;
//     }
// }

// Bài 2.2
// int main() {
//     int n = 4;
//     int m = 15;
//     string name;
//     string age;
//     cin >> name;
//     cin >> age;
//     string quote_name = "Input your name: " + name;
//     string quote_age = "Input your age: " + age;
//     for (int i = 1; i <= n; ++i) {          // i là số dòng; j là số cột
//         for (int j = 1; j <= m; ++j) {
//             if (j == 1 || j == m || i == 1 || i == n){
//             cout << "* ";
//             }
//             else if (i == 2 && j == 2 && j < m-1) {
//                 cout << quote_name;
//                 j += (quote_name.length() - 1)/2;
//             }
//             else if (i == 3 && j == 2 && j < m-1) {
//                 cout << quote_age;
//                 j += (quote_age.length() - 1)/2;
//             }
//             else {
//                 cout << "  ";
//             }
//         }
//         cout << endl;
//     }
// }

// Bài 3.0
void input(float &leg1, float &leg2);

int main() {
    float leg1, leg2;
    input(leg1, leg2);
    float ch = sqrt(leg1 * leg1 + leg2 * leg2);
    cout << fixed << setprecision(2);
    cout << "Độ dài cạnh huyền là: " << ch;
}

void input(float &leg1, float &leg2) {
    cout << "Nhập cạnh góc vuông thứ 1: "; cin >> leg1;
    cout << "Nhập cạnh góc vuông thứ 2: "; cin >> leg2;
}
