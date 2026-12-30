// #include <iostream>
// using namespace std;
// int main(){
//     int i = 0;
//     while (i <= 5) { //for looping
//         cout<<i<<endl;
//         i++;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int countdown = 3;
//     while (countdown > 0) {
//         cout<<countdown<<endl;
//         countdown--;
//     }
//     cout<<"Happy New Year!";
//     return 0;
// }

//Now, this is do while loop
// #include <iostream>
// using namespace std;
// int main(){
//     int i = 0;
//     do{ //But I'd prefer just using while
//         cout<<i<<endl;
//         i++;
//     }
//     while (i < 5);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int i = 10;
//     do{ //Here's the different, with using do, the program will still running just once if the first condition is false
//         cout<<"i is "<<i<<endl;
//         i++;
//     }
//     while (i < 5);
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int numbers = 12345, revnumbers = 0;
//     while (numbers) {
//         revnumbers = revnumbers * 10 + numbers % 10;
//         numbers /= 10;
//     }
//     cout<<"Reverse numbers: "<<revnumbers;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int dice = 1;
//     while (dice <= 6) {
//         if (dice < 6) {
//             cout<<"No Yatzy\n";
//         } else {
//             cout<<"Yatzy\n";
//         }
//         dice += 1;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     for (int i = 0; i <= 10; i += 2) {
//         cout<<i<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int sum = 0;
//     for (int i = 1; i <= 5; i++) {
//         sum += i;
//     }
//     cout<<"Sum is "<<sum;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     for (int i = 5; i > 0; i--) {
//         cout<<i<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     for (int i = 1; i <= 2; ++i) {
//         cout<<"Outer: "<<i<<endl;
//         for (int j = 1; j <= 3; ++j) {
//             cout<<" Inner: "<<j<<endl;
//         }
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     for (int i = 1; i <= 3; i++) {
//         for (int j = 1; j <= 3; j++) {
//             cout<<i * j<<" ";
//         }
//         cout<<endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;
int main(){
    int mynumbers[5] = {10, 20, 30, 40, 50}; //To call an array
    for (int num : mynumbers) { //The foreach loop
        cout<<num<<endl;
    }
    //You can also do it to string variable
    string word = "Hello";
    for (char c : word) {
        cout<<c<<endl;
    }
    return 0;
}