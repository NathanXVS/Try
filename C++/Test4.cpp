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

#include <iostream>
using namespace std;
int main(){
    int dice = 1;
    while (dice <= 6) {
        if (dice < 6) {
            cout<<"No Yatzy\n";
        } else {
            cout<<"Yatzy\n";
        }
        dice += 1;
    }
    return 0;
}