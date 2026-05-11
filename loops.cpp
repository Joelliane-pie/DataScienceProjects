#include <iostream>
using namespace std;

int main() {
    cout << "Enter a number: ";
    int num,i;
    cin >> num;
    while (num > 0) {
        cout << num << "\n";
        num--;
    }

    cout  << "Enter another number: ";
    cin >> i;
    do {
        cout << i << "\n";
        i++;
    } while (i < 6);
    return 0;
}