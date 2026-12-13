// In this file we will cover data types in cpp
#include <iostream>
#include <string>
#include <typeinfo>
using namespace std;
int main () {
    int a = 50;
    float f = 20.5;
    string str = "Dev";
    char c = 'D';
    long Long = 1000000;
    long long verylong = 10000000000;
    double d = 20.123456789;
    bool b = true;

    // We can check the data type of the variables using the typeid() function using the typeinfo header file 

    cout << typeid(a).name() << endl;
    cout << typeid(f).name() << endl;
    cout << typeid(str).name() << endl;
    cout << typeid(c).name() << endl;
    cout << typeid(Long).name() << endl;
    cout << typeid(verylong).name() << endl;
    cout << typeid(d).name() << endl;
    cout << typeid(b).name() << endl;

    return 0;

}