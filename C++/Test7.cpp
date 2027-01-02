// #include <iostream>
// using namespace std;
// int main(){
//     struct{ //To group several related variables into one place
//         int num;
//         string mystring;
//     } mystructure;
//     mystructure.num = 1; //To call the variable inside the structure
//     mystructure.mystring = "Hello World";
//     cout<<mystructure.num<<endl;
//     cout<<mystructure.mystring<<endl;
//     return 0;
// }

//We also can put many structures, with the same body
// #include <iostream>
// using namespace std;
// int main(){
//     struct{
//         string brand, model;
//         int year;
//     } mycar1, mycar2;
//     mycar1.brand = "BMW";
//     mycar1.model = "X5";
//     mycar1.year = 1999;
//     mycar2.brand = "Ford";
//     mycar2.model = "Mustang";
//     mycar2.year = 1969;
//     cout<<mycar1.brand<<" "<<mycar1.model<<" "<<mycar1.year<<endl;
//     cout<<mycar2.brand<<" "<<mycar2.model<<" "<<mycar2.year<<endl;
//     return 0;
// }

//We also can give the name of struct instead
// #include <iostream>
// using namespace std;
// struct car{ //But we declare outside main
//     string brand, model;
//     int year;
// };
// int main(){
//     car mycar1; //To create a car structure and store it in mycar1
//     mycar1.brand = "BMW";
//     mycar1.model = "X5";
//     mycar1.year = 1999;
//     car mycar2;
//     mycar2.brand = "Ford";
//     mycar2.model = "Mustang";
//     mycar2.year = 1969;
//     cout<<mycar1.brand<<" "<<mycar1.model<<" "<<mycar1.year<<endl;
//     cout<<mycar2.brand<<" "<<mycar2.model<<" "<<mycar2.year<<endl;
//     return 0;
// }

//Enum is a special type that represents a group of constants
// #include <iostream>
// using namespace std;
// enum level { //Declare it outside main
//     LOW = 25,
//     MEDIUM,
//     HIGH //The last item doesn\'t need comma
// //Usually, the value from low till high is 0, 1, and 2 (+1 from low to high). But we can still change the value
// };
// int main(){
//     enum level myvar = HIGH; //Call the enum like this
//     cout<<myvar;
//     return 0;
// }

// #include <iostream>
// using namespace std;
// enum level {
//     LOW = 1,
//     MEDIUM,
//     HIGH
// };
// int main(){
//     enum level myvar = LOW;
//     switch (myvar) {
//         case 1:
//             cout<<"Low Level";
//             break;
//         case 2:
//             cout<<"Medium Level";
//             break;
//         case 3:
//             cout<<"High Level";
//             break;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     string food = "Pizza";
//     string &meal = food; //This is the reference variable using &
//     meal = "Burger"; //From here, it will change both variable
//     cout<<food<<endl;
//     cout<<meal<<endl;
//     return 0;
// }

#include <iostream>
using namespace std;
int main(){
    string food = "Pizza";
    cout<<&food; //To get the memory address of the variable
    return 0;
}