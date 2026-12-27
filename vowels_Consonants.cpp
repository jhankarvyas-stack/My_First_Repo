#include<iostream>
using namespace std;
int main(){
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    int x = (int)ch;

    if((x>=65)&&(x<=90) || (x>=97)&&(x<=122)){
        if(ch=='a'|| ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            cout << "Entered character is vowel.";
        }
        else cout << "Entered character is consonant.";
    }
    else cout << "Entered character is not an alphabet";
}