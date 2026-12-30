//To set color on text per line
#include <iostream>
#include <windows.h>
using namespace std;
void colorset(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}
int main(){
    colorset(10);
    cout<<"Hello\n";
    colorset(12);
    cout<<"Hello\n";
    colorset(7);
    cout<<"Hello\n";
    return 0;
}