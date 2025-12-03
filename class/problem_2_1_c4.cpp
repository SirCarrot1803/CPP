#include <iostream>
#include <sstream>
#include <string>
using namespace std;

// int main() {
//     string input, out;               
//     getline(cin, input);

//     if (input == "") out = "Invalid input: Score is required";
//     else {
//         stringstream ss(input);
//         int score; char extra;
//         if (!(ss >> score) || (ss >> extra)) {  
//             // ss >> score sẽ tách string thành các phần và lấy phần đầu gán cho score 
//             //(VD: 123,57 được tách thành 123; , ; 57 
//             // và các giá trị này sẽ lần lượt được gán theo thứ tự 123 -> score; , -> extra; ... tùy vào biểu thức nào được gọi trước
//             // khi dùng ss >> score trong if thì giá trị sẽ được mặc định thành boolean.
//             // nếu kiểu dữ liệu ban đầu của score là int mà được ss gán cho 123 tức là True. còn "abc" thì False
//             // Tương tự extra là char mà được ss gán cho "," sẽ cho ra True.
//             out = "Invalid input: Score must be an integer";
//         } 
//         else if (score < 0)   out = "Invalid input: Score cannot be negative";
//         else if (score > 100) out = "Invalid input: Score cannot exceed 100";
//         else if (score >= 90) out = "Eligible";
//         else                  out = "Not eligible";
//     }
//     cout << out;
// }

// // Giải thích tác dụng của stringstream
// // Chuyển chuỗi sang số:	stringstream("123") >> x;
// // Chuyển số sang chuỗi:	stringstream ss; ss << x; string s = ss.str();
// // Xử lý nhiều dữ liệu trong một dòng nhập:	Dễ dàng tách từng phần bằng ss >> ...
// //  Kiểm tra định dạng nhập của người dùng:	Dễ dùng trong việc kiểm tra “chuỗi có phải là số hợp lệ không”
// int main() {
//     string input, out;               
//     getline(cin, input);

//     stringstream ss(input);
//     int score; int extra; int decimal;
//     ss >> score ;
//     if (ss >> extra) cout<< "True " << extra;
//     // cout << extra;
//     // cout << score << " | " << extra << " | " << decimal << endl; //180 | , | 1809

//     // stringstream ss("123");
//     // int score;

//     // if (ss >> score) {
//     //     cout << "Thành công, score = " << score;
//     // } else {
//     //     cout << "Thất bại khi đọc!";
//     // }
// }


int main(){
    string name, sex;
    int age, weight;
    float height;
    string line;

    getline(cin, line);
    stringstream ss(line);
    
    ss >> name >> age >> sex >> weight >> height;

    cout<<name<<endl;
    cout<<age<<endl;
    cout<<sex<<endl;
    cout<<weight<<endl;
    cout<<height<<endl;
}