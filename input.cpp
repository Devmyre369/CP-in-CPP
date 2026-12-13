// Now in this file we will take input fromthe user and make a basic calculator with some basic operations 

#include <iostream>
using namespace std;
int main() {
    int a, b;
    int sum , diff, mul, div, mod;
    cout << "Enter the first number: ";
    cin >> a;
    cout << "Enter the second number: ";
    cin >> b;

    sum = a+b;
    diff = a-b;
    mul = a*b;
    div = a/b;
    mod = a%b;

    cout << "The sum is: " << sum << endl;
    cout << "The difference is: " << diff << endl;
    cout << "The product is: " << mul << endl;
    cout << "The quotient is: " << div << endl;
    cout << "The remainder is: " << mod << endl;
    return 0;
    

}