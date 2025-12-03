#include <iostream>
#include <string>
#include <sstream>
#include <vector>
using namespace std;
//Exercise 1.1
// int main(){
//     int count = 0, num;
//     while (count <= 10)
//     {
//         cout << "Enter a number: " ;    cin >> num;
//         if (num > 76) {
//              cout << "you lose!\n";
//              count = 100;
//         }
//         else
//            cout << "Keep on trucking!\n";
//         count++;
//     }
// }


//Exercise 1.2
// int main(){
//     int count = 0;
//     double grade, total;
//     while (count < 5) {
//         cout << "“Enter a grade: “";
//         cin >> grade;
//         if (grade >= 0 && grade <= 100){
//             total = total + grade;
//             count ++;
//         }
        
//     }
//     cout << total;

// }

//part B
//1.1
// int main(){
//     int N, X;
//     cout << "Enter number N: "; cin >> N;

//     do{
//         cout << "Enter number X: "; cin >> X;

//     } while (X != N);


// }

//1.2
// int main(){
//     int N, X, total = 0;
//     cout << "Enter number N: "; cin >> N;

//     do {
//         cout << "Enter number X: "; cin >> X;
//         if (X!= N) total = total + X;
//     } while (X != N);

//     cout<< total;
// }

//1.3
// int main(){
//     int N, X, total = 0;
//     cout << "Enter number N: "; cin >> N;

//     do {
//         cout << "Enter number X: "; cin >> X;
//         if (X!= N) total = total + X;
//         if (X == N && X % 2 == 0) total = total + X;
//     } while (X != N);

//     cout<< total;
// }

//Section 2
//Exercise 1
// int main(){
//     int N;
//     cout<< "Enter N: ";
//     cin >> N;
//     for (int i = 1; i <= N; i++) cout<< i << " ";
// }

// Exercise 2.1
// int main(){
//     int gen_num = 9, guess_num;
//     do{
//         cout <<"Guess your number: "; cin >> guess_num;
//         if (guess_num == gen_num) cout<<"Correct! You win!!!";
//         else cout << "Wrong! Try again!" << endl;
//     } while (gen_num != guess_num);
// }


//Exercise 2.2
// int main(){
//     int N; bool Is_prime = true;
//     cout << "Input a number: "; cin>> N;
//     if (N == 2){
//         Is_prime = true;
//     };
//     if (N < 2){
//         Is_prime = false;
//     };
//     for(int i = 2; i*i <= N; i++){
//         if (N % i == 0){
//             Is_prime = false;
//             break;
//         }
//         Is_prime = true;
//     };
//     if (Is_prime == true) cout << "This is a prime number!!!";

//     if (Is_prime == false) cout << "This is not a prime number!!!";
// }

//2.4: Tìm số nguyên tố trong một khoảng được input
// int main(){
//     int start, end, cursor;
//     bool isPrime;
//     vector<int> prime;
//     string line;

//     getline(cin,line);
//     stringstream ss(line);

//     ss >> start >> end;
//     for (int i = start; i <= end; i++){
//         cursor = i;
//         isPrime = true;
//         for(int j = 2; j*j <= i; j++){
//             if (i % j == 0){
//                 isPrime = false;
//                 break;
//             }
//         }
//         if (isPrime == true) prime.push_back(i);
//     }
//     for(int i = 0; i<prime.size(); i++){
//         cout<<prime[i]<<" ";
//     }
// }


//2.5: Ước chung lớn nhất
// int main(){
//     int a, b, temp;
//     cin>> a>>b;
//     do {
//         temp = a % b;
//         a = b;
//         b = temp;
//     }while(b != 0);
//     cout<<"Ước chung lớn nhất: "<<a;
// }

//2.6
// int main(){
//     int row ;
//     cin>>row;

//     for(int i = 1; i<= row; i++ ){
//         for(int k = 1; k<= (row - i); k++){ //số khoảng trắng = số hàng - thứ tự hàng hiện tại
//             cout<<" ";
//         }
//         for (int j = 1; j<= (2*i - 1); j++){    //số * = 2*(số hàng) - 1
//             cout<<"*";
//         }
//         for(int k = 1; k<= (row - i); k++){
//             cout<<" ";
//         }
//         cout<<endl;
//     }
// }


int main(){
    int row, max_row;
    cin>>row;
    max_row = row*2 -1;
    for(int i = 1; i<= row; i++ ){
        for(int k = 1; k<= (row - i); k++){ //số khoảng trắng = số hàng - thứ tự hàng hiện tại
            cout<<" ";
        }
        for (int j = 1; j<= (2*i - 1); j++){    //số * = 2*(số hàng) - 1
            cout<<"*";
        }
        for(int k = 1; k<= (row - i); k++){
            cout<<" ";
        }
        cout<<endl;
    }
    for(int i = 1; i<= row - 1; i++ ){
    
        for(int k = 1; k<= i; k++){ //số khoảng trắng = thứ tự hàng hiện tại - số nửa hàng
            cout<<" ";
        }
        for (int j = 1; j <= (2*(row-i) - 1); j++){    //số * = 2*(hàng - thứ tự dòng) - 1
            cout<<"*";
        }
        for(int k = 1; k<= i; k++){
            cout<<" ";
        }
        cout<<endl;
    }
}