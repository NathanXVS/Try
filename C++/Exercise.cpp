#include <iostream>
#include <cstdlib>
#include <string>
#include <limits>
#include <windows.h>
using namespace std;
void colorset(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}
int main(){
    system("cls");
    cout<<"============================="<<endl;
    cout<<"-----------Welcome-----------"<<endl;
    cout<<"============================="<<endl;
    char menu;
    cout<<"[1] Odd or even"<<endl;
    cout<<"[2] Mini game"<<endl;
    cout<<"[3] Shape\n";
    cout<<"[4] Matrix\n";
    cout<<"-----------------------------"<<endl;
    cout<<"Please input the menu: ";
    colorset(11);
    cin>>menu;
    colorset(7);
    switch (menu) {
        case '1':
            system("cls");
            int number;
            cout<<"===================================\n";
            cout<<"------------Odd or Even------------\n";
            cout<<"===================================\n";
            cout<<"Input a number: ";
            colorset(11);
            cin>>number;
            colorset(7);
            if (number % 2 == 0) {
                cout<<"It\'s even";
            } else {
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
            colorset(11);
            cin>>option1;
            colorset(7);
            if (option1 == 1) {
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
                colorset(11);
                cin>>option2;
                colorset(7);
                if (option2 == 1) {
                    system("cls");
                    cout<<"=======================================\n";
                    cout<<"----------A man with ambition----------\n";
                    cout<<"=======================================\n";
                    string nameman;
                    cout<<"Now, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    colorset(10);
                    getline(cin, nameman);
                    colorset(7);
                    cout<<"I\'m so proud of you "<<nameman;
                } else if (option2 == 2) {
                    system("cls");
                    cout<<"======================================\n";
                    cout<<"--------A man without ambition--------\n";
                    cout<<"======================================\n";
                    string nameman;
                    cout<<"Uhm, what\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    colorset(10);
                    getline(cin, nameman);
                    colorset(7);
                    cout<<"Find your own ambition, I know you can do it, "<<nameman;
                } else {
                    system("cls");
                    cout<<"Do you even read it?";
                }
            } else if (option1 == 2) {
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
                colorset(11);
                cin>>option2;
                colorset(7);
                if (option2 == 1) {
                    system("cls");
                    cout<<"=============================\n";
                    cout<<"------A woman with will------\n";
                    cout<<"=============================\n";
                    string namewoman;
                    cout<<"What\'s your name? ";
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    colorset(10);
                    getline(cin, namewoman);
                    colorset(7);
                    cout<<"I\'m so proud of you, "<<namewoman;
                } else if (option2 == 2) {
                    system("cls");
                    cout<<"==============================\n";
                    cout<<"-----A woman without will-----\n";
                    cout<<"==============================\n";
                    cout<<"Uhm, what\'s your name? ";
                    string namewoman;
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    colorset(10);
                    getline(cin, namewoman);
                    colorset(7);
                    cout<<"I know it\'s hard to find it, but I keep supporting you. I know you can do it, "<<namewoman;
                } else {
                    system("cls");
                    cout<<"Hey, are you cannot read?";
                }
            } else {
                system("cls");
                cout<<"Hey, read it correctly";
            }
            break;
        case '3':
            system("cls");
            cout<<"=======================\n";
            cout<<"---------Shape---------\n";
            cout<<"=======================\n";
            cout<<"[1] Half Triangle\n";
            cout<<"[2] Square\n";
            cout<<"[3] ...\n";
            cout<<"-----------------------\n";
            int option;
            cout<<"What shape you want to run? ";
            colorset(2);
            cin>>option;
            colorset(7);
            if (option == 1) {
                system("cls");
                cout<<"===============================\n";
                cout<<"---------Half Triangle---------\n";
                cout<<"===============================\n";
                int height;
                cout<<"Input the height: ";
                colorset(2);
                cin>>height;
                colorset(7);
                for (int i = 1; i <= height; i++) {
                    for (int j = 1; j <= i; j++) {
                        cout<<"*";
                    }
                    cout<<endl;
                }
            } else if (option == 2) {
                system("cls");
                cout<<"==========================\n";
                cout<<"----------Square----------\n";
                cout<<"==========================\n";
                int side;
                cout<<"Input the length of each side: ";
                colorset(2);
                cin>>side;
                colorset(7);
                for (int i = 1; i <= side; i++) {
                    for (int j = 1; j <= side; j++) {
                        cout<<"* ";
                    }
                    cout<<endl;
                }
            } else if (option == 3) {
                system("cls");
                cout<<"Still thinking about this...";
            } else {
                system("cls");
                cout<<"Is there any option out of the given before?";
            }
            break;
        case '4':
            system("cls");
            cout<<"==========================\n";
            cout<<"----------Matrix----------\n";
            cout<<"==========================\n";
            int rows, columns;
            cout<<"Input the rows: ";
            colorset(11);
            cin>>rows;
            colorset(7);
            cout<<"Input the columns: ";
            colorset(11);
            cin>>columns;
            colorset(7);
            int matrix[100][100];
            cout<<endl;
            for (int i = 1; i <= rows; i++) {
                cout<<i<<" row\n";
                for (int j = 1; j <= columns; j++) {
                    cout<<"Input the "<<j<<" value: ";
                    colorset(2);
                    cin>>matrix[i][j];
                    colorset(7);
                }
                cout<<endl;
            }
            cout<<endl;
            for (int i = 1; i <= rows; i++) {
                cout<<"[   ";
                for (int j = 1; j <= columns; j++) {
                    colorset(14);
                    cout<<matrix[i][j]<<"   ";
                    colorset(7);
                }
                cout<<"]\n";
            }
            break;
        default:
            system("cls");
            cout<<"I\'m still learning";
    }
    return 0;
}