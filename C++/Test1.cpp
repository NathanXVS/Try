// #include <iostream>
// using namespace std;
// int main(){
//     int x, y, sum;
//     bool k = false;
//     cout<<"Type a number: ";
//     cin>>x;
//     cout<<"Type another number: ";
//     cin>>y;
//     sum = x + y;
//     if (sum > 10)
//     {
//         k = true;
//         cout<<k;
//     }
//     else
//     {
//         cout<<k;
//     }
    
//     return 0;
// }

// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main(){
//     double x = 9.125341;
//     cout<<fixed<<setprecision(2)<<x<<endl;
//     cout<<fixed<<setprecision(3)<<x<<endl;
//     cout<<fixed<<setprecision(0)<<x<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string n;
//     string m;
//     cout<<"Input your name: ";
//     cin>>n;
//     cout<<"Input your sibling name: ";
//     cin>>m;
//     cout<<"Hello, my name is "<<n<<" and my sibling name is "<<m<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     auto x = "Saber"; //Automatic detects variabel type
//     cout<<"My name is "<<x<<endl;
//     return 0;
// }

#include <iostream>
#include <cstdlib> //for screen
using namespace std;
int main(){
    string name, id;
    int age;
    cout<<"Insert your name: ";
    cin>>name;
    cout<<"Insert yout age: ";
    cin>>age;
    cout<<"Insert your ID: ";
    cin>>id;
    system("cls"); //clearscreen in C++
    cout<<"Name : "<<name<<endl;
    cout<<"ID   : "<<id<<endl;
    cout<<"Age  : "<<age<<endl;
    return 0;
}