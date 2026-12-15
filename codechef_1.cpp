/*   
Find Remainder
Write a program to find the remainder when an integer A is divided by an integer B.

Input

The first line contains an integer T, the total number of test cases. Then T lines follow, each line contains two Integers A and B.

Output
For each test case, find the remainder when A is divided by B, and display it in a new line.

*/

// This is a basic codechef problem with an important test case 

// rem = a % b
// T = total number test cases 

// logic is simple we will take input of T and then run a loop for T times and take inout A and B and then 
// print the remainder of a % b

#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    while(T--) {
        int a , b;
        int rem;
        cin >> a >> b;


        rem = a % b;
        cout << rem << endl;

    }



    return 0;


    
}