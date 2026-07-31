#include <iostream>
#include <string>
using namespace std;

int main(){
    //Declare variables
    string name_of_user;
    int age_of_user;
    char gender;
    bool is_student;
    float weight;
    double height;

    //Initialize variables
    name_of_user = "Joelliane Efua Serwaa Messah-Pie";
    age_of_user = 19;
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

    cout << "Name: " << name_of_user << endl;
    cout << "Age: " << age_of_user << endl; 
    cout << "Gender: " << gender << endl;
    cout << "Is Student: " << is_student << endl;
    cout << "Weight: " << weight << " kg" << endl;
    cout << "Height: " << height << " m" << endl;
    cout << "Pi: " << pi << endl;
    return 0;
}