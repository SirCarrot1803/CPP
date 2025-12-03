#include <iostream>
#include <cmath>
using namespace std;

// int main() {
//     double F, C;
//     int choice;

//     cout<< "Input choice (1.F->C; 2.C->F ,3.quit): "<<endl;
//     cin>> choice;
//     if (choice == 1){
//         cout<< "Input F: "; cin>> F;
//         C = (5.0 / 9)*(F - 32);
//         cout<< C<<endl;
//     } else if (choice == 2){
//         cout<< "Input C: "; cin>> C;
//         F = (9.0 / 5)*C + 32;
//         cout<< F <<endl;
//     } else if (choice == 3){
//         cout<< "Program stop";
//     } else cout<<"Invalid option";
// }

#include <cmath>
#include <iomanip>
// int main(){
//     double a,b,c, res1, res2, delta, virtual_delta, real_sol;
//     cin>>a>>b>>c;
//     delta = b*b - 4*a*c;
    
//     if (a == 0 && b == 0 && c == 0) cout<<"Countless solutions";
//     else if(a == 0 && b == 0 && c != 0) cout <<"No solution";
//     else if (a == 0) cout << -c/b;
//     else{
//         if (delta <0 ) {
//             virtual_delta = sqrt(-delta)/(2*a);
//             real_sol = -b/(2*a);
//             cout<< fixed << setprecision(4);
//             cout << real_sol << " + "<<virtual_delta<<"*i"<<endl;
//             cout << real_sol << " - "<<virtual_delta<<"*i"<<endl;
//         } else if(delta == 0){
//             res1 = (-b + sqrt(delta))/(2*a);
//             cout<< res1;
//         } else if (delta > 0){
//             res1 = (-b + sqrt(delta))/(2*a);
//             res2 = (-b - sqrt(delta))/(2*a);
//             cout<< res1 << res2;
//         }
//     }
// }

// int main(){
//     double a;
//     cin>>a;
//     if (a >= 0 && a<90) cout<<"first quadrant";
//     else if (a >= 90 && a <180) cout << "second quadrant";
//     else if (a >= 180 && a <270) cout << "third quadrant";
//     else if (a >= 270 && a <360) cout << "fourth quadrant";
// }

// #include<iostream>
// #include<iomanip>
// #include<stdlib.h>
// #include<math.h>
// using namespace std;
// int main()
// {
//     int loop;
//     double num, total = 0, avg;
//     cin>>loop;
//     for(int i; i <= loop; i++){
//         cin>>num;
//         total += num;
//     }
//     avg = total/loop;
//     cout<<fixed<<setprecision(2)<<avg;
// }

// #include<iostream>
// #include<iomanip>
// #include<stdlib.h>
// #include<math.h>

// using namespace std;

// int main()
// {
//     int input;
//     long long result = 0,a = 0,b = 1;
    
//     cin>>input;
    
//     if (input == 0) {
//         result = 0;
//     } else if (input == 1) {
//         result = 1;
//     } else{
//         for(int i = 2; i<= input; i++){
//             result = a+b;
//             a = b;
//             b= result;
//         }
//     }
//     cout<<result;
    
// }


#include<iostream>
#include<iomanip>
#include<string.h>

using namespace std;

const int MAX = 100;

struct student{
    char name[20];
    long int rollno;
    char sex;
    float height;
    float weight;
};

int main() {
    student cls[MAX];
    float avg_h, total_h = 0;
    float avg_w, total_w = 0;
    int i,n;
    cout << "How many names ? \n";
    cin >> n;

    for (i = 0; i <= n-1; ++i){
        cout << "record = "<< i+1 << endl;
        cout << "name : "; cin>> cls[i].name;
        cout << "rollno : "; cin>> cls[i].rollno;
        cout << "sex : "; cin>> cls[i].sex;
        cout << "height : "; cin>> cls[i].height;
        cout << "weight : "; cin>> cls[i].weight;
        cout << endl;
    }
    

    cout <<left<< setw(20)<< "Name"<<left<< setw(20) <<"Rollno"<< left<< setw(20) << "Sex"<<left<< setw(20)<<"Height"<< left<< setw(20)<<"Weight"<< setw(20) << endl;

    for (int i = 0; i < n; i++){
        total_h += cls[i].height;
        total_w += cls[i].weight;
        cout <<fixed<<setprecision(2)<<left<< setw(20)<< cls[i].name<< left<< setw(20)  << cls[i].rollno<< left<< setw(20) << cls[i].sex << left<< setw(20)  << cls[i].height << left<< setw(20)  << cls[i].weight << endl;
    }
    cout<<fixed<<setprecision(5);
    avg_h = total_h/n;
    avg_w = total_w/n;
    cout<< avg_h << " " << avg_w;
    
}

