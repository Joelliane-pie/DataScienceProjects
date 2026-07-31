#include <iostream>
#include <string>
using namespace std;

int main(){
    //Declare variables
    string name;
    int age;
    char gender;
    bool is_student;
    float weight;
    double height;

    //Initialize variables
    name = "Joelliane Efua Serwaa Messah-Pie";
    age = 19;
    gender = 'F';
    is_student = true;
    weight = 55;
    height = 1.6002;

    //Declaring 3 integral datatypes
    int a;
    long b;
    const double pi = 3.14159;
    
    a = 10;
    b = 1000000;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl; 
    cout << "Gender: " << gender << endl;
    cout << "Is Student: " << is_student << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "Height: " << height << " m" << endl;
    cout << "Pi: " << pi << endl;
    return 0;
}