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
    cout<<"[3] Half Triangle Shape\n";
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
                    string nameman;
                    cout<<"Now, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, nameman);
                    cout<<"I\'m so proud of you "<<nameman;
                } else if (option2 == 2){
                    system("cls");
                    cout<<"======================================\n";
                    cout<<"--------A man without ambition--------\n";
                    cout<<"======================================\n";
                    string nameman;
                    cout<<"Uhm, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, nameman);
                    cout<<"Find your own ambition, I know you can do it, "<<nameman;
                } else{
                    system("cls");
                    cout<<"Do you even read it?";
                }
            } else if (option1 == 2){
                system("cls");
                cout<<"=============================\n";
                cout<<"-------You\'re a woman-------\n";
                cout<<"=============================\n";
                cout<<"Okay, do you have one or more objective to do with your life?\n";
                cout<<"[1] Of course, I do\n";
                cout<<"[2] No, I don\'t\n";
                cout<<"-----------------------------\n";
                int option2;
                cout<<"Which is it? ";
                cin>>option2;
                if (option2 == 1){
                    system("cls");
                    cout<<"=============================\n";
                    cout<<"------A woman with will------\n";
                    cout<<"=============================\n";
                    string namewoman;
                    cout<<"What\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, namewoman);
                    cout<<"I\'m so proud of you, "<<namewoman;
                } else if (option2 == 2){
                    system("cls");
                    cout<<"==============================\n";
                    cout<<"-----A woman without will-----\n";
                    cout<<"==============================\n";
                    cout<<"Uhm, what\'s your name? ";
                    string namewoman;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    getline(cin, namewoman);
                    cout<<"I know it\'s hard to find it, but I keep supporting you. I know you can do it, "<<namewoman;
                } else{
                    system("cls");
                    cout<<"Hey, are you cannot read?";
                }
            } else{
                system("cls");
                cout<<"Hey, read it correctly";
            }
            break;
        case '3':
            system("cls");
            int height;
            cout<<"===================================\n";
            cout<<"--------Half Triangle Shape--------\n";
            cout<<"===================================\n";
            cout<<"Input the height for the half triangle: ";
            cin>>height;
            for (int i = 1; i <= height; i++) {
                for (int j = 1; j <= i; j++) {
                    cout<<"*";
                }
                cout<<endl;
            }
            break;
        default:
            system("cls");
            cout<<"I\'m still learning";
    }
    return 0;
}