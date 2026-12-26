#include <bits/stdc++.h>
using namespace std;

int main() {
    long salary;
    cout << "enter your salary : ";
    cin >> salary;
    if(salary < 10000){
        salary = salary + 5000;
    }

    cout << salary;
    return 0;
}