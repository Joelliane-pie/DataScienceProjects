#include <string>
#include <iostream>
using namespace std;

int main()  {
    string name;
    int x;
    cout << "Hallo,world \n";
    cout << "Joelliane is my name \n";
    cout << "What is your name? \n";
    cin >> name;
    cout << "Hello, " << name << "\n";
    cout << "Enter grade: \n";
    cin >> x;
    if (x > 90) {
        cout << "A";
    } else if(x > 75) {
        cout << "B";
    } else if (x > 69) {
        cout << "C";
    } else if (x > 60) {
        cout << "D";
    } else {
        cout << "F";
    }
    return 0;
}