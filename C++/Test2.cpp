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

// #include <iostream>
// using namespace std;
// int main(){
//     string firstname = "John ", lastname = "Wick";
//     string fullname = firstname.append(lastname); //Use '+' in string to add the other string
//     cout<<fullname;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
//     cout<<"The length of the text is: "<<txt.length()<<"\n"; //To count the text length
//     cout<<"The length of the text is: "<<txt.size(); //The same
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string txt = "Hello";
//     cout<<txt[0]<<"\n"; //To call a character from string
//     cout<<txt[txt.length() - 3]<<"\n"; //The alternative one
//     txt[0] = 'J'; //To change character in string
//     cout<<txt;
//     return 0;
// }

//The alternative one use at
// #include <iostream>
// using namespace std;
// int main(){
//     string txt = "Hello";
//     cout<<txt<<endl;
//     cout<<txt.at(0)<<endl;
//     cout<<txt.at(1)<<endl;
//     cout<<txt.at(txt.length() - 1)<<endl;
//     txt.at(0) = 'J';
//     cout<<txt;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     cout<<"You just mention \"Box\" just then don\'t you?"; //To use special characters without getting error
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string name;
//     cout<<"Insert your name: ";
//     getline(cin, name); //To allow us to type more than one word
//     cout<<"Your name is: "<<name;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string n = "Hello";
//     char m[] = "Hello"; //Calling string in C-Style
//     cout<<n<<endl;
//     cout<<m<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string x = "20", y = "10";
//     cout<<x + y<<endl;
//     cout<<stoi(x) + stoi(y); //To change the variable type into integer
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string x = "9.532";
//     double n = stod(x); //To change the variable type into decimal (Double)
//     cout<<n * 2;
//     return 0;
// }   

#include <iostream>
using namespace std;
int main(){
    int score = 80;
    string txt = "Score: " + to_string(score); //To change the variable type into string
    cout<<txt;
    return 0;
}