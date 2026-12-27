#include<iostream>
using namespace std;
int main(){
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    
    int x = (int)ch;
    if((x>=97 && x<=122) || (x>=65 && x<=90)) cout << ch << " is alphabet with ascci value "<< x;
    else cout << ch << " isn't alphabet";
}