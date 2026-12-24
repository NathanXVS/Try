#include <iostream>
using namespace std;
int main(){
    int x, y, sum;
    bool k = false;
    cout<<"Type a number: ";
    cin>>x;
    cout<<"Type another number: ";
    cin>>y;
    sum = x + y;
    if (sum > 10)
    {
        k = true;
        cout<<k;
    }
    else
    {
        cout<<k;
    }
    
    return 0;
}