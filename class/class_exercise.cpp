#include <iostream>
using namespace std;

// Bài 2.1
// int main() {
//     cout << 1 << " " << endl;
//     cout << 2 << " " << 3 << endl;
//     cout << 4 << " " << 5 << " " << 6 << endl;
//     cout << 7 << " " << 8 << " " << 9 << " " << 10 << endl;
// }

//Bài 2.2
// int main() {
//     string name;
//     cin >>  name;
//     string age;
//     cin >> age;
//     cout << "Your name is " << name << endl;
//     cout << "Your age is " << age << endl;
//     cout << "*****************************" << endl;
//     cout << "* Name: " << name << "               *" << endl;
//     cout << "* Age: " << age << "                   *" << endl;
//     cout << "*****************************" << endl;
// }

// Bài 2.3
int main() {
    int num;
    cout << "Input your number:";
    cin >> num;

    cout << "      " << num << ".0" << endl;
    cout << "    " << num << ".0 " << num << ".0" << endl;
    cout << "  " << num << ".0 " << num << ".0 " << num << ".0" << endl;
    cout << num << ".0 " << num << ".0 " << num << ".0 " << num << ".0" << endl;
}
