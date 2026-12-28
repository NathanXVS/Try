#include <iostream>
#include <cstdlib>
#include <string>
#include <limits>
using namespace std;
int main(){
    system("cls");
    cout<<"============================="<<endl;
    cout<<"-----------Welcome-----------"<<endl;
    cout<<"============================="<<endl;
    char menu;
    cout<<"[1] Odd or even"<<endl;
    cout<<"[2] Mini game"<<endl;
    cout<<"-----------------------------"<<endl;
    cout<<"Please input the menu: ";
    cin>>menu;
    switch (menu){
        case '1':
            system("cls");
            int number;
            cout<<"===================================\n";
            cout<<"------------Odd or Even------------\n";
            cout<<"===================================\n";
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
            cout<<"=============================\n";
            cout<<"----------Mini Game----------\n";
            cout<<"=============================\n";
            int option1;
            cout<<"Are you a man or a woman?\n";
            cout<<"[1] A man\n";
            cout<<"[2] A woman\n";
            cout<<"-----------------------------\n";
            cout<<"Which are you? ";
            cin>>option1;
            if (option1 == 1){
                system("cls");
                cout<<"=============================\n";
                cout<<"--------You\'re a man--------\n";
                cout<<"=============================\n";
                cout<<"Okay, do you have an ambition?"<<endl;
                cout<<"[1] Yes, I do\n";
                cout<<"[2] No, I don\'t\n";
                cout<<"-----------------------------\n";
                int option2;
                cout<<"Which is it? ";
                cin>>option2;
                if (option2 == 1){
                    system("cls");
                    cout<<"=======================================\n";
                    cout<<"----------A man with ambition----------\n";
                    cout<<"=======================================\n";
                    string nameman1;
                    cout<<"Now, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, nameman1);
                    cout<<"I\'m so proud of you "<<nameman1;
                } else if (option2 == 2){
                    system("cls");
                    cout<<"======================================\n";
                    cout<<"--------A man without ambition--------\n";
                    cout<<"======================================\n";
                    string nameman2;
                    cout<<"Uhm, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, nameman2);
                    cout<<"Find your own ambition, I know you can do it, "<<nameman2;
                } else{
                    system("cls");
                    cout<<"Do you even read it?";
                }
            } else if (option1 == 2){
                system("cls");
                cout<<"still thinking about this...";
            } else{
                system("cls");
                cout<<"Hey, read it correctly";
            }
            break;
        default:
            system("cls");
            cout<<"I\'m still learning";
    }
    return 0;
}