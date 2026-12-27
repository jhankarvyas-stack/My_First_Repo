#include<iostream>
using namespace std;
void f(int x = 2, int y = 5){ // if default value is passes then it is must to passed to all the arguments
    cout << x <<" , " << y << endl;
}
void f1(int x = 5, float y = 3.141){
     cout << x <<" , " << y << endl;
}
void f2(int x = 9, bool y = true){
    cout << x <<" , " << y << endl;
}
int main(){
    f();    // Prints default values while executing f()
    f(8,7);  // Prints actual arguments passed to the function f()
    f(8);   // Prints one passed value i.e, 8 and default value 5

    // f(,7); error: expected primary-expression before ',' token f(,7);

    f1(4.99); // Prints 4 , 3.141 
    f2(false); // Prints 0 , 1
}