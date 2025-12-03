#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

//Ex1
// int main(){
    // int N;
    // cin>>N;
    
    // int arr[N];
//     for(int i = 0; i< N; i++){
//         cout<<"Type number: "; 
//         cin>>arr[i];
//     }
//     cout<<"arr = {";
//     for (int j = 0; j < N; j++){
//         cout<<arr[j];
//         if (j < N - 1) cout<<";";
//     }
//     cout<<"}";
// }

//ex2
// int main(){
    // int N;
    // cin>>N;
    
    // int arr[N];
//     for(int i = 0; i< N; i++){
//         cout<<"Type number: "; 
//         cin>>arr[i];
//     }
//     cout<<"arr = {";
//     for (int j = N-1; j >= 0; j--){
//         cout<<arr[j];
//         if (j > 0) cout<<";";
//     }
//     cout<<"}";
// }

//Ex3
// int main(){
//     int N, count = 0;
//     cin>>N;
//     int arr[N];
    
//     for(int i = 0; i< N; i++){
//         bool isPrime = true;

//         cout<<"Type number: "; 
//         cin>>arr[i];

//         if(arr[i] == 2) isPrime = true;
//         if (arr[i] < 2) isPrime = false;
//         for(int j = 2; j*j <= arr[i];j++){
//             if (arr[i] % j == 0){
//                 isPrime = false;
//                 break;
//             }

//         }
//         if(isPrime == true){
//             count += 1;
//         }

//     }
//     cout<<count;
    
// }


//Ex4
int main(){
    int R,C;
    cout<<"Input row then input column"<<endl;
    cin>>R>>C;

    int arr[R][C];

    for(int i =0; i<R; i++){
        for(int j = 0; j< C; j++){
            cin>>arr[i][j];
        }
    }

    cout<<"The matrix array: "<<endl;
    for(int i =0; i<R; i++){
        for(int j = 0; j< C; j++){
            cout<<setw(5)<<left<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"Elements that have (i+j) divided by 5: ";
    for(int i = 0; i<R; i++){
        for(int j = 0; j< C; j++){
            if ((i + j) % 5 == 0) {
                cout<<arr[i][j]<<" ";
            }
        }
    }
    
}