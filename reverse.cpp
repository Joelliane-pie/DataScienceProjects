#include <iostream>
#include <string>
using namespace std;

int main() {
    string ans;
    cout << "Do you want to reverse \"word\" or \"number\"? \n";
    cin >> ans;

    if(ans == "word") {
        string word, revword = "";
        cout << "Enter word you want to reverse: ";
        cin >> word;

        for (int i = word.length() - 1; i >= 0; i--) {
            revword += word[i];
        }
        cout << revword;
    } else if(ans == "number") {
        int num, revnum = 0;
        cout << "Enter number to be reversed: ";
        cin >> num;
        while(num !=0) {
            revnum = revnum * 10 + num % 10;
            num /= 10;
        }
        cout << revnum;
    }
    return 0;
}