#include<iostream>
using namespace std;

int main(){

    //A program to display memory space of datatypes
    cout << "The memory space string is: " << sizeof(string) << endl;
    cout << "The memory space integer is: " << sizeof(int) << endl;
    cout << "The memory space boolean is: " << sizeof(bool) << endl;
    cout << "The memory space floating point is: " << sizeof(float) << endl;
    cout << "The memory space character is: " << sizeof(char) << endl;
    cout << "The memory space double is: " << sizeof(double) << endl;
    cout << "The memory space long is: " << sizeof(long) << endl;
    cout << "The memory space long double is: " << sizeof(long double) << endl;

    //A program to display the course I offer and the name of lecturers
    std::cout << "Course: CIIS 152: Programming with C++ | Lecturer: Mr. Wonder Kwaku Susuassey" << std::endl;
    std::cout << "Course: MATH 102: Differential and Integral Calculus | Lecturer: Madam Grace Goka" << std::endl;

    //Program to calculate force, pressure and power

    //Declare variables
    double mass, acceleration, area, time, work_done;
    // Force = mass * acceleration
    cout << "Enter mass (in kg): ";
    cin >> mass;
    cout << "Enter acceleration (in m/s^2): ";
    cin >> acceleration;    
    cout << "Force = " << mass * acceleration << " N" << endl;
    // Pressure = force / area
    cout << "Enter area (in m^2): ";
    cin >> area;
    double force = mass * acceleration;
    cout << "Pressure = " << force / area << " Pa" << endl;
    // Power = work done / time taken   
    cout << "Enter time (in s): ";
    cin >> time;
    cout << "Enter work done (in J): ";
    cin >> work_done;
    cout << "Power = " << work_done / time << " W" << endl;

    return 0;
}