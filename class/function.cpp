#include <iostream>
using namespace std;

//ex1
// void max(int x, int y){
//     if(x > y) cout<< "Max is "<<x;
//     else cout<<"Max is "<<y;
// }

// int main(){
//     int x, y;
//     cin>>x>>y;
//     max(x,y);
// }

//ex2

int checkPrime(int n, int& count){  //int& count là truyền trực tiếp tham chiếu gốc vào hàm.  
    bool isPrime = true;    //Tức là biến từ ngoài truyền vào hàm trong rồi được thay đổi theo hàm ở trong.
                            // giá trị đã được thay đổi sau đó được truyền lại ra ngoài
    if(n == 2) isPrime = true;
    if (n < 2) isPrime = false;
    for(int j = 2; j*j <= n;j++){
        if (n % j == 0){
            isPrime = false;
            break;
        }

    }
    if(isPrime == true){
        count += 1;
    }
    return count;
}
int main(){
    int N, count = 0;
    cin>>N;
    int arr[N];
    
    for(int i = 0; i< N; i++){
        cout<<"Type number: "; 
        cin>>arr[i];

        checkPrime(arr[i], count);

    }
    cout<<count;
    
}