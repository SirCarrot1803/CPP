#include "struct.h"

struct Student{
    int ID;
    string name, classID, field;
    double gpa;

    void Student_info(){
        cout<< ID << " - " << name << " - " << classID << " - " << field << " - " <<fixed << setprecision(1)<< gpa  << endl;
    };
};
void IsProcessing_time(){
    using namespace std::chrono_literals; // cho phép dùng 500ms, 1s, ...
    
    cout << "Đang xử lý";
    cout.flush(); // ép in ra ngay lập tức (không bị đệm)
    //trong các console như VSCode có tích hợp sẵn auto flush nên không cần cout.flush() vẫn hoạt động bình thường
    //nhưng khi ghi ra file, in ra terminal không tương tác,... thì không thể auto flush.

    for (int i = 0; i < 3; ++i) { // lặp 3 lần
        this_thread::sleep_for(0.5s); // đợi 0.5 giây
        cout << ".";
        cout.flush();
    }

}

vector<Student> array;
void add_student(vector<Student>& array) {
    int student_num;

    cout << "Nhập số sinh viên muốn thêm vào: ";
    cin >> student_num;
    cin.ignore(); // bỏ ký tự '\n' còn sót lại

    for (int i = 0; i < student_num; i++) {
        cout << "----------------------\n";
        Student A;
        cout << "STT: " << i+1<<endl  ; 
        cout <<"MSSV: "; cin >> A.ID;

        cin.ignore();
        cout<<"Họ và tên: "; 
        getline(cin, A.name);

        cout << "Lớp: "; cin >> A.classID;
        cout<<"Ngành: "; cin >> A.field;
        cout<< "GPA: "; cin >> A.gpa;
        // stringstream ss(line);
        // ss >> A.ID >> A.name >> A.classID >> A.field >> A.gpa;

        array.push_back(A);
        IsProcessing_time();
    }
}

void student_list(vector<Student>& array){
    cout << "\nDanh sách sinh viên:\n";

    for (auto& i : array) {
        i.Student_info();
    }
};
void search_student(vector<Student>& array){
    string name;
    int ID, option;
    cout<<"Chọn option tìm kiếm (1.tên; 2.ID): ";
    cin>> option;
    cin.ignore();
    if (option == 1){
        cout<<"Nhập tên: ";
        getline(cin, name);
    }else if (option == 2){
        cout<<"Nhập ID: ";
        cin >> ID;
    }
    for (auto& i : array){
        if (i.ID == ID || i.name == name){
            cout << "Thông tin sinh viên: ";
            return i.Student_info();
        }
    };
    cout << "Không tìm thấy sinh viên"<< endl;
};


void top_student(vector<Student>& array){
    cout << "Top 3 sinh viên có GPA cao nhất là: "<< endl;
    sort(array.begin(), array.end(), [](Student a, Student b) {
        return a.gpa > b.gpa;   //Sắp xếp thứ tự giảm dần
    });

    int count = 0;
    for (auto& i : array){
        if (count < 3){
            i.Student_info();
        };
        count ++;
    };

};

////CHương trình so sánh tên
// vector<string> name_standardize(string name){        //name_standardize("Hoàng Thái Ngọc Anh") 
//     stringstream ss(name);                           //→ ["Hoàng", "Thái", "Ngọc", "Anh"]
//     vector<string> v;
//     string token;
//     while(ss >> token){
//         v.push_back(token);
//     }
//     return v;
// }
// bool comparation(Student a, Student b){          //["Hoàng", "Thái", "Ngọc", "Anh"]
//     vector<string> v1 = name_standardize(a.name), v2 = name_standardize(b.name);
//     if (v1.back() != v2.back()) return v1.back() < v2.back();
//     int len1 = v1.size(), len2 = v2.size();
//     for (int i = 0; i < min(len1, len2); i++){
//         if (v1[i] != v2[i]) return v1[i] < v2[i];
//     }

//     return len1 < len2;
// }

//OR
bool comparation(Student a, Student b){
    //Nguyễn Minh Hoàng
    int position_first_a = a.name.rfind(' ');   //vị trí của khoảng trống ngay trước tên
    int position_first_b = b.name.rfind(' ');   //dùng hàm .rfind() để tìm từ sau lên

    int position_family_a = a.name.find(' ');   //vị trí của khoảng trống ngay sau tên
    int position_family_b = b.name.find(' ');   //dùng hàm .find() để tìm từ trước xuống

    string first_name_a(a.name, position_first_a + 1, a.name.length() - position_first_a - 1);  //Hoàng
    string first_name_b(b.name, position_first_b + 1, b.name.length() - position_first_b - 1);

    string fam_name_a(a.name, 0, position_family_a );   //Nguyễn
    string fam_name_b(b.name, 0, position_family_b );

    string mid_name_a(a.name, position_family_a, position_first_a - position_family_a); //Minh
    string mid_name_b(b.name, position_family_b, position_first_b - position_family_b);

    if (first_name_a != first_name_b) return first_name_a < first_name_b;
    if (fam_name_a != fam_name_b) return fam_name_a < fam_name_b;
    if (mid_name_a != mid_name_b) return mid_name_a < mid_name_b;
    
    return a.name.size() < b.name.size();
}

void sort_by_name(vector<Student>& array){
    
    sort(array.begin(), array.end(), comparation);

    cout<< "Danh sách sau khi sắp xếp theo tên: " << endl;
    cout<< "------------------------" << endl;
    for (auto& i: array){
        i.Student_info();
    };
};


int main() {
        bool IsExit = false;
        int stu_option;
        vector<Student> array;
        
        while(IsExit != true){
            cout<< R"(
Hệ Thống Sinh Viên
    1. Thêm Sinh viên
    2. Hiển thị danh sách sinh viên
    3. Tìm Sinh Viên
    4. Top 3 sinh viên có GPA cao nhất   
    5. Sắp xếp danh sách theo tên
    6. Exit

Choose an option: )";
            cin >> stu_option;
            if (stu_option == 1) {
                add_student(array);
            }
            else if (stu_option == 2) {
                student_list(array);
                IsProcessing_time();
            }
            else if (stu_option == 3) {
                search_student(array);
                IsProcessing_time();
            }
            else if (stu_option == 4) {
                top_student(array);
                IsProcessing_time();
            }
            else if (stu_option == 5) {
                sort_by_name(array);
                IsProcessing_time();
            }
            else if (stu_option == 6) {
                IsProcessing_time();
                cout << "\nChương trình kết thúc!";
                for (int i = 0; i < 3; ++i) { // lặp 3 lần
                    this_thread::sleep_for(0.5s); // đợi 0.5 giây
                    cout << ".";
                    cout.flush();
                }
                this_thread::sleep_for(2s); // đợi thêm 1s

                IsExit = true;
            }
        };

        return 0;
    }