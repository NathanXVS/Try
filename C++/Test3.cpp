// #include <iostream>
// #include <cmath> //The library use to anything that related with math problems
// using namespace std;
// int main(){
//     cout<<max(1, 5)<<endl; //To call the highest number
//     cout<<min(1, 5)<<endl; //To call the lowest number
//     cout<<sqrt(64)<<endl; //Required cmath library
//     cout<<round(2.6)<<endl; //Required cmath library
//     cout<<log(2)<<endl; //Required cmath library
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     bool x = true, y = false;
//     cout<<boolalpha; //To print out the word of boolean true/false
//     cout<<x<<endl;
//     cout<<y<<endl;
//     cout<<noboolalpha; //To set back the boolean into default 1/0
//     cout<<x<<endl;
//     cout<<y<<endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int time = 20;
//     if (time < 18){
//         cout<<"Good day"<<endl;
//     } else{
//         cout<<"Good evening"<<endl;
//     } //The same as below
//     string result = (time < 18) ? "Good day" : "Good evening"; //Use if else with shorter version
//     cout<<result<<endl;
//     cout<<((time > 18) ? "Good day" : "Good evening"); //The shorter one again
//     return 0; 
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int time = 22;
//     string message = (time < 12) ? "Good morning"
//     : (time < 18) ? "Good afternoon"
//     : "Good evening";
//     cout<<message;
// }

#include <iostream>
#include <cstdlib>
using namespace std;
int main(){
    int day;
    system("cls");
    cout<<"Day (1-7): ";
    cin>>day;
    switch(day){ //In pascal this is case of
        case 1:
            cout<<"Monday";
            break; //To stop the program of case 1
        case 2:
            cout<<"Tuesday";
            break;
        case 3:
            cout<<"Wednesday";
            break;
        case 4:
            cout<<"Thursday";
            break;
        case 5:
            cout<<"Friday";
            break;
        case 6:
            cout<<"Saturday";
            break;
        case 7:
            cout<<"Sunday";
            break;
        default: //Like else in the pascal
            cout<<"Looking forward to the weekend"; 
    }
    return 0;
}