#include <iostream>
#include <string>
using namespace std;
int convertBinaryToDecimal(string n){
    int decimal = 0; 
    int power = 1;
    
    for (int i = n.length() - 1; i >= 0; i--){
        if (n[i] == '1'){
            decimal += power;
        }
        power *= 2;
        
    }
    return decimal;  
}

int main(){
    string n;
    cin >> n;
    cout << n << " in binary = " << convertBinaryToDecimal(n) << " in decimal";
    return 0;
}

// int main(){
//     string n = "01001";
//     cout << n[4];
//     return 0;
// }
// void swap( int &x, int &y )

// {
//     int temp = x;
//     x = y;
//     y = temp;
// }

// int main()

// {

//     int x,y;

//     cin>>x>>y;

//     swap(x,y);

//     cout<<x<<" "<<y;

//     return 0;

// }

int reverseNum(int n)
{
    int reverse = 0;
    while ( n!= 0){
        int digit = n % 10;
        reverse = reverse*10 + digit;
        n /= 10;
    }
    return reverse;
}
int main()
{
    int n;
    cin>>n;
    cout<<reverseNum(n);
    return 0;
}

