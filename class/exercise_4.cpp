#include <iostream>
#include <string>
using namespace std;

// Bài 4.1
// int main(){
//     string product_code;
//     cout <<"Type string code: ";
//     cin >>  product_code;
//     string encoded_str(product_code,4);
//     cout << "Information of the product: "<< encoded_str;
// }

// Bài 4.2
int main(){
    string full_name;
    int fixed_length_P;

    cout <<"Type full name: ";
    getline(cin, full_name);
    cout <<"Type fixed length P: ";
    cin >>  fixed_length_P;

    string first_name(full_name,0, fixed_length_P);
    cout << "The first name: "<< first_name;
}

// Bài 4.3
// int main(){
    
//     string full_name;
//     int L, Nlast;

//     cout << "Enter full name: ";
//     getline(cin, full_name);
//     cout << "Enter total length: ";
//     cin >> L;

//     cout << "Enter index of last space: ";
//     cin >> Nlast;

//     string lastName(full_name, Nlast , L - Nlast);
//     cout << "Last Name: " << lastName ;
// }
