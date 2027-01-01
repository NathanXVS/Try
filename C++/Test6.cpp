//Omit elements in declaration
// #include <iostream>
// using namespace std;
// int main(){
//     string cars[3];
//     cars[0] = "BMW";
//     cars[1] = "Ferrri";
//     cars[2] = "Lambo";
//     return 0;
// }

// #include <iostream>
// #include <vector> //To automatically sizing the arrays
// using namespace std;
// int main(){
//     vector<string> cars = {"BMW", "Lambo", "Mazda", "Bugati"}; //This is how to use vector
//     cars.push_back("Tesla"); //This is how to add another element to the vector
//     for (string car : cars) {
//         cout<<car<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int numbers[4] = {10, 20, 30, 40};
//     cout<<sizeof(numbers); //This operator returns the size of a type in bytes and the output become 16 because int type usually 4 bytes times how many the array we declare
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int numbers[5] = {10, 20, 30, 40, 50};
//     int getarraylength = sizeof(numbers) / sizeof(numbers[0]);
//     cout<<getarraylength<<endl;
//     cout<<endl;
//     for (int i = 0; i < getarraylength; i++) {
//         cout<<numbers[i]<<endl;
//     }
//     //You can also use for-each loop
//     cout<<endl;
//     for (int num : numbers) {
//         cout<<num<<endl;
//     }
//     return 0;
// }

//How to calculate the avg and the lowest age
// #include <iostream>
// using namespace std;
// int main(){
//     int ages[8] = {20, 22, 18, 35, 48, 26, 80, 72};
//     float avg, sum = 0;
//     int i;
//     int lowest = ages[0];
//     int length = sizeof(ages) / sizeof(ages[0]);
//     for (int age : ages) {
//         sum += age;
//     }
//     for (int age : ages) {
//         if (lowest > age) {
//             lowest = age;
//         }
//     }
//     avg = sum / length;
//     cout<<"The average age is: "<<avg<<endl;
//     cout<<"The lowest age is: "<<lowest<<endl;
//     return 0;
// }

//How to call multidimension array
// #include <iostream>
// using namespace std;
// int main(){
//     string letter[2][3] = {
//         {"A", "B", "C"}, {"D", "E", "F"}
//     };
//     string letters[2][2][2] = {
//         {
//             {"A", "B"}, {"C", "D"}
//         },
//         {
//             {"E", "F"}, {"G", "H"}
//         }
//     };
//     //To call a two dimension array
//     for (int i = 0; i < 2; i++) {
//         for (int j = 0; j < 3; j++) {
//             cout<<letter[i][j]<<" ";
//         }
//         cout<<endl;
//     }
//     cout<<endl;
//     //To call a three dimension array
//     for (int x = 0; x < 2; x++) {
//         for (int y = 0; y < 2; y++) {
//             for (int z = 0; z < 2; z++) {
//                 cout<<letters[x][y][z]<<" ";
//             }
//             cout<<endl;
//         }
//         cout<<endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;
int main(){
    bool ships[4][4] = {
        {0, 1, 1, 0}, {0, 0, 0, 0},
        {0, 0, 1, 0}, {0, 0, 1, 0}
    };
    int hits = 0;
    int numberofturns = 0;
    while (hits < 4) {
        int row, column;
        cout<<"Selecting coordinates\n";
        cout<<"Choose a row number between 0 and 3: ";
        cin>>row;
        cout<<"Choose a column number between 0 and 3: ";
        cin>>column;
        if (ships[row][column]) {
            ships[row][column] = 0;
            hits++;
            cout<<"Hit! "<<(4-hits)<<" left \n\n";
        } else {
            cout<<"Miss\n\n";
        }
        numberofturns++;
    }
    cout<<"Victory\n";
    cout<<"You won in "<<numberofturns<<" turns";
    return 0;
}