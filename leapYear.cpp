#include <bits/stdc++.h>
using namespace std;

int main() {
    int year = 2200;
    if(year % 100 == 0){
        if(year % 400 ==0)
        cout << "Leap Year.\n";
        else
        cout <<"not a leap year.\n";
    }
    else{
        if(year % 4 == 0)
        cout << "Leap Year.\n";
        else
        cout << "Not a leap year.\n";
    }
    return 0;
}