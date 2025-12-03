#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>
using namespace std;


// // // int main() {
// // //     int n = 5;
// // //     for (int i = 1; i <= n; ++i) {
// // //         for (int j = 1; j <= i; ++j) {
// // //             if (j == 1 || j == i || i == n){
// // //             cout << "* ";
// // //             }
// // //             else {
// // //                 cout << "  ";
// // //             }
// // //         }
// // //         cout << endl;
// // //     }
// // // }

// // // int main() {
// // //     int n = 5;
// // //     for (int i = 5; i >= 1; --i) {
// // //         for (int j = 1; j <= i; ++j) {
// // //             cout << "* ";
// // //         }
// // //         cout << endl;
// // //     }
// // // }

// // int main() {
// //     int n = 5;
// //     int m = 4;
// //     for (int i = 1; i <= n; ++i) {          // i là số dòng; j là số cột
// //         for (int j = 1; j <= m; ++j) {
// //             if (j == 1 || j == m || i == 1 || i == n){
// //             cout << "* ";
// //             }
// //             else {
// //                 cout << "  ";
// //             }
// //         }
// //         cout << endl;
// //     }
// // }
// // int main() {
// //     int l = 2;
// //     int r = 200;
// //     for (int i = 2; i * i <= r; i++) {      // i <= căn r (sử dụng i*i <= r thay vì i <= sqrt(r) để chạy nhanh hơn)
// //             // tìm bội số nhỏ nhất của i trong [l, r]
// //             int start = ((l + i - 1) / i) * i; // làm tròn lên để >= l và chia hết cho i. vd: l=100, i=8 => start=104
// //             // if (start < i * i) {
// //             //     start = i * i; // bội nhỏ nhất phải >= i*i
// //             // }
// //             cout << start << " ";
            
    
// //             // gạch bỏ tất cả bội số của i trong [l, r]
// //             // for (int j = start; j <= r; j += i) {
// //             //    is_prime[j - l] = false; // j ứng với chỉ số j-l
// //             //         }
            
// //         };
// //     // cout << endl;

// // }

// // ... (Phần code tiến trình giữ nguyên) ...

// #include <iostream>
// #include <thread>
// #include <chrono>
// #include <string>

// using namespace std;

// void IsProcessing_time(int scene){
//     using namespace std::chrono_literals; // cho phép dùng 500ms, 1s, ...
    
//     cout << "Đang xử lý";
//     cout.flush(); 

//     for (int i = 0; i <= 3; ++i) { // lặp 3 lần
//         this_thread::sleep_for(0.5s); // đợi 0.5 giây
//         cout << ".";
//         cout.flush();
//     }
//     cout << "\r";
//     cout << "\033[K"; 

//     cout<<"[Scene " << scene << "] ";
// };


// int main() {
//     cout << "Bắt đầu công việc..." << endl;
    
//     // Chuỗi mới ngắn hơn chuỗi "Đang xử lý..."
//     string short_msg = "Hoàn thành!";
//     IsProcessing_time(1);
    
//     // Kiểm tra dòng tiếp theo
//     cout << "Đây là dòng tiếp theo sau khi xóa." << endl;
    
//     return 0;
// }

// void swap(int& x, int& y) {
//     int temp = x;
//     x = y;
//     y = temp;
// }

// int main(){
//     int x = 0, y = 10;
//     swap(x, y);
//     cout<< x <<" "<<y;
// }


// string alphabets[] = { "p", "k", "h", "l", "m", "n", "w", "a", "e", "i", "o", "u", "'"};
// string consonants[] = { "p", "k", "h", "l", "m", "n", "w"};
// string vowels[][2] = { {"a", "ah"}, {"e", "eh"}, {"i", "ee"}, {"o", "oh"}, {"u", "oo"}};
// string vowels_group[][2] = {{"ai", "eye"}, {"ae", "eye"}, {"ao", "ow"}, {"au", "ow"}, {"ei", "ay"}, {"eu", "eh-oo"}, {"iu", "ew"}, {"oi", "oy"}, {"ou", "ow"}, {"ui", "ooey"}};
// string consonantArr[1000];

// int checkConsonants(string input){
//     int index = 0;
//     for (size_t i = 0; i<input.size();i++){
//         for (size_t j = 0; j< 7; j++){
//             if (input[i] == consonants[j][0]){
//                 if (i>0){
//                     if (input[i] == 'w' && (input[i-1] == 'i' || input[i-1] == 'e')){

//                         consonantArr[index] = 'v';
//                         index += 1;
//                         break;
//                     }
//                 }
//                 consonantArr[index] = input[i];
//                 index += 1;
//                 break;
//             }
//         }
//     }
//     return index;
// };

// int main(){
//     string input = "kaanmauawe";
//     // int count = checkConsonants(input);

//     // for (size_t i = 0; i<= count; i++){
//     //     cout<<consonantArr[i]<<endl;
//     // }
//     string pronunciation = "";
//     cout <<pronunciation<<endl;
// }

#include <iostream>
#include <string>
#include <algorithm> // Cần thiết nếu dùng transform, nhưng ở đây chỉ dùng logic vòng lặp

// Sử dụng namespace std để loại bỏ tiền tố "std::"
using namespace std; 

