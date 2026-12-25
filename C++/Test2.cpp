// #include <iostream>
// using namespace std;
// int main(){
//     int x = 10, y = 3;
//     double w = x / y; //The wrong one
//     double r = static_cast<double>(x) / y; //The correct one if we want to count average
//     cout<<w<<endl;
//     cout<<r<<endl;
//     return 0;
// }

//To count percentage and rate
// #include <iostream>
// using namespace std;
// int main(){
//     int max, score;
//     cout<<"Input the max score: ";
//     cin>>max;
//     cout<<"Input your score: ";
//     cin>>score;
//     double percentage = (double) score / max * 100;
//     int stars = (double) percentage / 20;
//     cout<<"Score: "<<percentage<<"%"<<endl;
//     cout<<"Rate: "<<stars<<endl;
//     return 0;
// }

#include <iostream>
using namespace std;
int main(){
    string firstname = "John ", lastname = "Wick";
    string fullname = firstname.append(lastname); //Use '+' in string to add the other string
    cout<<fullname;
    return 0;
}