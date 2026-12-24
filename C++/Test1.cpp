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

// #include <iostream>
// #include <cstdlib> //for screen
// using namespace std;
// int main(){
//     string name, id;
//     int age;
//     cout<<"Insert your name: ";
//     cin>>name;
//     cout<<"Insert yout age: ";
//     cin>>age;
//     cout<<"Insert your ID: ";
//     cin>>id;
//     system("cls"); //clearscreen in C++
//     cout<<"Name : "<<name<<endl;
//     cout<<"ID   : "<<id<<endl;
//     cout<<"Age  : "<<age<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 5;
//     cout<<x<<endl;
//     x += 2;
//     cout<<x<<endl;
//     x -= 2;
//     cout<<x<<endl;
//     x *= 8;
//     cout<<x<<endl;
//     x /= 10;
//     cout<<x<<endl;
//     x %= 20;
//     cout<<x<<endl;
//     x &= 2;
//     cout<<x<<endl;
//     x |= 1;
//     cout<<x<<endl;
//     x ^= 5;
//     cout<<x<<endl;
//     x >>= 2;
//     cout<<x<<endl;
//     x <<= 1;
//     cout<<x<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 5, y = 2;
//     cout<<(x == y)<<endl;
//     cout<<(x != y)<<endl; //not equal
//     cout<<(x > y)<<endl;
//     cout<<(x < y)<<endl;
//     cout<<(x >= y)<<endl;
//     cout<<(x <= y)<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 5;
//     cout<<(x > 3 && x < 10)<<endl;
//     cout<<(x > 3 || x < 1)<<endl; //OR
//     cout<<!(x < 1 && x > 2)<<endl; //NOT
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int x = 8;
//     double y  = x;
//     cout<<y; //int can be save in double but double cannot save in int
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     double x = 10.9;
//     int y = static_cast<int>(x); //to make it into integer, delete the decimals
//     cout<<x<<endl;
//     cout<<y;
//     return 0;
// }

//the same way as below
#include <iostream>
using namespace std;
int main(){
    double x = 10.9;
    int y = (int) x;
    cout<<y;
    return 0;
}