#include <iostream>
using namespace std;
// A program to calculate numbers

int main() {
    char op;
    double num1,num2,res;
    cin >> op;
    cin >> num1 >> num2;

    switch (op) {
        case '+':
            res = num1 + num2;
        break;

        case '-':
            res = num1 - num2;
        break;

        case '*':
            res = num1 * num2;
        break;

        case '/':
            if (num2 == 0) {
                cout << "Cannot be divisible by 0";
                return 1;
            }
            res = num1 / num2;
            break;

        default:
            cout << "Unknown operator";
            return 1;
    }
    cout << res;
    return 0;
}