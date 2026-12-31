// #include <iostream>
// using namespace std;
// int main(){
//     for (int i = 0; i < 10; i++) {
//         if (i == 4) {
//             break; //To stop the program
//         }
//         cout<<i<<endl;
//     }
//     cout<<endl;
//     for (int j = 0; j < 10; j++) {
//         if (j == 4) {
//             continue; //To skip the number of 4
//         }
//         cout<<j<<endl;
//     }
//     return 0;
// }

//Now this is for loop with while
// #include <iostream>
// using namespace std;
// int main(){
//     int i = 0;
//     while (i < 10) {
//         cout<<i<<endl;
//         i++;
//         if (i == 4) {
//             break;
//         }
//     }
//     cout<<endl;
//     int j = 0;
//     while (j < 10) { //From here it will be different
//         if (j == 4) {
//             j++;
//             continue;
//         }
//         cout<<j<<endl;
//         j++;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string name[4] = {"Vivo", "BMW", "Oppo", "Samsung"};
//     cout<<name[0]; //To call an array, you must search it start with 0
//     return 0;
// }

//To call all the values of array:
// #include <iostream>
// using namespace std;
// int main(){
//     string cars[4] = {"Ferrari", "BMW", "Jaguar", "Lambo"};
//     for (int i = 0; i < 4; i++) { //The value initiation, start with 0, different from Pascal
//         cout<<i + 1<<" = "<<cars[i]<<endl; //Add +1 to arrange the number from 1 
//     }
//     return 0;
// }

//You can also do this to call the arrays:
#include <iostream>
using namespace std;
int main(){
    string cars[4] = {"Ferrari", "BMW", "Jaguar", "Lambo"};
    for (string car : cars) {
        cout<<car<<endl;
    }
    return 0;
}