/**
 * @brief Ánh xạ và thay thế các ký tự có dấu tiếng Việt thành không dấu tương ứng.
 */
void simplify_vietnamese_string(string& s) {
    
    // 1. Định nghĩa các chuỗi ánh xạ trực tiếp
    // (A/a)
    const string VOWEL_A = "áàảãạăắằẳẵặâấầẩẫậÁÀẢÃẠĂẮẰẲẴẶÂẤẦẨẪẬ";
    const string TARGET_A =  "aaaaaaaaaaaaaaaaaAAAAAAAAAAAAAAAAAA";
    
    // (E/e)
    const string VOWEL_E = "éèẻẽẹêếềểễệÉÈẺẼẸÊẾỀỂỄỆ";
    const string TARGET_E =  "eeeeeeeeeeeeEEEEEEEEEE";

    // (I/i)
    const string VOWEL_I = "íìỉĩịÍÌỈĨỊ";
    const string TARGET_I =  "iiiiiIIIII";

    // (O/o)
    const string VOWEL_O = "óòỏõọôốồổỗộơớờởỡợÓÒỎÕỌÔỐỒỔỖỘƠỚỜỞỠỢ";
    const string TARGET_O =  "oooooooooooooooooOOOOOOOOOOOOOOOOOO";

    // (U/u)
    const string VOWEL_U = "úùủũụưứừửữựÚÙỦŨỤƯỨỪỬỮỰ";
    const string TARGET_U =  "uuuuuuuuuuuUUUUUUUUUU";

    // (Y/y)
    const string VOWEL_Y = "ýỳỷỹỵÝỲỶỸỴ";
    const string TARGET_Y =  "yyyyyYYYYY";
    
    // (D/d)
    const string VOWEL_D = "đĐ";
    const string TARGET_D =  "dD";

    // Mảng chứa tất cả các chuỗi ký tự có dấu cần thay thế
    const string old_chars_array[] = {
        VOWEL_A, VOWEL_E, VOWEL_I, VOWEL_O, VOWEL_U, VOWEL_Y, VOWEL_D
    };
    // Mảng chứa tất cả các chuỗi ký tự không dấu đích
    const string new_chars_array[] = {
        TARGET_A, TARGET_E, TARGET_I, TARGET_O, TARGET_U, TARGET_Y, TARGET_D
    };

    // Số lượng cặp ánh xạ (7 cặp: A, E, I, O, U, Y, D)
    const int NUM_MAPPINGS = 7;
    
    // 2. Thực hiện vòng lặp qua các cặp ánh xạ
    for (int map_index = 0; map_index < NUM_MAPPINGS; ++map_index) {
        const string& old_chars = old_chars_array[map_index];
        const string& new_chars = new_chars_array[map_index];

        // Vòng lặp để duyệt qua từng ký tự của chuỗi đầu vào (s)
        for (size_t i = 0; i < s.length(); ++i) {
            // Tìm vị trí của ký tự s[i] trong chuỗi ký tự có dấu (old_chars)
            size_t pos = old_chars.find(s[i]);
            
            // Nếu tìm thấy
            if (pos != string::npos) {
                // Thay thế s[i] bằng ký tự không dấu tương ứng
                s[i] = new_chars[pos];
            }
        }
    }
}

// int main() {
//     // string text = "Hàm simplify này không dùng vector. Lớp học: Ái ố, ữ, ự, đ. Xin chào!";
    
//     // cout << "Ban dau: " << text << endl;
//     // simplify_vietnamese_string(text);
//     // cout << "Ket qua: " << text << endl;

//     // return 0;
//     string a = "hãwaí'i";  //[h,...,...,w,a,...,...,',i]
//     size_t b= a.size();
//     bool test = a[2] == a[6];
//     cout<<test;
// }

// string new_string;
//     for (size_t i = 0; i < input.size();) {

//         unsigned char c = input[i];

//         // Nếu là UTF-8 (ký tự có dấu: 2 bytes)
//         if (c >= 0xC2) {
//             if (i + 1 < input.size()) {
//                 string utf8_char = input.substr(i, 2);  // lấy full ký tự

//                 bool replaced = false;
//                 for (size_t j = 0; j < 14; j++) {
//                     for (size_t k = 0; k < FROM[j].size(); k++) {
//                         if (utf8_char == FROM[j].substr(k, 1)) {
//                             new_string += TO[j][0];
//                             replaced = true;
//                             break;
//                         }
//                     }
//                     if (replaced) break;
//                 }

//                 if (!replaced) new_string += utf8_char;

//                 i += 2;  // nhảy đúng 2 bytes UTF-8
//                 continue;
//             }
//         }

//         // Nếu là ASCII 1 byte (p, k, h, l, a, e, o,...)
//         char ascii = input[i];
//         for (size_t j = 0; j < 14; j++) {
//             for (size_t k = 0; k < FROM[j].size(); k++) {
//                 if (ascii == FROM[j][k]) {
//                     ascii = TO[j][0];
//                     break;
//                 }
//             }
//         }

//         new_string += ascii;
//         i++;   // ký tự ASCII nên nhảy 1
//     }

//     input = new_string;

int main()

{
    string s = "grid"; 
    s[0] = s[0] - 32; 
    cout << s;

}