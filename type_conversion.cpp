// Type conversion simply means converting the data type of one variable to another 
// For example changing the integer  datatype to float or double datatype 
// IN cpp we have two tyes of type conversions 
// Implicit type conversion which ius done by the compiler automatically
// Explicit type conversion which is done by the programmer using casting operators

/*
#include <iostream>
using namespace std;
int main() {
    int a;
    cin >> a;
    double b = a;
    cout << "The value of a is: " << a << endl;
    cout << "The value of b is: " << b << endl;
    return 0;


}

// here the int data tyoe is implicitly converted to double data type by the compiler automatically

*/

// Explicit type casting
// Cpp provides static_cast a type casting operator which is used for explicit type conversion 
#include <iostream>
#include <typeinfo>
using namespace std;
int main() {
    long long a = 10000000000;
    int b = static_cast<int>(a);
    const char* result = typeid(b).name();
    cout << "The value of b is: " << b << endl;
    cout << "The type of b is: " << result << endl;
    return 0;
}
    

