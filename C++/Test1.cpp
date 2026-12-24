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

#include <iostream>
#include <iomanip>
using namespace std;
int main(){
    double x = 9.125341;
    cout<<fixed<<setprecision(2)<<x<<endl;
    cout<<fixed<<setprecision(3)<<x<<endl;
    cout<<fixed<<setprecision(0)<<x<<endl;
    return 0;
}