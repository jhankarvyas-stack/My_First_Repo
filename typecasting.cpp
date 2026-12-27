#include<iostream>
using namespace std;
int main(){
    // int, float, bool, char -> typecasting

    float x = 7.1;
    //int y = x; // Techincally incorrect instruction...
    int y;
    y = (int)x;
    cout<<y;

    bool z = false;
    cout <<'\n'<< z+5; // 0 + 5 = 5
    bool t = true;
    cout << '\n' << t+5; // 1 + 5 = 6

    char ch = 'a';
    int g = (int)ch;
    cout << '\n' << g << "\n";

    cout << ch+100;



    // Question: Assign each letter from A to Z as A = 1, B = 2, C = 3 and so on until Z = 26
    char letter = 'A';
    int store = (int)letter; // 65
    cout<< "\n" << store - 64;
}

