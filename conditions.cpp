
#include <iostream>
using namespace std;
int main() {
    int age;
    cin >> age;
    cout << "Enter your age:";

    if (age >= 18) {
        cout << "Eligible to vote";
    } else{
        cout << "Not eligible to vote";
    }
    return 0;
}