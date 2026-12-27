#include<iostream>
using namespace std;
int main(){

    // Arithmetic Operators

    /*
    int x = 5;
    int y = 2;
    float z;
    cout << x/y << endl; // answer convert into integer 
    z = x / y;
    cout << z;
    */
    
    // Increment & Decrement Operator

    int x = 5;
    cout << x++ << endl;  // Post-inc. 
    cout << x << endl;     
                 /*Output: 5
                           6               
                 */
    cout << ++x << endl;
    cout << x;
                /*Output: 7
                          7
                */
    cout << --x << endl; // Output: 6
    cout << x-- << "," << x;         // Output: 6,5

}