#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;
int main(){
    system("cls");
    cout<<"============================="<<endl;
    cout<<"-----------Welcome-----------"<<endl;
    cout<<"============================="<<endl;
    char menu;
    cout<<"[1] Odd or even"<<endl;
    cout<<"[2] ..."<<endl;
    cout<<"-----------------------------"<<endl;
    cout<<"Please input the menu: ";
    cin>>menu;
    switch (menu){
        case '1':
            system("cls");
            int number;
            cout<<"Input a number: ";
            cin>>number;
            if (number % 2 == 0){
                cout<<"It\'s even";
            } else{
                cout<<"it\'s odd";
            }
            break;
        case '2':
            system("cls");
            cout<<"Still thinking about this...";
            break;
        default:
            system("cls");
            cout<<"I\'m still learning";
    }
    return 0;
}