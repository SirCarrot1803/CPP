#include <iostream>
#include <thread>   // std::this_thread::sleep_for
#include <chrono>   // std::chrono::milliseconds
using namespace std;


int main() {
    using namespace std::chrono_literals; // cho phép dùng 500ms, 1s, ...
    
    cout << "Đang xử lý";
    cout.flush(); // ép in ra ngay lập tức (không bị đệm)
    //trong các console như VSCode có tích hợp sẵn auto flush nên không cần cput.flush() vẫn hoạt động bình thường
    //nhưng khi ghi ra file, in ra terminal không tương tác,... thì không thể auto flush.

    for (int i = 0; i < 3; ++i) { // lặp 3 lần
        this_thread::sleep_for(2s); // đợi 0.5 giây
        cout << ".";
        cout.flush();
    }

    this_thread::sleep_for(3s); // đợi thêm 1s
    cout << "\nHoàn tất!\n";
    return 0;
}
