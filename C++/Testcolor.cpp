//To set color on text per line 
#include <iostream>
#include <windows.h>
using namespace std;
void colorset(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}
int main(){
    colorset(0);
    cout<<"Hello I\'m black\n";
    colorset(1);
    cout<<"Hello I\'m blue\n";
    colorset(2);
    cout<<"Hello I\'m green\n";
    colorset(3);
    cout<<"Hello I\'m cyan\n";
    colorset(4);
    cout<<"Hello I\'m red\n";
    colorset(5);
    cout<<"Hello I\'m magenta\n";
    colorset(6);
    cout<<"Hello I\'m chocolate\n";
    colorset(7);
    cout<<"Hello I\'m white\n";
    colorset(8);
    cout<<"Hello I\'m dark gray\n";
    colorset(9);
    cout<<"Hello I\'m light blue\n";
    colorset(10);
    cout<<"Hello I\'m light green\n";
    colorset(11);
    cout<<"Hello I\'m light cyan\n";
    colorset(12);
    cout<<"Hello I\'m light red\n";
    colorset(13);
    cout<<"Hello I\'m light magenta\n";
    colorset(14);
    cout<<"Hello I\'m yellow\n";
    colorset(15);
    cout<<"Hello I\'m bright white";
    return 0;
}